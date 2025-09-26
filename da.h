#include <assert.h>
#include <stdlib.h>

#define DA_INIT_CAPACITY 8
#define DA_MALLOC malloc
#define DA_REALLOC realloc
#define DA_ASSERT assert

#define DA_APPEND(da, element)                                  \
  do {                                                          \
    if ((da)->capacity == 0) {                                  \
      // initialize capacity and count
      (da)->capacity = DA_INIT_CAPACITY;                        \
      (da)->count = 0;                                          \

      // allocate memory
      (da)->items = DA_MALLOC(DA_INIT_CAPACITY);                \
      if (!(da)->items) DA_ASSERT(false && "buy more RAM lol"); \
    } else if ((da)->capacity == (da)->count) {                 \
      (da)->capacity = (da)->capacity * 2;                      \
      (da)->items = DA_REALLOC((da)->items, (da)->capacity);    \ 
    }                                                           \

    // add an element to da->data and increment da->count
    da->items[da->count] = element;                             \
    da->count++;                                                \
  } while (0)

#define DA_APPEND_MANY(da, items, items_count)                                          \
  do {                                                                                  \
    // reserve enough space to append items to da
    const int target_count = (items_count);                                             \
    while ((da)->capacity <= (target_count)) { (da)->capacity *= 2; }                   \
    memcpy((da)->items + (da)->count, (new_items), (items_count)*sizeof(*(da)->items)); \
  } while (0)

#ifdef DA_IMPLEMENTATION
#endif // DA_IMPLEMENTATION

