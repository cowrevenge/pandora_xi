/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10008830 */
#define XI_TYPED
#include "Input_IsCursorActive_10008830.h"
#include "FsKeyboard_isCtrlDown_10124130.h"

uintptr_t Input_IsCursorActive(struct o_10008830_0 *self, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    if (((uint8_t)arg_0x4) != 0u)
    {
        eax = arg_0x4;
        goto L_10008861;
    }
    if (self->f_c94 != 0u)
    {
        eax = self->f_c94;
        goto L_1000885c;
    }
    if (self->f_8dc != 0u)
    {
        eax = self->f_8dc;
        goto L_1000885c;
    }
    return ((uint32_t)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) & 0xffffff00u) | (((struct o_100016c0_v725 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_60_4 != 0);
L_1000885c:;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_10008861:;
    arg_0x4 = eax;
    {
        pnx_callee_eax = eax;
        return (FsKeyboard_isCtrlDown((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), arg_0x4, &pnx_callee_eax), pnx_callee_eax);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Input_IsCursorActive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)Input_IsCursorActive((struct o_10008830_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
