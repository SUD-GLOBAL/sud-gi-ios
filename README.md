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

## Pro SDK

Use [sud-gi-ios-pro](https://github.com/SUD-GLOBAL/sud-gi-ios-pro) for SDK build `3.1.0.1501-pro`. With SPM, select Exact Version `3.1.0` and the `SUDGI-pro` or `SUDOPWrappedClientKit-pro` product. With CocoaPods, replace the standard SDK declaration with `pod 'SUDGI-pro', '3.1.0'` using the sources above.

The Pro SDK imports as `SUDGI`. Choose standard or Pro per app target. This Pro build supports arm64 devices and x86_64 simulators; for SPM simulator builds, exclude arm64 and use an x86_64-capable simulator runtime. Its CocoaPods specification already applies the simulator exclusion.

## QuickStart

See [Hello-SUD-OpenPaaS-iOS](https://github.com/SudTechnology/Hello-SUD-OpenPaaS-iOS) for a working integration sample and the host callbacks. For local SDK integration, download the original ZIPs from the [3.1.0 release](https://github.com/SUD-GLOBAL/sud-gi-ios/releases/tag/3.1.0) and follow the sample README to place the artifacts in `project/SUDSDK/` and select the local Pod dependencies. The bundled QuickStart uses CocoaPods:

```bash
git clone https://github.com/SudTechnology/Hello-SUD-OpenPaaS-iOS.git
cd Hello-SUD-OpenPaaS-iOS/project/Example/QuickStart
pod install --repo-update
open QuickStart.xcworkspace
```

Select the `QuickStart` scheme and run on an iOS 15.0+ simulator or device. Configure your development team and signing for a device build.
