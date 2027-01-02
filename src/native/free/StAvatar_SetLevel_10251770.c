/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10251770 */
#define XI_TYPED
#include "StAvatar_SetLevel_10251770.h"
#include "StAvatar_Start_10250820.h"

void StAvatar_SetLevel(struct o_10251770_0 *self, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t edx;
    uint32_t t1;
    if (((int32_t)arg1) >= 0)
    {
        if (((int32_t)arg1) < 5)
        {
            t1 = self->f_4;
            self->f_18 = arg1;
            if ((t1 & 4u) != 0u)
            {
                edx = ((uint32_t)in_edx & 0xffffff00u) | t1;
                {
                    pnx_callee_eax = reg_eax;
                    (XI_AT(-12) StAvatar_Start(0u, (uintptr_t)self, (struct o_10250820_2 *)(((struct o_10669158 *)&g_10668c78.a_0[0].p_4e0)), arg1, reg_edi, reg_edx, reg_esi, in_fswx, reg_edi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
                }
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetLevel(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a6) StAvatar_SetLevel((struct o_10251770_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5)))
