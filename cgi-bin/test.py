#!/usr/bin/env python3
import os

print("Content-Type: text/plain\r\n\r\n", end="")
print("Hello from Dynamic Python CGI Script!")
print(f"Request Method: {os.environ.get('REQUEST_METHOD', 'N/A')}")
print(f"Query String:   {os.environ.get('QUERY_STRING', 'N/A')}")
