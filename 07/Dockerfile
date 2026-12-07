FROM gcc:14
WORKDIR /app
COPY app.cpp .
RUN g++ -std=c++17 app.cpp -o app
ENV USERNAME="Harry Potter"
CMD ["./app"]
