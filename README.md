A console-based Personal Finance Tracker developed in C++ using Object-Oriented Programming (OOP) principles.
The application enables users to manage income, expenses, and budgets, generate financial reports, and receive budget notifications, all through a clean and interactive console interface.

## Table of Contents

# Overview

# Features

# Project Architecture

# Project Structure

# Technologies Used

# How to Run

# Usage

# Functional Requirements Coverage

# Future Enhancements

## 🧾 Overview

Managing personal finances effectively is essential.
This application provides a simple yet powerful solution to track financial activities, control spending, and analyze financial behavior over time.

The project is designed following clean architecture principles and is fully aligned with a Software Requirements Specification (SRS).

## Features
 Income Management

Add income entries

View all incomes

Update existing incomes

Delete incomes

💸 Expense Management

Add expense entries

Categorize expenses

View, update, and delete expenses

Track expenses by date

📊 Budget Management & Notifications

Set budgets per category

View and update budgets

Warning notification when spending approaches the budget limit

Confirmation prompt if an expense exceeds the budget

📈 Financial Reports

Total income and total expenses

Net balance calculation

Reports by category

Reports by date range

💾 Data Persistence

Save all data to files

Load data on application startup

Ensures data is not lost between runs

## Console User Interface

Interactive main menu

Sub-menus (Income / Expense / Budget / Reports)

Keyboard shortcuts for quick navigation

Clear screen between operations

## Project Architecture

The project follows a layered and modular architecture:

Models: Represent core data entities

Services: Handle business logic and validations

Persistence: Responsible for saving/loading data from files

UI: Manages user interaction and menus

This separation improves readability, maintainability, and scalability.
