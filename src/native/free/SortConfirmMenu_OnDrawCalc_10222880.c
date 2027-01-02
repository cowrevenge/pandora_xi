/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10222880 */
#define XI_TYPED
#include "SortConfirmMenu_OnDrawCalc_10222880.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "KaHelpMes_IsEmpty_10221740.h"

uintptr_t SortConfirmMenu_OnDrawCalc(struct o_10222880_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = g_105781f8;
    t2 = KaHelpMes_IsEmpty((struct o_10221740_0 *)(t1 + 0x20u));
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        edx = t3;
        if (self->a_0[0].f_1c_4 == 0)
        {
            eax = self->a_0[0].f_1c_4;
        }
        else
        {
            eax = self->a_0[0].f_1c_4;
            *out_eax = eax;
            *out_edx = (uint32_t)edx;
            {
                reg_ecx = g_105781f8;
                t4 = (uint32_t)(XI_AT(-16) CTkHelp_SetHelpString((*out_eax), eax, 1u, &reg_ecx, out_edx));
            }
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SortConfirmMenu_OnDrawCalc(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) SortConfirmMenu_OnDrawCalc((struct o_10222880_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
