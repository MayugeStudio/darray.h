#include <assert.h>
#include <stdlib.h>

#define DA_INIT_CAPACITY 8
#define DA_MALLOC malloc
#define DA_REALLOC realloc
#define DA_ASSERT assert

#define DA_APPEND(da, element) \
  do {                                                            \
    if ((da)->capacity == 0) {                                      \
      // initialize capacity and count
      (da)->capacity = DA_INIT_CAPACITY;                            \
      (da)->count = 0;

      // allocate memory
      (da)->data = DA_MALLOC(DA_INIT_CAPACITY);                     \
      if (!(da)->data) DA_ASSERT(false && "buy more RAM lol");      \
    } else if ((da)->capacity == (da)->count) {                       \
      (da)->capacity = (da)->capacity * 2;                            \
      (da)->data = DA_REALLOC((da)->data, (da)->capacity);              \ 
    }                                                             \

    // add an element to da->data and increment da->count
    da->data[da->count] = element;                                \
    da->count++;                                                  \
  } while (1)

#define DA_APPEND_MANY(da, items, items_count) \
  do { \
    // reserve enough space to append items to da
    const int target_count = 
    while (da->capacity > items)
  } while(1)

#ifdef CCL_DARRAY_IMPLEMENTATION
#endif // CCL_DARRAY_IMPLEMENTATION

