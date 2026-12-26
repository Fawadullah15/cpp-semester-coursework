from langchain_core.messages import HumanMessage, AIMessage
from langchain_openai import ChatOpenAI

import os
os.environ["OPENAI_API_KEY"] = "your-openai-api-key"

llm = ChatOpenAI(model="gpt-3.5-turbo")

history = []

print("Chatbot: Hello! Type 'exit' to quit.\n")

while True:
    user_input = input("You: ")
    if user_input.lower() == "exit":
        break

    history.append(HumanMessage(content=user_input))

    response = llm.invoke(history)

    history.append(AIMessage(content=response.content))

    print("Chatbot:", response.content, "\n")
