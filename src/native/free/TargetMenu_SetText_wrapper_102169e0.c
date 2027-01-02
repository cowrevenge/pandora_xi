/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102169e0 */
#define XI_TYPED
#include "TargetMenu_SetText_wrapper_102169e0.h"
#include "CTkHelp_SetHelpString_wrapper_shared_step_10216a50.h"
#include "TargetMenu_SetText_10150ce0.h"

uint32_t TargetMenu_SetText_wrapper(struct o_102169e0_0 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (self->f_30 == ((uint32_t)((int16_t)arg1)))
    {
        eax = (uint32_t)((int16_t)arg1);
    }
    else
    {
        if (g_1057847c == 0)
        {
            eax = (uint32_t)((int16_t)arg1);
        }
        else
        {
            reg_eax = (uint32_t)((int16_t)arg1);
            *out_edx = in_edx;
            t1 = (uintptr_t)(XI_AT(-20) CTkHelp_SetHelpString_wrapper_shared_step((uintptr_t)((void *)(*out_ecx)), (uint32_t)((int16_t)arg1), (*out_edx), out_ecx, out_edx));
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
            reg_eax = eax;
            t3 = (uint32_t)(XI_AT(-20) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, eax, 2u, reg_eax, edx, reg_esi, out_edx));
            eax = t3;
        }
        self->f_30 = (uint16_t)((uint16_t)arg1);
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_SetText_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a3) TargetMenu_SetText_wrapper((struct o_102169e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
