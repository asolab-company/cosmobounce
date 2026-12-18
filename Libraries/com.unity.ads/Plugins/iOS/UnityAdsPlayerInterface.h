#pragma once

// The player operations this plugin needs, expressed in each trampoline's public API.
#import <UIKit/UIKit.h>

#if UNITY_XCODE_PROJECT_TYPE_SWIFT
#import "UnityAPI/UnityAPI-Swift.h"
#else
#import <UnityFramework/UnityFramework.h>
#import <UnityFramework/UnityAppController.h>
#endif

// The view controller hosting the Unity view, to present ads over.
static inline UIViewController* UnityAdsGetRootViewController(void)
{
#if UNITY_XCODE_PROJECT_TYPE_SWIFT
    return UnityPlayer.shared.rootViewController;
#else
    return [[UnityFramework getInstance] appController].rootViewController;
#endif
}

// Pauses or resumes the player while an ad is on screen. Both branches end up in
// UnitySetPlayerPause with the engine run state and pause message flags set.
static inline void UnityAdsSetPlayerPaused(BOOL paused)
{
#if UNITY_XCODE_PROJECT_TYPE_SWIFT
    if (paused)
    {
        [UnityPlayer.shared pause];
    }
    else
    {
        [UnityPlayer.shared resume];
    }
#else
    [[UnityFramework getInstance] pause: paused];
#endif
}
