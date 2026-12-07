*This project has been created as part of the 42 curriculum by wiboonpr*

# Net Practice
## Description
> Discover the basics of networking.

This project introduces you to the basics of computer networking, IP address, subnet mask, gateway, IP routing, and network devices such as a switch and a router.

You need to understand the basic concept of networking. The first important thing to know is called the “Network reference model”. The network reference model is a layered framework that standardizes how data travels across computer networks so different hardware and software can communicate. The two primary models are the OSI model and the TCP/IP model.


### 1. OSI model
Consists of 7 layers:
- Layer 7 – Application: Provides network services to user apps (HTTP, HTTPS, DNS, SMTP, SSH).
- Layer 6 – Presentation: Formats, encrypts/decrypts, and compresses data.
- Layer 5 – Session: Opens, manages, synchronizes, and closes connections between apps.
- Layer 4 – Transport: Handles end-to-end delivery, segmentation, flow control, and reliability (TCP, UDP).
- Layer 3 – Network: Handles logical addressing (IP) and routing packets across networks (IP, ICMP).
- Layer 2 – Data Link: Handles physical addressing (MAC) and local frame delivery over a link (Ethernet, Wi-Fi/IEEE 802.11, switches).
- Layer 1 – Physical: Transmits raw bits as electrical, light, or radio signals over cables, fiber optics, or wireless media.

### 2. TCP/IP model
Consists of 4 layers:
- Application: Combines OSI layers 5–7 to support user applications and network services.
- Transport: Provides host-to-host communication via TCP (reliable, connection-oriented) and UDP (fast, connectionless).
- Network: Routes IP packets across interconnected networks using IP, and ICMP.
- Network Access: Combines OSI layers 1–2 to transmit frames over local physical or wireless media.

### OSI vs TCP/IP
1. **Purpose and origin:** OSI was created by ISO (International Organization for Standardization) as a theoretical reference model. TCP/IP was developed by the U.S. Department of Defense as a practical protocol suite for the modern internet.

2. **Primary use:** OSI is widely used for teaching, network design, and troubleshooting. TCP/IP is the real-world standard used to run networks.

### **IPv4 (Internet Protocol Version 4)**

IPv4 is a networking protocol used to identify devices and enable communication over the Internet and local networks. Each device needs an IP address to send and receive data.

#### IPv4 Address Structure

An IPv4 address consists of **32 bits**, divided into four octets (8 bits each), separated by dots.

Example:

```
192.168.1.1
```

Each octet has a value ranging from 0 to 255.

#### Types of IPv4 Addresses

- **Public IP:** Used to identify devices or networks on the Internet.
- **Private IP:** Used for communication within local networks, such as homes, schools, and offices.

#### Subnet Mask

A subnet mask identifies the network and host portions of an IP address.

Example:

```
IP Address:  192.168.1.10
Subnet Mask: 255.255.255.0
```

CIDR
```
192.168.1.10/24
```

## Instructions
In this project, you will have to configure the IP addresses, subnet mask, and static routing of different devices in each network. There’re 10 levels of exercise to submit. Once you finish the level, use the “get my config” button to export the configuration and submit it to the git repository. Download the file of website, then use the given script to run the web server in localhost.

**Tips:** The website is pure HTML, CSS, and JS; no framework is used and no backend, so you can host it for free on Vercel or any web hosting platform and access it anywhere.

## Resources

- [OSI and TCP/IP model](https://www.a1.digital/knowledge-hub/osi-and-tcp-ip-model-differences-explained/)
- [Subnet Calculator](https://www.calculator.net/ip-subnet-calculator.html)
- [Subnetting a subnet](https://www.youtube.com/watch?v=aVTEZHC2wdA)
- [IPv4](https://efficientip.com/glossary/what-is-ipv4/)
- [IPv4 routing](https://www.geeksforgeeks.org/computer-networks/difference-between-static-and-dynamic-routing/)

## AI usage
AI was used to clarify concepts, such as how IPv4 works, because reading the materials alone was not sufficient to fully understand them. I had many questions while working on this project, so AI helped me better understand the topics and resolve my doubts.