/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a65e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "MacroBookOptionsMenu_OnDestroyPrimitive_101a65e0.h"
#include "menu_mcrselop_fn_101a6750_101a6750.h"

uint32_t MacroBookOptionsMenu_OnDestroyPrimitive(struct o_101a65e0_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    struct o_101a36f0_t3 *ecx;
    uintptr_t edx;
    uint32_t t1;
    if ((*(struct o_101a36f0_t3 **)((unsigned char *)self + XI_BY(0x18, 0x30))) == 0)
    {
        edx = in_edx;
    }
    else
    {
        ecx = *(struct o_101a36f0_t3 **)((unsigned char *)self + XI_BY(0x18, 0x30));
        *out_edx = in_edx;
        XI_CALL_AT(-4, (uintptr_t)ecx->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t1 = (uint32_t)(*out_edx);
        *(struct o_101a36f0_t3 **)((unsigned char *)self + XI_BY(0x18, 0x30)) = 0;
        edx = t1;
    }
    if (self->a_0[0].f_20_4 != 0)
    {
        eax = self->a_0[0].f_20_4;
        ((XI_AT(-12) menu_mcrselop_fn_101a6750((struct o_101a6750_0 *)self, 0u, eax, reg_ebp, edx, reg_esi, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MacroBookOptionsMenu_OnDestroyPrimitive(a0, a1, a2, a3) (XI_SP(a2) MacroBookOptionsMenu_OnDestroyPrimitive((struct o_101a65e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
