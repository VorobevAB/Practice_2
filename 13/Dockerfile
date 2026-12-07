FROM gcc:14
RUN apt-get update && apt-get install -y --no-install-recommends iproute2 iputils-ping && rm -rf /var/lib/apt/lists/*
WORKDIR /app
COPY app.cpp .
RUN g++ -std=c++17 -pthread app.cpp -o app
CMD ["./app"]
