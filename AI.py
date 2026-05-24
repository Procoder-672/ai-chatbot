from openai import OpenAI

client = OpenAI(
    api_key="",
    base_url="https://api.groq.com/openai/v1"
)

# memory starts here
messages = [
    {
        "role": "system",
        "content": "You are a helpful AI assistant."
    }
]

while True:

    user_input = input("You: ")

    if user_input.lower() == "exit":
        break

    # store user message
    messages.append(
        {
            "role": "user",
            "content": user_input
        }
    )

    # send full conversation
    response = client.chat.completions.create(
        model="llama-3.1-8b-instant",
        messages=messages,
        temperature=0.7,
        max_tokens=200
    )

    ai_reply = response.choices[0].message.content

    print("AI:", ai_reply)

    # store AI response
    messages.append(
        {
            "role": "assistant",
            "content": ai_reply
        }
    )