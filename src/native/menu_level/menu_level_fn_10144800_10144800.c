/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10144800 */
#define XI_TYPED
#include "menu_level_fn_10144800_10144800.h"

/* not converted yet: menu_level_fn_100fd350 */
#ifdef XI_JUDGE32
#include "menu_level_fn_100fd350_100fd350.h"
#define menu_level_fn_100fd350() ((uintptr_t)(uint32_t)(menu_level_fn_100fd350)())
#else
extern uintptr_t menu_level_fn_100fd350(void);
#endif
void menu_level_fn_10144800(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t uVar1;
    uVar1 = menu_level_fn_100fd350();
    *out_eax = (uint32_t)(((-((uint32_t)(((uint32_t)uVar1 & (1 << (param_1 & 0x1f))) != 0))) & 0xffffbfc0) + 0x80808080);
    return;
}

#undef menu_level_fn_100fd350

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_level_fn_10144800(a0, a1, a2, a3) menu_level_fn_10144800((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
