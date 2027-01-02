/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10109fb0 */
#define XI_TYPED
#include "GNString_Encode_10109fb0.h"
#include "GNString_EncodeInto_10109f10.h"
#include "GNString__copyData_101092c0.h"

void GNString_Encode(struct o_10109fb0_0 *param_1, struct o_10109fb0_1 *param_2, uint32_t param_3, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    if (param_1->f_4 == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)param_1->f_4;
        eax = ((struct o_1000d400_0 *)eax)->f_4;
    }
    *out_edx = in_edx;
    (XI_AT(-12) GNString__copyData((struct o_101092c0_0 *)param_2, (struct o_10001520_v178 *)eax, 0u, eax, reg_ebx, (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx));
    t1 = (*out_edx);
    edx = t1;
    {
        pnx_callee_eax = (uintptr_t)((struct o_1002c800_v1 *)(*out_eax));
        (XI_AT(-12) GNString_EncodeInto(0u, (struct o_10109f10_1 *)param_2, (*out_edx), reg_esi, (struct o_10109f10_1 *)reg_esi, param_3, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    }
    reg_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString_Encode(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) GNString_Encode((struct o_10109fb0_0 *)(uintptr_t)(a0), (struct o_10109fb0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
