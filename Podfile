source 'https://github.com/CocoaPods/Specs'
source 'https://cdn.cocoapods.org/'

platform :ios, '17.0'

target 'UnityFramework' do
  pod 'UnityAds', '~> 4.19.0'
end
target 'Unity-iPhone' do
end
use_frameworks! :linkage => :static

post_install do |installer|
  app_minimum = Gem::Version.new('17.0')
  installer.pods_project.targets.each do |target|
    target.build_configurations.each do |config|
      settings = config.build_settings
      current = settings['IPHONEOS_DEPLOYMENT_TARGET']
      if current && Gem::Version.correct?(current) && Gem::Version.new(current) < app_minimum
        settings['IPHONEOS_DEPLOYMENT_TARGET'] = app_minimum.to_s
      end
    end
  end
end
