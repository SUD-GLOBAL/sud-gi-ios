# SUDGI iOS SDK

[English](README.md)

## 通过 Swift Package Manager 安装

SUDGI 3.x 要求 iOS 15.0 或更高版本。包清单要求 Swift 工具版本 5.6 或更高。支持 arm64 真机和 arm64、x86_64 模拟器。

1. 在 Xcode 中选择 **File > Add Package Dependencies…**，输入 `https://github.com/SUD-GLOBAL/sud-gi-ios.git`。
2. 将 **Dependency Rule** 设为 **Exact Version**，输入 `3.1.0`，然后点击 **Add Package**。
3. 将 `SUDGI` 产品添加到 App Target。SwiftPM 会从 `sud-core-ios` 自动引入 `SUDCoreKit` 和 `SUDReport`。

在 Swift 文件中导入 `SUDGI`。

```swift
import SUDGI
```

在 Objective-C 文件中导入公开头文件。

```objc
#import <SUDGI/SUDGI.h>
```

### SUDOPWrappedClientKit

在 Xcode 中添加同一个 `sud-gi-ios` 仓库，将依赖规则设为 **Exact Version**，输入 `3.1.0`，然后选择 `SUDOPWrappedClientKit` 产品。使用本地源码时，选择 **Add Local…** 并指向 `sud-gi-ios` 根目录。

包装层会自动引入 `SUDGI`、`SUDCoreKit` 和 `SUDReport`。Swift 中使用 `import SUDOPWrappedClientKit`，Objective-C 中使用 `@import SUDOPWrappedClientKit;`。

## 通过 CocoaPods 安装

在 `Podfile` 中声明 `SUDGI` 依赖。

```ruby
source 'https://github.com/SUD-GLOBAL/Specs.git'
source 'https://cdn.cocoapods.org/'

pod 'SUDGI', '3.1.0'
```

随后运行 `pod install --repo-update`。
