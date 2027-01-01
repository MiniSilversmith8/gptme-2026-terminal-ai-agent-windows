<p align="center"><img src="screenshots/logo.png" alt="gptme 2026 logo" width="96"></p>
<h1 align="center">gptme 2026</h1>
<p align="center">Personal AI agent that runs anywhere a terminal runs: shell, Python, files, browser, vision and subagents on your own model and your own machine</p>
<p align="center"><b>gptme 2026 0.41.3 — free download for Windows 10 and Windows 11 (full version, offline installer, x64)</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-MIT-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-0.41.3-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cv/download_gptme-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

gptme is an open-source AI agent that runs in the terminal. It started with a commit in March 2023, one of the first agent CLIs, and the project is still active: on 1 January 2027 the gptme/gptme repository had 4,605 stars, 592 forks and 143 open issues, with the last push a minute before this page was written. The code is MIT licensed and the author is Erik Bjäreholt.

Version 0.41.3 was tagged on 31 December 2026 and the same version landed on PyPI that day. The agent ships with tools for shell, Python, file edits, web browsing through Playwright, vision, desktop computer use, tmux sessions, subagents, MCP servers and GitHub. Any OpenAI-compatible endpoint works, so the model can be Claude, GPT, Gemini, Grok, DeepSeek, an OpenRouter model or a local Ollama build. A Textual TUI, a browser UI and a headless server mode are in the same package.

On Windows the project points to the desktop app installer from the releases page, and the command-line version runs inside WSL or Docker. The two screenshots on this page come from the official media set: the TUI session where gptme writes and runs fib.py, and the web UI with the same Fibonacci conversation. The download buttons lead to our own Windows package page.

## Screenshots

![gptme-tui terminal window with a request to write a fib function to fib.py and test it, the saved file notice, the shell run of python3 fib.py and the first ten Fibonacci numbers printed](screenshots/gptme-2026-1.jpg)

![gptme web UI with a sidebar of chats and a conversation asking for a Fibonacci function, showing the Python code block with a List return type and the output of the first ten Fibonacci numbers](screenshots/gptme-2026-2.jpg)

<p align="center">
  <a href="https://software-expert.cv/download_gptme-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features

- **Shell and Python tools in the real terminal:** The shell tool runs commands in the session's working directory and the ipython tool runs Python with the installed libraries. Output goes back to the model, so an error message becomes the next prompt and the agent corrects itself. Version 0.41.0 made Stop and Ctrl+C really end a running command.
- **File tools from read to morph:** read lists and opens files and directories, save and append write new ones, patch makes line-based edits and morph performs faster targeted changes, and the hashline edit format arrived in 0.33.0. Changes made by gptme can be taken back since 0.41.0, and the web UI now shows the changed lines before saving over a file.
- **Browser, vision and computer use:** The browser tool searches and navigates through Playwright inside the browser extra. The vision tool reads images referenced in prompts, screenshots of the desktop and pages, and since 0.41.0 PDF, Word, Excel and PowerPoint files arrive as text. The computer tool gives the agent a full desktop for GUI work.
- **Textual TUI and classic CLI:** gptme-tui is a Textual interface installed with the tui extra: prompts can be queued while the agent works, tool output collapses, and a status bar shows the model, token usage and agent state. The plain gptme command stays for scripted and non-interactive runs, and the first screenshot shows the TUI writing and running fib.py.
- **Web UI and REST server:** gptme-server bundles a React web interface with the same tools as the CLI, self-hostable and also hosted at chat.gptme.org. The server exposes a REST API, standalone PyInstaller builds are published as gptme-server-bin for Linux and macOS, and the second screenshot is the web UI with a Fibonacci chat.
- **Many providers, one flag:** Anthropic, OpenAI, Google, SpaceXAI, DeepSeek, OpenRouter and Requesty are supported, plus local servers through -m local/<model> with OPENAI_BASE_URL. gptme-auth openai-subscription and gptme-auth grok-subscription sign in with an existing ChatGPT Plus/Pro or SuperGrok plan instead of an API key. Model routing lets cheap models triage and stronger ones code.
- **Lessons, skills, plugins and hooks:** Lessons inject guidance when keywords, tools or patterns match. Skills are workflow bundles in the Anthropic Agent Skills format, loaded by name and usable as slash commands since 0.34.0. Plugins come as Python packages listed under [plugins] in gptme.toml, hooks run code around lifecycle events, and the community repository gptme-contrib holds the extras.
- **MCP in both directions:** gptme loads external MCP servers as tools at runtime, and gptme-mcp-server exposes its own session-backed shell, Python and file tools to Claude Desktop, Cursor or any MCP client with --tools shell,ipython,save,read. ACP support since 0.32.0 connects the agent to editors and other ACP clients through gptme-acp.
- **Autonomous agents and headless services:** gptme-agent create ~/ada --name Ada builds a persistent workspace from the agent template, and gptme-agent install runs it on a schedule. gptme service init scaffolds a systemd service, an optional timer, a startup script and prompt.md for a headless agent on Linux. The reference agent Bob has been running autonomously since 2025.
- **Cross-harness memory:** Since 0.34.0 one local Markdown memory store is shared by gptme, Claude Code and Codex. The gptme-util memory command saves, recalls, searches, supersedes and audits entries from any terminal, and the Claude Code hook and Codex AGENTS.md integration are part of the package. The memory tool reads and writes the same store inside a conversation.
- **Guardrails and confirmations:** gptme asks before risky tool calls and the 0.41 series tightened the rules: reading login files such as .npmrc, .netrc and credentials.json needs approval, and answering n now stops the agent instead of letting the model try another way. Tool sets can be limited with -t read-only, and sandboxed Python and shell execution through Docker and Wasmtime arrived in 0.33.0.
- **Automation and CI:** The -n or --non-interactive flag skips confirmations and exits when done, -y auto-approves while the user can still interrupt, --output-format json prints JSONL, and -r resumes the last conversation. Piping works too: git diff | gptme -n 'review this diff for bugs'. The project runs its own @gptme GitHub bot this way.
- **Context and costs under control:** Slash commands include /undo, /backtrack, /tools, /tokens, /compact, /model, /rename and /btw for side questions. Costs are tracked per session, background jobs arrived in 0.31.0, subagents spawn parallel or isolated work, and 0.35 and later trim context with compression and a context-scout pre-pass.
- **Extras: code intelligence, RAG, image generation:** gptme-codegraph brings tree-sitter based call graphs, symbol extraction and impact analysis as 10 MCP tools. gptme-rag retrieves context from local files, gptme-consortium runs multi-model consensus, gptme-imagen generates images across providers, and gptme-lsp connects language servers.

## What's new in 0.41.3

- **Shell and Python tools in the real terminal**
- **File tools from read to morph**
- **Browser, vision and computer use**
- **Textual TUI and classic CLI**

## How to install

1. Install the desktop app on Windows by downloading gptme_0.41.3_x64-setup.exe from the releases page and running it. For the command line use WSL2 or Docker, since the CLI install script is a POSIX shell one-liner.
2. Inside WSL or Linux run curl -sSf https://gptme.ai/install.sh | sh, or install directly with pipx install gptme or uv tool install gptme on Python 3.11.5 or newer. Add extras with pipx install --force 'gptme[browser]' or 'gptme[tui]'.
3. Start gptme in a terminal. With no provider configured it asks how to connect: browser sign-in with ChatGPT Plus/Pro, SuperGrok or OpenRouter, a gptme.ai device code, a provider API key, or a custom OpenAI-compatible endpoint.
4. Answer the setup questions once; the choice and default model are saved to ~/.config/gptme/config.toml. If anything looks broken later, gptme-doctor --fix diagnoses the config and checks the provider without spending a paid completion.
5. Type a request at the prompt. For a scripted run pass it on the command line, for example gptme 'write a fib function to fib.py and test it', and attach files with @main.py or @docs/.
6. Approve or reject each tool call as it comes. Add -y to auto-approve while staying in the loop, -t read-only to limit the tool set, or -n for fully non-interactive runs in scripts and CI.
7. For the richer terminal interface install the tui extra with pipx install --force 'gptme[tui]' and run gptme-tui. Prompts typed while the agent is working are queued and the status bar tracks model, tokens and state.
8. For the browser interface run gptme-server and open the bundled web UI, or point a browser at chat.gptme.org. The same conversation format and tools are available there.
9. For a local model start Ollama with OLLAMA_CONTEXT_LENGTH=32768 ollama serve, then run OPENAI_BASE_URL=http://127.0.0.1:11434/v1 gptme 'hello' -m local/llama3.1:8b. Put OPENAI_BASE_URL under [env] in config.toml to keep it.
10. Project settings live in gptme.toml next to the code and global settings in ~/.config/gptme/config.toml, with secrets in config.local.toml. Environment variables and CLI flags override both.
11. To run an agent on a schedule, create the workspace with gptme-agent create ~/ada --name Ada, edit prompt.md, then run gptme-agent install. On a Linux server gptme service init --name Ada --work-dir ~/ada writes a systemd user unit, timer, startup script and skeleton config.
12. Update with uv tool upgrade gptme or pipx upgrade gptme, or rerun the install script and it detects which of the two owns the install. Chats, settings and added extras are kept.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or Windows 11, 64-bit. The desktop app ships as gptme_0.41.3_x64-setup.exe in the release assets. The command-line version is documented for WSL or Docker on Windows, with fixes for Windows consoles in the 0.40.1 release | Windows 11 x64 with WSL2 for the CLI, or the desktop installer for the GUI |
| Python | Python 3.11.5 or newer, below 3.16, which is the requires-python range of gptme 0.41.3 on PyPI. The install script fetches uv when neither uv nor pipx is present, so a Python install is not required beforehand | Python 3.12 or 3.13 inside a dedicated environment, or the install script which sets up uv |
| Package manager | The project recommends pipx install gptme or uv tool install gptme. Extras are installed with pipx install --force 'gptme[browser]' for Playwright, 'gptme[tui]' for the TUI and 'gptme[all]' for everything. The one-line installer is curl -sSf https://gptme.ai/install.sh | sh | uv or pipx on top of Python 3.12 |
| Model access | One of four paths: an API key such as ANTHROPIC_API_KEY, OPENAI_API_KEY, OPENROUTER_API_KEY, GEMINI_API_KEY, XAI_API_KEY or DEEPSEEK_API_KEY; a ChatGPT Plus or SuperGrok subscription through gptme-auth; a browser sign-in with OpenRouter; or a local OpenAI-compatible server with no key at all. No provider is bundled | An API key or an existing ChatGPT Plus or SuperGrok subscription, or Ollama for local runs |
| Local models | Any OpenAI-compatible server works: Ollama, LM Studio, vLLM or llama.cpp. Set OPENAI_BASE_URL and pick the model with -m local/<model>. Keep OLLAMA_CONTEXT_LENGTH at 32768 or higher, because gptme's instructions take about 11,000 tokens and Ollama's default 4,096 window cuts them off without an error | Ollama with a model of 8B parameters or more and a 32k context window |
| Optional system tools | Some tools have external dependencies: tmux for persistent sessions, gh for the GitHub tool, Playwright browsers for web browsing, and a desktop session for the screenshot and computer tools. The system dependencies page lists each package per platform | Install tmux and gh inside WSL, plus the browser extra when web browsing is needed |
| Disk space | The Python package and its dependencies fit in a few hundred megabytes, and Playwright browsers add about a gigabyte when the browser extra is installed. Chats, logs and the content-addressable store live under the gptme config and data folders | 2 GB free on the drive that holds the environment and Playwright browsers |
| Network | HTTPS to the model provider on every turn, plus PyPI for installs and upgrades. Local models need no outside network. Built-in tools that browse the web or reach GitHub need their own access | Direct HTTPS to the provider or an OpenAI-compatible server on localhost |
| Administrator rights | Not required for pipx or uv installs in a user environment. The desktop installer may ask for elevation on Windows. The shell and computer tools act with the rights of the user that started gptme, so a standard account limits the damage | Standard user account with a user-writable environment folder |

## Compatibility

- Windows 10 and Windows 11 x64; desktop installer gptme_0.41.3_x64-setup.exe; CLI on Windows through WSL or Docker
- Python 3.11.5 to 3.15, the requires-python range of gptme 0.41.3 on PyPI
- Version 0.41.3 tagged 31 December 2026 11:14 UTC, PyPI 0.41.3 the same day; daily dev pre-releases such as v0.41.4.dev20261231
- Recent releases: 0.41.2 on 29 December 2026, 0.41.1 and 0.41.0 on 26 December 2026, 0.40.2, 0.40.1, 0.40.0 on 24 to 26 December 2026, 0.39.0 on 2 December 2026
- Repository: gptme/gptme, MIT, created 24 March 2023, default branch master, 4,605 stars, 592 forks, 143 open issues on 1 January 2027
- Install: curl -sSf https://gptme.ai/install.sh | sh; pipx install gptme; uv tool install gptme; extras browser, tui, acp, all
- CLI flags: -m model, -t toolset or read-only, -y auto-approve, -n non-interactive, -r resume, -v verbose, --output-format json, gptme --help, gptme <subcommand>
- Slash commands: /help, /undo, /backtrack, /tools, /tokens, /compact, /model, /rename, /btw, /account setup openrouter
- Config: ~/.config/gptme/config.toml, project gptme.toml, config.local.toml for keys, [user], [prompt], [env] MODEL, [plugins] paths and enabled, [models] default
- Provider variables: ANTHROPIC_API_KEY, OPENAI_API_KEY, OPENROUTER_API_KEY, GEMINI_API_KEY, XAI_API_KEY, DEEPSEEK_API_KEY, GROQ_API_KEY, MOONSHOT_API_KEY, OPENAI_BASE_URL
- Subscriptions: gptme-auth openai-subscription, gptme-auth grok-subscription; browser sign-in with OpenRouter; gptme-doctor and gptme-doctor --fix, --json
- Local models: Ollama, LM Studio, vLLM, llama.cpp through -m local/<model>; OLLAMA_CONTEXT_LENGTH=32768 because instructions take about 11,000 tokens
- Tools: shell, ipython, read, save, append, patch, morph, browser, vision, screenshot, rag, gh, tmux, computer, subagent, chats, memory, lessons, todo, mcp
- MCP: client discovery through the mcp tool; server gptme-mcp-server --tools shell,ipython,save,read; ACP through gptme-acp and the acp extra
- Autonomous: gptme-agent create and install, gptme service init --name --model --work-dir --timer-schedule hourly and --force, gptme-util memory
- Environment extras: GPTME_AUTO_INCLUDE_PATHS=1, GPTME_TOOL_SOUNDS=true; attachments with @path, PDF, Word, Excel and PowerPoint read as text since 0.41.0
- Servers: gptme-server REST API with bundled web UI, gptme-server-bin builds for linux-x64 and macos-arm64, hosted chat.gptme.org
- License: MIT

## FAQ

<details>
<summary>Does gptme need an API key?</summary>

No. There are three other paths: sign in with a ChatGPT Plus/Pro plan through gptme-auth openai-subscription, with a SuperGrok plan through gptme-auth grok-subscription, or pick OpenRouter in the startup setup for a browser sign-in. Local models through Ollama need no credentials at all. API keys such as ANTHROPIC_API_KEY or OPENROUTER_API_KEY are still the simplest route for a server.

</details>

<details>
<summary>How do I install the command-line version on Windows?</summary>

The docs point to WSL or Docker for the CLI on Windows. Inside WSL run curl -sSf https://gptme.ai/install.sh | sh, which uses uv or pipx and installs uv first when neither is present. The desktop app is the native option: download gptme_0.41.3_x64-setup.exe from the releases page and run it.

</details>

<details>
<summary>Which Python version does it require?</summary>

Python 3.11.5 or newer and below 3.16, which is the requires-python range of gptme 0.41.3 on PyPI. If a machine has no suitable Python, the one-line installer sets up uv and downloads its own interpreter, so the system Python does not matter.

</details>

<details>
<summary>Can I run it fully offline with a local model?</summary>

Yes, against any OpenAI-compatible server. Start Ollama with OLLAMA_CONTEXT_LENGTH=32768 ollama serve and run OPENAI_BASE_URL=http://127.0.0.1:11434/v1 gptme 'hello' -m local/llama3.1:8b. The context setting matters: gptme's instructions run to about 11,000 tokens and Ollama's default window silently truncates them. Small models are weaker at tool use.

</details>

<details>
<summary>Where are settings and secrets stored?</summary>

Global settings live in ~/.config/gptme/config.toml, project settings in gptme.toml next to the code, and API keys belong in config.local.toml. Set the default model with MODEL under [env]. Environment variables and CLI flags override file values, and -v shows verbose logs when something is not picked up.

</details>

<details>
<summary>How do I make it remember project conventions?</summary>

Three mechanisms: lessons that auto-load on keyword, tool or pattern matches; skills in the Anthropic Agent Skills format that load when named and work as slash commands since 0.34.0; and the shared memory store managed by gptme-util memory. Plugins and hooks cover the rest, and everything can be committed with the project.

</details>

<details>
<summary>Does it work with MCP servers?</summary>

Both directions. The mcp tool discovers and loads external MCP servers at runtime. In reverse, gptme-mcp-server --tools shell,ipython,save,read exposes the session-backed shell, Python and file tools to Claude Desktop or any MCP client over stdio, keeping state between calls. ACP support connects editors through gptme-acp.

</details>

<details>
<summary>How do I use it in scripts or CI?</summary>

Run gptme -n with the prompt; --non-interactive skips confirmations and exits when the work is done. Add --output-format json for JSONL on stdout. The -y flag auto-approves tool calls while a user can still interrupt, and -r resumes the last conversation. Piped input works: git diff | gptme -n 'review this diff for bugs'.

</details>

<details>
<summary>It stopped after I answered n to a command. Is that expected?</summary>

Yes, since 0.41.3. A negative answer stops the agent and waits for you, where before the model was asked again at once and could try another way. Ctrl+D at that prompt also counts as no. Re-run the request or tell it what to do differently instead.

</details>

<details>
<summary>Why does it ask before reading .npmrc or credentials.json?</summary>

Version 0.41.3 extended the confirmation rules to login files such as .npmrc, .netrc, .pypirc, credentials.json and service-account.json in any folder, because a shell command can leak those to a model provider. The list is not exhaustive; secrets.yaml and similar names are not caught yet.

</details>

<details>
<summary>What is the difference between gptme, gptme-tui, gptme-server and the desktop app?</summary>

One engine, several fronts. gptme is the classic CLI, gptme-tui a Textual interface from the tui extra, gptme-server a REST server with the bundled React web UI, and the desktop app a Tauri shell for Linux, macOS and Windows built from the same repo. Chats and config are shared, so a session started in one can be resumed in another.

</details>

<details>
<summary>How do I create a persistent autonomous agent?</summary>

Run gptme-agent create ~/ada --name Ada for a git-tracked workspace with journal, tasks and lessons, then gptme-agent install to schedule it. On a plain Linux server gptme service init --name Ada --model anthropic/claude-haiku-5-5 --work-dir ~/ada writes a systemd user unit, an optional timer, a startup script and prompt.md. The workspace is the agent: edit prompt.md to say what each run should do.

</details>

<details>
<summary>Does it send my files anywhere?</summary>

Only what the model needs and only to the provider configured in config.toml: prompts, tool outputs, attached files and screenshots in the current conversation. Nothing goes to the gptme project. With a local Ollama or vLLM server the traffic stays on the machine, which is the reason the docs suggest local models for sensitive work.

</details>

<details>
<summary>How do I update, and will I lose my setup?</summary>

Run uv tool upgrade gptme or pipx upgrade gptme, or repeat the install script, which detects whether uv or pipx owns the installation. Chats, settings and extras are kept; a version pin such as gptme<0.40 is respected. gptme-doctor reports whether a newer release exists and --fix repairs a broken config with a timestamped backup.

</details>

<details>
<summary>Where do the screenshots on this page come from?</summary>

Both are the official images from the project media set at gptme.org/media/screenshots: tui.png shows gptme-tui with a request to write and test fib.py, the saved file notice and the printed Fibonacci numbers, and webui.png shows the web UI with the same Fibonacci conversation and its Python code block. OCR was used to confirm the contents before publishing.

</details>

<details>
<summary>Where can I download gptme 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the gptme 2026 0.41.3 offline installer guide for Windows 10 and Windows 11 (x64) with system requirements, screenshots and FAQ. Keywords: gptme 2026 free download, gptme 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cv/download_gptme-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the MIT License. Copyright (c) 2026 Erik Bjäreholt.
