FROM gcc:14
WORKDIR /app
COPY app.cpp .
RUN g++ -std=c++17 -pthread app.cpp -o app
CMD ["./app"]
