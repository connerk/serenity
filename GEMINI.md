# Serenity Workspace Guidelines

## Schema System

This project uses a Meta-Markdown Schema System for generating code and configuration from documentation.
Whenever you are asked to process a markdown file or generate code, you MUST:

1. Check the target file for a `schema: <name>` frontmatter tag.
2. If present, consult `schema/README.md` and the corresponding `schema/<name>.schema.json` file.
3. Follow the Generation Rules defined in the schema strictly.

(Note: You can find example concept documentation in the `docs/` directory).
