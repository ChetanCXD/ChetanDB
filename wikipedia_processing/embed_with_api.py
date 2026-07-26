API_KEY = "xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx"

from google import genai
from google.genai import types

client = genai.Client(api_key=API_KEY)

# Read the input titles
texts = []
with open("../titles/titles.txt", "r") as file:
    for line in file:
        texts.append(line.strip())

# Generate embeddings
result = client.models.embed_content(
    model="gemini-embedding-001",
    contents=texts,
    config=types.EmbedContentConfig(
        task_type="SEMANTIC_SIMILARITY"
    )
)

with open("../titles/embedded_files.chetandb", "w") as file:
    for embedding in result.embeddings:
        file.write(" ".join(map(str, embedding.values)))
        file.write("\n")