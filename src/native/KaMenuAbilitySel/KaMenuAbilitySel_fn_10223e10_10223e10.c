/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10223e10 */
#define XI_TYPED
#include "KaMenuAbilitySel_fn_10223e10_10223e10.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "StringPageDestroyAll_10152f20.h"

uint32_t KaMenuAbilitySel_fn_10223e10(struct o_10145bc0_0 *self, uint32_t arg1, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    if (((uint8_t)arg1) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
        edx = in_edx;
    }
    else
    {
        if (self->a_0[0].f_14_4 == 1u)
        {
            goto L_10223e28;
        }
        eax = (uint32_t)self->a_0[0].f_14_4 - 1u;
        if (((uint32_t)eax) != 1u)
        {
            eax = ((uint32_t)eax) - 1u;
            edx = in_edx;
            goto L_10223e46;
        }
        eax = 0x3e5u;
    L_10223e2d:;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = StringPageDestroyAll((void *)((struct o_10145bc0_0 *)reg_ecx), eax, (*out_edx), 0xeu, eax, &pnx_callee_eax, &reg_ecx, out_edx);
        t2 = (*out_edx);
        *out_edx = t2;
        {
            reg_ecx = g_105781f8;
            t3 = (uint32_t)(XI_AT(-12) CTkHelp_SetHelpString((*out_eax), t1, 2u, &reg_ecx, out_edx));
        }
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
L_10223e46:;
    *out_edx = edx;
    return (uint32_t)eax;
L_10223e28:;
    eax = 0x39fu;
    goto L_10223e2d;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySel_fn_10223e10(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) KaMenuAbilitySel_fn_10223e10((struct o_10145bc0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
