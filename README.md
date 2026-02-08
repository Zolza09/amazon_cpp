src/
 ├── controllers/
 │     ├── book_controller.*
 │     ├── user_controller.*
 │     └── category_controller.*
 ├── routes/
 │     ├── user_routes.*
 │     ├── book_routes.*
 │     └── category_routes.*
 ├── middleware/
 │     ├── auth_middleware.h/.cpp
 │     ├── jwt.h/.cpp
 │     └── logging_middleware.h/.cpp
 ├── database/
 │     ├── db.h
 │     └── db.cpp
 └── main.cpp
 
 v2:
 
 amazon-server/
│
├── CMakeLists.txt
├── main.cpp
│
├── server/
│   ├── HttpServerApp.h
│   ├── HttpServerApp.cpp
│   ├── Router.h
│   ├── Router.cpp
│
├── routes/                    ← Next.js style routes
│   ├── categoriesRoutes.h
│   ├── categoriesRoutes.cpp
│   ├── booksRoutes.h
│   ├── booksRoutes.cpp
│   ├── usersRoutes.h
│   ├── usersRoutes.cpp
│
├── controllers/
│   ├── CategoriesController.h
│   ├── CategoriesController.cpp
│   ├── BooksController.h
│   ├── BooksController.cpp
│   ├── UsersController.h
│   ├── UsersController.cpp
│
├── models/                   ← Repository layer
│   ├── CategoryRepository.h
│   ├── CategoryRepository.cpp
│   ├── BookRepository.h
│   ├── BookRepository.cpp
│   ├── UserRepository.h
│   ├── UserRepository.cpp
│
└── plugins/
    └── database/
        ├── DatabasePlugin.h
        ├── DatabasePlugin.cpp
        ├── IDatabase.h
        ├── MySQLDatabase.h
        ├── MySQLDatabase.cpp
 
