1、macos/linux上设置max-old-space-size
	vi ~/.bashrc或.zshrc添加环境变量
	`export NODE_OPTIONS="--max-old-space-size=16384"`
	然后source .bashrc/.zshrc
2、windows上  npm 后在 node_modules/.bin/webpack-dev-servser.cmd中添加
--max-old-space-size=16384 如下

```
@ECHO off
SETLOCAL
CALL :find_dp0
IF EXIST "%dp0%\node.exe" (
  SET "_prog=%dp0%\node.exe"
) ELSE (
  SET "_prog=node"
  SET PATHEXT=%PATHEXT:;.JS;=;%
)
"%_prog%" --max-old-space-size=16384  "%dp0%\..\webpack-dev-server\bin\webpack-dev-server.js" %*
ENDLOCAL
EXIT /b %errorlevel%
:find_dp0
SET dp0=%~dp0
EXIT /b
```