#ifndef BLOOM_FILTER_H
#define BLOOM_FILTER_H

#include <string>

template <typename T>
class BloomFilter {
 protected:
  // конструктор
  // постусловие: создан битовый массив длиной f_len
  explicit BloomFilter(int f_len) : f_len_(f_len) {}

  const int f_len_;

 public:
  virtual ~BloomFilter() = default;

  // команды

  // постусловие: строка s добавлена в фильтр
  virtual void Add(const std::string& s) = 0;

  // запросы

  // содержится ли строка s в фильтре (возможно ложное срабатывание)
  virtual bool IsValue(const std::string& s) = 0;
};

#endif  // BLOOM_FILTER_H
