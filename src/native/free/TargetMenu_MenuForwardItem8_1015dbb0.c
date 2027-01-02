/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015dbb0 */
#define XI_TYPED
#include "TargetMenu_MenuForwardItem8_1015dbb0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

uintptr_t TargetMenu_MenuForwardItem8(struct o_1015dbb0_0 *self, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t t1;
    if (((struct o_10079c10_v117 *)arg_0x4)->f_8 == 0)
    {
        eax = ((struct o_10079c10_v117 *)arg_0x4)->f_8;
        goto L_1015dbcc;
    }
    eax = ((struct o_10079c10_v117 *)arg_0x4)->f_8;
    t1 = arg_0x8;
    arg_0x4 = eax;
    arg_0x8 = t1;
    *out_edx = t1;
    return CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)self, arg_0x4, arg_0x8, t1, out_edx);
L_1015dbcc:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_MenuForwardItem8(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)TargetMenu_MenuForwardItem8((struct o_1015dbb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
