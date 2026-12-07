FROM gcc:14
RUN apt-get update && apt-get install -y --no-install-recommends curl && rm -rf /var/lib/apt/lists/*
WORKDIR /app
COPY app.cpp .
RUN g++ -std=c++17 app.cpp -o app
CMD ["./app"]
