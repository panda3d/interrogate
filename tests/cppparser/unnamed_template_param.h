class iterator {};
class const_iterator {};

// CHECK: template<class InputIterator, class = int> iterator insert(const_iterator pos, InputIterator first, InputIterator last)
template<class InputIterator,
         class = int>
iterator insert(const_iterator pos, InputIterator first, InputIterator last);
