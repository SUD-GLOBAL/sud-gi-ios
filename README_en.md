# SUDGI iOS SDK

[简体中文](README.md)

## Install with Swift Package Manager

SUDGI 3.x requires iOS 15.0 or later. The package manifest requires Swift tools 5.6 or later. The SDK supports arm64 devices and simulators on arm64 and x86_64.

1. In Xcode, choose **File > Add Package Dependencies…** and enter `https://github.com/SUD-GLOBAL/sud-gi-ios.git`.
2. Set **Dependency Rule** to **Exact Version**, enter `3.0.0`, and click **Add Package**.
3. Add the `SUDGI` product to your app target. SwiftPM adds `SUDCoreKit` and `SUDReport` from `sud-core-ios` and integrates the MP3 encoding frameworks.

In Swift, import the module.

```swift
import SUDGI
```

In Objective-C, import the umbrella header.

```objc
#import <SUDGI/SUDGI.h>
```

## Install with CocoaPods

Add the dependency to your `Podfile`.

```ruby
pod 'SUDGI', '3.0.0'
```

Then run `pod install`.
