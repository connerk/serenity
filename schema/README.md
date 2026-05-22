# Schema System Rules

This directory contains JSON schemas used by Gemini to interpret source Markdown files and generate output files.

## Workflow Instructions for Gemini

When you encounter a Markdown file containing the frontmatter `schema: <schema_name>`, you MUST follow these steps:

1. **Locate Schema**: Find the corresponding schema file in this directory (`schema/<schema_name>.schema.json`).
2. **Read Schema**: Read the JSON schema file to understand the `expected_structure`, `output_targets`, and `generation_rules` (often located in the `default` arrays of those properties).
3. **Validate**: Check the source Markdown file against the `expected_structure` defined in the schema. Inform the user if required sections are missing or malformed.
4. **Generate**: Execute the `generation_rules` to create or update the `output_targets` based on the content of the source Markdown file.

## Creating New Schemas

To create a new schema, duplicate `schema_template.schema.json` and define the structure, targets, and rules for the new document type.
