Pod::Spec.new do |spec|
  spec.name         = 'ADPFoundation'
  spec.version      = '1.0.0'
  spec.summary      = 'AdsPlus shared foundation utilities.'
  spec.description  = 'ADPFoundation provides shared utility code used by AdsPlus SDKs.'
  spec.homepage     = 'https://github.com/adsplusteam/adsplus-ios-foundation'
  spec.license      = { :type => 'Proprietary', :text => 'Copyright AdsPlus. All rights reserved.' }
  spec.author       = { 'AdsPlus' => 'adsplus@gmail.com' }
  spec.source       = { :git => 'https://github.com/adsplusteam/adsplus-ios-foundation.git', :tag => spec.version.to_s }
  spec.platform     = :ios, '13.0'
  spec.vendored_frameworks = 'ADPFoundation/ADPFoundation.xcframework'
  spec.frameworks   = 'Foundation', 'CoreData'
  spec.pod_target_xcconfig = { 'EXCLUDED_ARCHS[sdk=iphonesimulator*]' => 'x86_64' }
  spec.user_target_xcconfig = { 'EXCLUDED_ARCHS[sdk=iphonesimulator*]' => 'x86_64' }
end
