# 06장 실전 문제 01 · 공용 프린터 대기열 처리하기

## 문제

공용 프린터는 인쇄 요청이 들어온 순서대로 문서를 출력합니다. 연결 리스트로 구현한 큐로 인쇄 대기열을 처리하는 프로그램을 작성하세요.

## 입력

첫째 줄에 명령 수 N이, 다음 N줄에 명령이 하나씩 주어집니다. 명령은 ADD x 또는 PRINT입니다.

## 출력

ADD x는 작업 x를 대기열에 넣고 Add : x를 출력합니다. PRINT는 가장 오래 기다린 작업을 꺼내 Complete : x를 출력하고, 대기열이 비어 있으면 Empty를 출력합니다. 콜론 앞뒤에는 공백이 한 칸씩 있습니다.

## 제약

- 1 ≤ N ≤ 1,000
- x는 영문 대문자 한 글자

## 예제 입력 1

```
7
ADD A
ADD C
PRINT
ADD B
PRINT
PRINT
PRINT
```

## 예제 출력 1

```
Add : A
Add : C
Complete : A
Add : B
Complete : C
Complete : B
Empty
```

## 시작 코드

사이트 편집기에 처음 보이는 코드는 [starter.c](starter.c)입니다. 입력을 읽는 코드와 함수의 뼈대는 들어 있고, 채울 곳은 `enqueue`, `isEmpty`, `dequeue` 함수입니다. 비운 곳은 임시 값을 돌려주므로 그대로 컴파일하고 실행할 수 있지만 답은 틀립니다.

## 테스트 케이스

| 번호 | 내용 | 입력 | 출력 |
| --- | --- | --- | --- |
| 1 | 책 예제 | [1.in](tests/1.in) | [1.out](tests/1.out) |
| 2 | 처음부터 빈 대기열 | [2.in](tests/2.in) | [2.out](tests/2.out) |
| 3 | 비었다가 다시 채움: rear를 비우지 않는 실수 | [3.in](tests/3.in) | [3.out](tests/3.out) |
| 4 | N=1 | [4.in](tests/4.in) | [4.out](tests/4.out) |
| 5 | 명령 300개 무작위 | [5.in](tests/5.in) | [5.out](tests/5.out) |
| 6 | 먼저 넣은 순서대로 나옴(스택으로 짠 실수) | [6.in](tests/6.in) | [6.out](tests/6.out) |
| 7 | 빈 대기열 확인이 섞임 | [7.in](tests/7.in) | [7.out](tests/7.out) |
