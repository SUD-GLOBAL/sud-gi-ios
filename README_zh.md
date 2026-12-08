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

## Pro 版本

SDK 构建 `3.1.0.1501-pro` 通过独立仓库 [sud-gi-ios-pro](https://github.com/SUD-GLOBAL/sud-gi-ios-pro) 交付。SPM 使用 Exact Version `3.1.0`，选择 `SUDGI-pro` 或 `SUDOPWrappedClientKit-pro` 产品；CocoaPods 使用上述源，并将标准版 SDK 声明替换为 `pod 'SUDGI-pro', '3.1.0'`。

Pro 的导入模块名仍为 `SUDGI`，每个 App target 选择标准版或 Pro 中的一套。本次 Pro 支持 arm64 真机和 x86_64 模拟器；SPM 模拟器构建需排除 arm64，并选择支持 x86_64 的运行时。CocoaPods 规格已配置模拟器架构排除。

## QuickStart 集成指引

可参考 [Hello-SUD-OpenPaaS-iOS](https://github.com/SudTechnology/Hello-SUD-OpenPaaS-iOS) 的完整集成示例及宿主回调。需要本地引用 SDK 时，可从 [3.1.0 Release](https://github.com/SUD-GLOBAL/sud-gi-ios/releases/tag/3.1.0) 下载原始 ZIP，按示例 README 将产物放到 `project/SUDSDK/` 并切换为本地 Pod 依赖。仓库内的 QuickStart 使用 CocoaPods：

```bash
git clone https://github.com/SudTechnology/Hello-SUD-OpenPaaS-iOS.git
cd Hello-SUD-OpenPaaS-iOS/project/Example/QuickStart
pod install --repo-update
open QuickStart.xcworkspace
```

在 Xcode 中选择 `QuickStart` Scheme，使用 iOS 15.0 及以上的模拟器或真机运行；真机运行前配置自己的开发团队和签名。
