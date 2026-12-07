FROM gcc:14
WORKDIR /
COPY app.cpp app.cpp
RUN mkdir -p /home/filedir
RUN mkdir -p /home/otherfiledir
RUN g++ -std=c++17 app.cpp -o /app
ENTRYPOINT ["/app"]
