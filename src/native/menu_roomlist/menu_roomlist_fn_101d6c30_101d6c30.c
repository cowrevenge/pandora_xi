/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d6c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_roomlist_fn_101d6c30_101d6c30.h"
#include "CTkObject_dtor_10126330.h"
#include "menu_roomlist_fn_101d6c80_101d6c80.h"

void menu_roomlist_fn_101d6c30(struct menu_roomlist *self)
{
self->field_0x0 = (void *)(uintptr_t)(0x10338540u);
;
    (menu_roomlist_fn_101d6c80(XI_PTRP(uint32_t *, self)), 0u);
    self->field_0x0 = (void *)(uintptr_t)(0x10333360u);
;
    (CTkObject_dtor(), 0u);
}
