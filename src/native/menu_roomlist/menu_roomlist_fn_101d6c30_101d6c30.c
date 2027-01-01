/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6c30 */
#define XI_TYPED
#include "menu_roomlist_fn_101d6c30_101d6c30.h"
#include "CTkObject_dtor_10126330.h"

/* not converted yet: menu_roomlist_fn_101d6c80 */
#ifdef XI_JUDGE32
#include "menu_roomlist_fn_101d6c80_101d6c80.h"
#define menu_roomlist_fn_101d6c80(a0) (menu_roomlist_fn_101d6c80)((uint32_t *)(uintptr_t)(a0))
#else
extern void menu_roomlist_fn_101d6c80(uintptr_t);
#endif
void menu_roomlist_fn_101d6c30(struct o_101d6c30_0 *self)
{
    self->f_0 = (void *)c_10338540;
    (menu_roomlist_fn_101d6c80((uintptr_t)self), 0u);
    self->f_0 = (void *)c_10333360;
    (CTkObject_dtor(), 0u);
}

#undef menu_roomlist_fn_101d6c80

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_roomlist_fn_101d6c30(a0) menu_roomlist_fn_101d6c30((struct o_101d6c30_0 *)(uintptr_t)(a0))
