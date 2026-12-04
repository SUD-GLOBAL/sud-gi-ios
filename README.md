# SUDGI iOS SDK

[简体中文](README_zh.md)

## Install with Swift Package Manager

SUDGI 3.x requires iOS 15.0 or later. The package manifest requires Swift tools 5.6 or later. The SDK supports arm64 devices and simulators on arm64 and x86_64.

1. In Xcode, choose **File > Add Package Dependencies…** and enter `https://github.com/SUD-GLOBAL/sud-gi-ios.git`.
2. Set **Dependency Rule** to **Exact Version**, enter `3.1.0`, and click **Add Package**.
3. Add the `SUDGI` product to your app target. SwiftPM adds `SUDCoreKit` and `SUDReport` from `sud-core-ios`.

In Swift, import the module.

```swift
import SUDGI
```

In Objective-C, import the umbrella header.

```objc
#import <SUDGI/SUDGI.h>
```

### SUDOPWrappedClientKit

Add the same `sud-gi-ios` repository in Xcode, set the dependency rule to **Exact Version**, enter `3.1.0`, and select the `SUDOPWrappedClientKit` product. For a local checkout, choose **Add Local…** and select the `sud-gi-ios` root directory.

The wrapper brings in `SUDGI`, `SUDCoreKit`, and `SUDReport`. Use `import SUDOPWrappedClientKit` in Swift or `@import SUDOPWrappedClientKit;` in Objective-C.

## Install with CocoaPods

Add the dependency to your `Podfile`.

```ruby
source 'https://github.com/SUD-GLOBAL/Specs.git'
source 'https://cdn.cocoapods.org/'

pod 'SUDGI', '3.1.0'
```

Then run `pod install --repo-update`.
