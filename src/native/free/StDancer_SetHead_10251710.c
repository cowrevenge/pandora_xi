/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10251710 */
#define XI_TYPED
#include "StDancer_SetHead_10251710.h"
#include "StAvatar_Teardown_1024d1a0.h"

uintptr_t StDancer_SetHead(struct o_10251710_0 *self, uintptr_t arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    if (((int32_t)arg1) < 0)
    {
        eax = arg1;
    }
    else
    {
        if (((int32_t)arg1) >= 8)
        {
            eax = arg1;
        }
        else
        {
            t1 = self->f_4;
            self->f_10 = arg1;
            if ((t1 & 4u) == 0u)
            {
                eax = arg1;
            }
            else
            {
                edx = ((uint32_t)in_edx & 0xffffff00u) | t1;
                reg_eax = arg1;
                t2 = (XI_AT(-16) StAvatar_Teardown(0u, arg1, reg_ebx, reg_edi, reg_esi, reg_ebx, reg_edi, reg_esi, (uintptr_t)(((struct o_10669158 *)&g_10668c78.a_0[0].p_4e0)), 0xffffffffu, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
                eax = t2;
            }
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StDancer_SetHead(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a6) StDancer_SetHead((struct o_10251710_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5))))
