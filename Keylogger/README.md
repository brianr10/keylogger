## Keylogger Project
---
### Goal:
Write a keylogger that can run on Windows 10 and Linux. It will capture keystrokes, standard system commands, and shortcuts.

To do:
- **Windows**
	- [ ] Capture keys/character input (Text user types into a document or edit box)
	- [ ] Capture standard system commands (Key strokes that invoke application functions, CTRL + O)
	- [ ] Capture keyboard shortcuts (Key strokes that invoke system functions, ALT + TAB)
- **Linux**
	- [ ] Capture keys/character input (Text user types into a document or edit box)
	- [ ] Capture standard system commands (Key strokes that invoke application functions, CTRL + O)
	- [ ] Capture keyboard shortcuts (Key strokes that invoke system functions, ALT + TAB)
- Hide functions from Import Address Table
- Send keystrokes to a C2 server over an encrypted channel
- Dynamically identify Operating System
- Implement API Hooking
- After implementing API Hooking, perform syscalls and get rid of API Hooking
- Add self-deletion techniques
- Add anti-debugging measures

Modules to reference:
1. Modules 51
2. Module 52 - 81
3. 