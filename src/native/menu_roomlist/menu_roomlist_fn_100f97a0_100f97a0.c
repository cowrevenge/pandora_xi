/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f97a0 */
#define XI_TYPED
#include "menu_roomlist_fn_100f97a0_100f97a0.h"

/* not converted yet: menu_roomlist_fn_100f9760 */
#ifdef XI_JUDGE32
#include "menu_roomlist_fn_100f9760_100f9760.h"
#define menu_roomlist_fn_100f9760(a0, a1) (menu_roomlist_fn_100f9760)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void menu_roomlist_fn_100f9760(uintptr_t, uintptr_t *);
#endif
void menu_roomlist_fn_100f97a0(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t uVar1;
    uVar1 = (menu_roomlist_fn_100f9760((uintptr_t)((struct o_100f9760_0 *)(*out_eax)), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    *out_eax = (uint32_t)(uVar1 & 1);
    return;
}

#undef menu_roomlist_fn_100f9760

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_roomlist_fn_100f97a0(a0, a1, a2, a3) menu_roomlist_fn_100f97a0((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
