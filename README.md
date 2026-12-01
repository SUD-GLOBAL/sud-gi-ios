# SUDGI iOS SDK

[English](README_en.md)

## 通过 Swift Package Manager 安装

SUDGI 3.x 要求 iOS 15.0 或更高版本。包清单要求 Swift 工具版本 5.6 或更高。支持 arm64 真机和 arm64、x86_64 模拟器。

1. 在 Xcode 中选择 **File > Add Package Dependencies…**，输入 `https://github.com/SUD-GLOBAL/sud-gi-ios.git`。
2. 将 **Dependency Rule** 设为 **Exact Version**，输入 `3.0.0`，然后点击 **Add Package**。
3. 将 `SUDGI` 产品添加到 App Target。SwiftPM 会从 `sud-core-ios` 自动引入 `SUDCoreKit` 和 `SUDReport`，并集成 MP3 编码框架。

在 Swift 文件中导入 `SUDGI`。

```swift
import SUDGI
```

在 Objective-C 文件中导入公开头文件。

```objc
#import <SUDGI/SUDGI.h>
```

## 通过 CocoaPods 安装

在 `Podfile` 中声明 `SUDGI` 依赖。

```ruby
pod 'SUDGI', '3.0.0'
```

随后运行 `pod install`。
