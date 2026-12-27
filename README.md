# Network-Blackbox

## 1. Project Overview

본 프로젝트는 소프트웨어공학 프로세스를 적용한 네트워크 통신 진단 및 프로토콜 검증 소프트웨어 개발 프로젝트이다.

네트워크 통신 상태를 모니터링하고, 장애 발생 전후의 네트워크 및 시스템 정보를 수집·분석하여 통신 장애의 의심 구간 추정을 지원하는 Linux 기반 소프트웨어 개발을 목표로 한다.

## 2. Background and Motivation

다양한 네트워크 환경에서 통신 장애가 발생하지만, 장애 발생 원인이 복합적이기 때문에 이를 신속하고 정확하게 파악하기 어려운 경우가 존재한다.

또한 장애의 원인을 분석하고 적절한 대응 방안을 수립하기 위해서는 장애 발생 시점뿐만 아니라 장애 발생 이전의 통신 상태와 시스템 정보를 확보할 필요가 있다.

이에 따라 네트워크 패킷, 시스템 로그, 인터페이스 상태 및 통신 성능 정보를 통합적으로 수집하고, 장애 발생 전후의 정보를 보존하여 원인 분석을 지원하는 소프트웨어를 개발하고자 한다.

특히 향후 임베디드 시스템 및 IoT 기기에서도 활용할 수 있도록 제한된 메모리 공간에서 효율적으로 동작하는 데이터 수집 및 보존 구조를 고려한다.

## 3. Project Objectives

- 실시간 네트워크 패킷 수집 및 프로토콜 헤더 검증
- 네트워크 및 시스템 상태 모니터링
- 통신 장애 탐지 및 장애 유형 분류
- 장애 발생 전후의 통신 기록 보존
- 제한된 시스템 자원을 고려한 소프트웨어 설계
- 요구사항 기반 소프트웨어 시험 및 검증
- 체계적인 기술 문서 작성 및 개발 이력 관리

## 4. Project Scope

### 4.1. Supported Environment

- Linux 기반 시스템
- Ethernet 및 Wi-Fi 네트워크 환경
- IP 기반 네트워크 통신

### 4.2. Functional Scope

- 네트워크 패킷 수집 및 프로토콜 분석
- 네트워크 인터페이스 및 라우팅 상태 수집
- 연결 상태 및 통신 성능 모니터링
- 통신 장애 탐지 및 원인 추정
- 장애 발생 전후의 네트워크 이벤트 보존
- 장애 진단 결과 및 이벤트 이력 기록

### 4.3. Design Constraints

- 제한된 메모리 공간을 고려한 데이터 보존 구조
- 지속적인 모니터링에 따른 시스템 자원 사용 최소화
- 기능 확장 및 유지보수를 고려한 모듈화 설계
- 네트워크 통신에 미치는 영향을 최소화하는 수집 방식

### 4.4. Out of Scope

- 통신 장애 자동 복구
- 실제 기지국 및 위성통신 인프라 내부의 장애 진단
- 자동차 및 임베디드 하드웨어에 직접 배포
- GUI 기반 통합 관리 시스템

## 5. Expected Features

| Feature | Description |
|---|---|
| Packet Collection | 실시간 네트워크 패킷 수집 |
| Protocol Validation | 프로토콜 헤더 및 기본적인 유효성 검증 |
| Network Monitoring | 인터페이스, 라우팅 및 연결 상태 수집 |
| Performance Monitoring | RTT 및 패킷 손실률 측정 |
| Fault Detection | 링크 끊김, 응답 없음, 손실 증가 탐지 |
| Fault Classification | 측정값에 기반한 장애 유형 분류 및 의심 구간 추정 |
| Event Recording | 장애 발생 전후의 패킷을 pcap 파일로 보존 |
| Diagnostic Reporting | 장애 유형, 의심 구간 및 근거 수치를 보고서로 출력 |

## 6. Development Environment

| Category | Technology |
|---|---|
| Operating System | Linux |
| Programming Language | C/C++ |
| Packet Capture | libpcap |
| Build System | CMake |
| Version Control | Git / GitHub |
| Test Framework | GoogleTest |
| Network Test Environment | Linux network namespace, tc netem |

## 7. Development Process

본 프로젝트는 요구사항 분석, 소프트웨어 설계, 구현, 시험 및 검증이 상호 연계되는 소프트웨어 개발 프로세스를 적용한다.

V-Model을 참고하여 개발 단계별 산출물과 검증 절차를 정의하고, 핵심 모듈인 링 버퍼, 장애 탐지 및 구간 추정 구현에는 Test-Driven Development(TDD) 방법론을 적용한다.

- 개발 계획서(Software Development Plan)
- 요구사항 명세서(Software Requirements Specification)
- 설계 명세서(Software Design Description)
- 시험 계획서(Software Test Plan∙Software Test Description)
- 시험 결과서(Software Test Report)

개발 과정에서 발생하는 요구사항 및 설계 변경 사항은 Git과 GitHub를 활용하여 관리한다.

## 8. Verification and Validation

- 단위 시험(Unit Testing)
- 통합 시험(Integration Testing)
- 시스템 시험(System Testing)
- 요구사항 기반 검증(Requirements-based Verification)
- 네트워크 장애 모의시험(Fault Injection Testing)
- 패킷 누락률 및 메모리 사용량 평가(Performance Testing)

## 9. Future Work

- 다중 네트워크 인터페이스 지원 확대
- 5G 및 위성통신 환경에서의 실험 및 검증
- 장애 진단 및 대응 자동화 고도화
- 임베디드 Linux 환경으로의 이식
- 네트워크 보안 이상 탐지 기능 추가
- 다중 장비에 대한 원격 모니터링 및 관리
