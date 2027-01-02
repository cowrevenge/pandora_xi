/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fd1d0 */
#define XI_TYPED
#include "BlueMagicSetListMenu_OnDestroyPrimitive_101fd1d0.h"
#include "BlueMagicSetListMenu_close_list_101ebfd0.h"
#include "BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_101ec2d0.h"

uintptr_t BlueMagicSetListMenu_OnDestroyPrimitive(uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = ((XI_AT(-4) BlueMagicSetListMenu_close_list((struct o_101ebfd0_0 *)g_1066369c, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    return (XI_AT(0) BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(t1, out_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define BlueMagicSetListMenu_OnDestroyPrimitive(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) BlueMagicSetListMenu_OnDestroyPrimitive((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
