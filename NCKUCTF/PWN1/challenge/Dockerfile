FROM ubuntu:20.04

RUN apt update && apt install -y socat

WORKDIR /chall
COPY chall /chall/chall
COPY flag.txt /chall/flag.txt

RUN chmod 555 /chall/chall && chmod 444 /chall/flag.txt

EXPOSE 1337
CMD ["socat", "TCP-LISTEN:1337,reuseaddr,fork", "EXEC:/chall/chall,stderr"]

