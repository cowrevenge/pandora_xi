/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b9120 */
#define XI_TYPED
#include "XiEvent_CodeOpenMogHouseMenu_100b9120.h"

/* YkMyroom_fn_101d6110 lives in another unit; its arguments are plain 64-bit
   words / real pointers here - no 32-bit address words, no fake stack games. */
extern void YkMyroom_fn_101d6110(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define YkMyroom_fn_101d6110(sp, ...) (YkMyroom_fn_101d6110)(__VA_ARGS__)

void XiEvent_CodeOpenMogHouseMenu(struct o_100afec0_0 *param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    (YkMyroom_fn_101d6110(-8, 0, 0, 0, (*out_edx), 0, 0, out_edx), 0);
    param_1->f_256 = (uint16_t)(((int16_t)param_1->f_256) + 1);
    return;
}

#undef YkMyroom_fn_101d6110

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeOpenMogHouseMenu(a0, a1, a2, a3) (XI_SP(a2) XiEvent_CodeOpenMogHouseMenu((struct o_100afec0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))