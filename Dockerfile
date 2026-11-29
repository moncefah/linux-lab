FROM ubuntu:24.04

RUN apt-get update && apt-get install -y \
    build-essential \
    gdb \
    strace \
    ltrace \
    binutils \
    man-db \
    manpages-dev \
    procps \
    vim \
    git \
    && rm -rf /var/lib/apt/lists/*

WORKDIR /labs

CMD ["/bin/bash"]

