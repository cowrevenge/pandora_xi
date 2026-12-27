/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a36a0 */
#define XI_TYPED
#include "YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_a_100a36a0.h"

/* not converted yet: YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_a_inner_step */
#ifdef XI_JUDGE32
#include "YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_a_inner_step_10108110.h"
#define YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_a_inner_step(a0, a1) (YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_a_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_a_inner_step(uintptr_t, uintptr_t *);
#endif
void YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_a(uint32_t arg_0x4)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t arg = arg_0x4;
    if (arg >= 0xCu)
    {
        arg = 0u;
    }
    arg_0x4 = arg;
    (YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_a_inner_step(arg, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
}

#undef YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_a_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_a(a0, a1) YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_a((a1))
