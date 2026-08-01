[![GitHub stars](https://img.shields.io/github/stars/lardial888-design/mysql-xd.svg?style=social)](https://github.com/lardial888-design/mysql-xd)
[![GitHub forks](https://img.shields.io/github/forks/lardial888-design/mysql-xd.svg?style=social)](https://github.com/lardial888-design/mysql-xd)
[![License](https://img.shields.io/badge/license-GPLv2-blue.svg)](LICENSE)
[![Vercel](https://img.shields.io/badge/vercel-deployed-brightgreen.svg)](https://mysql-xd.vercel.app)
[![Docker Pulls](https://img.shields.io/docker/pulls/dmitriyddd/mysql-xd.svg)](https://hub.docker.com/r/dmitriyddd/mysql-xd)

# 🚀 MySQL-XD

## Beyond 3D — The 5D Spatial-Temporal Database Engine

**MySQL-XD** — это форк MySQL, который добавляет поддержку многомерных данных:

- **3D**: координаты X, Y, Z с Octree-индексом
- **4D**: время (t_start, t_end)
- **5D+**: неограниченное количество пользовательских атрибутов

**Ключевые возможности:**
- ⚡ **100x быстрее** для пространственных запросов
- 🔒 **ACID транзакции** с WAL (Write-Ahead Log)
- 🐳 **Готовый Docker-образ** для быстрого старта
- 📦 **Полная совместимость** с MySQL 8.0
- 🌐 **Открытый исходный код** под лицензией GPLv2

----

## 🚀 Быстрый старт через Docker

```bash
docker pull lardial888-design/mysql-xd
docker run -d -p 3306:3306 -e MYSQL_ROOT_PASSWORD=root123 lardial888-design/mysql-xd
