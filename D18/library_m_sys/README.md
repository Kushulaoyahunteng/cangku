Library-Management-System/
├── src/                   # 源代码目录
│   ├── main.c               # 程序入口
│   ├── menu.c               # 菜单显示模块
│   ├── user.c               # 用户功能模块
│   ├── admin.c              # 管理员功能模块
│   ├── book.c               # 图书操作模块（增删改查）
│   ├── borrow.c             # 借阅管理模块
│   ├── statistics.c         # 统计报表模块
│   ├── search.c             # 搜索功能模块（含模糊搜索）
│   ├── file_io.c            # 文件读写模块
│   └── blacklist.c          # 黑名单管理模块
├── include/               # 头文件目录
│   ├── book.h
│   ├── user.h
│   ├── admin.h
│   └── common.h
├── data/                  # 数据文件目录
│   ├── books.dat            # 图书数据
│   ├── users.dat            # 用户数据
│   ├── borrow_records.dat   # 借阅记录
│   └── blacklist.dat        # 黑名单数据
├── docs/                  # 文档目录
│   └── flowchart.png        # 系统流程图
├── Makefile                  # Linux/Mac 编译脚本
├── README.md                 # 项目说明文档
└── LICENSE                   # 开源协议
```

---