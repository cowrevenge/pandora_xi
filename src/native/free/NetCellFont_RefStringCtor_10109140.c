/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10109140 */
#define XI_TYPED
#include "NetCellFont_RefStringCtor_10109140.h"
#include "GNString__copyData_101092c0.h"
#include "GNString_set__rec_const_10109100.h"

void NetCellFont_RefStringCtor(struct o_10109120_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    param_1->f_0 = (uintptr_t)c_10332e30;
    *out_edx = in_edx;
    GNString_set__rec_const((struct o_1000d400_0 *)param_1, (*out_eax));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
    (XI_AT(-12) GNString__copyData((struct o_101092c0_0 *)ecx, (struct o_10001520_v178 *)param_2, 0u, param_2, reg_ebx, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_RefStringCtor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) NetCellFont_RefStringCtor((struct o_10109120_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
