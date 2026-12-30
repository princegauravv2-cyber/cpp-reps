# Rep 1 review — UniquePtr (2026-12-30)

Baseline attempt, 30 min, no AI. Does not compile (explicit bool operator()()).

## Correct
- Template, explicit raw-pointer constructor
- Copy constructor/assignment deleted
- Move constructor steals pointer and nulls source
- swap(), get() basics

## Bugs to fix (homework, retry 2026-12-31)
1. Destructor leaks: `ptr = nullptr` must be `delete ptr;`
2. reset() leaks old object; delete before assigning
3. release() must return T* and null internally
4. Move assignment: return UniquePtr&, delete existing, self-move safe
5. operator-> must return T*; operator* missing (return T&)
6. explicit operator bool() const { return ptr != nullptr; }
7. Add const to get(), default constructor, member initializer

## Tests required
- Move leaves source null
- reset() deletes old object (counting destructor)
- release() does not delete; caller owns

## Pattern
Structure instinct present; ownership semantics fuzzy. Trainable.
