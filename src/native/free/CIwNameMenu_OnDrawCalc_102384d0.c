/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102384d0 */
#define XI_TYPED
#include "CIwNameMenu_OnDrawCalc_102384d0.h"
#include "FsKeyboard_just_10124070.h"

uintptr_t CIwNameMenu_OnDrawCalc(struct o_101a62e0_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    struct o_100013c0_v172 *t3;
    uintptr_t t4;
    uint32_t t5;
    if (((uint8_t)arg1) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
        edx = in_edx;
    }
    else
    {
        *out_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
        *out_edx = in_edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t1 = (FsKeyboard_just((struct o_10123f40_0 *)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8)), 0x4eu, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t2 = (uint32_t)(*out_edx);
        if (((uint8_t)t1) == 0u)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            edx = t2;
            *out_eax = (uintptr_t)self->f_0;
            *out_edx = edx;
            t3 = self->f_0;
            t4 = XI_CALL_AT(-4, (uintptr_t)(*(uint32_t *)((unsigned char *)t3 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)0u);
            t5 = (uint32_t)(*out_edx);
            eax = t4;
            edx = t5;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwNameMenu_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CIwNameMenu_OnDrawCalc((struct o_101a62e0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
