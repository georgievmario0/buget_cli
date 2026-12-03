# Product Requirements Document (PRD): `budget_cli`

* **Document Status:** Draft / Awaiting Client Sign-Off
* **Author:** Mario Georgiev, Junior C++ Engineer
* **Stakeholder:** Operations & Finance Lead
* **Target Release:** v1.0.0 (7-Day Solo Sprint)

---

## 1. Problem Statement & Objective
**Problem:** The team currently tracks daily petty cash and project expenses on sticky notes and unorganized text files, leading to lost receipts and manual calculation errors.
**Objective:** Build a lightweight, offline C++20 command-line application (`budget_cli`) that logs expenses, stores them permanently in a local CSV file, and calculates category spending totals instantly.

## 2. Target User & Environment
* **User:** Internal operations team members comfortable typing basic terminal commands.
* **Environment:** Local desktop terminal (Linux/macOS/Windows) with zero internet dependency.

---

## 3. Functional Requirements (In-Scope)

| ID | Feature | Requirement Description | Acceptance Criteria |
| :--- | :--- | :--- | :--- |
| **FR-01** | **Add Expense (`add`)** | User can log an expense with `amount`, `category`, and `note`. | Entry is added to active session and saved immediately to `data/expenses.csv`. |
| **FR-02** | **List Expenses (`list`)** | User can display all logged expenses in the terminal. | Prints a formatted list showing index, amount, category, and note for every record. |
| **FR-03** | **Spending Summary (`total`)** | User can view overall spending and category subtotals. | Displays exact grand total and individual sum for each unique category. |
| **FR-04** | **Data Persistence** | Expense data survives application restarts. | Closing and reopening `budget_cli` reloads all previously saved CSV rows accurately. |
| **FR-05** | **Clean Exit (`quit`)** | User can exit the CLI loop cleanly. | Typing `quit` terminates the program with exit code `0`. |

---

## 4. Non-Functional Requirements (Quality & Safety)

| ID | Category | Requirement Description |
| :--- | :--- | :--- |
| **NFR-01** | **Input Validation** | Non-numeric or negative amounts (`<= 0`) must be rejected with a clear error message without crashing. |
| **NFR-02** | **CSV Integrity** | Commas typed inside a `note` must be sanitized (e.g., replaced with `;`) before saving so CSV columns do not shift. |
| **NFR-03** | **First-Run Safety** | If `data/expenses.csv` does not exist on startup, the app starts with an empty ledger and creates the file on first save. |
| **NFR-04** | **Memory Safety** | Zero raw pointers or C-style arrays; all dynamic storage managed via standard C++ containers (`std::vector`, `std::string`). |

---

## 5. Out-of-Scope (Deferred to v2.0)
* Editing or deleting existing entries via CLI commands.
* Date/timestamp tracking or monthly filtering.
* Multi-currency conversion or currency symbols.
* Monthly budget caps or overspending alerts.
* Graphical user interface (GUI) or PDF/Excel exports.

---

## 6. Open Questions for Client
1. Should category names be case-sensitive (e.g., does `"food"` count separately from `"Food"`)?
2. Is replacing commas in notes with semicolons (`;`) acceptable to your team?