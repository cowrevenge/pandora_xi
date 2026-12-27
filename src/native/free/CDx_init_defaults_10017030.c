/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017030 */
#define XI_TYPED
#include "CDx_init_defaults_10017030.h"
#include "GammaRamp_BuildRamps_10017160.h"

void CDx_init_defaults(struct o_10017030_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = 1069547520u;
    param_1->f_604 = 0x3fc00000;
    param_1->f_608 = 0x3fc00000;
    param_1->f_60c = 0x3fc00000;
    param_1->f_0 = (uintptr_t)c_10329e88;
    param_1->f_610 = 0x3f800000;
    param_1->f_614 = 0x3f800000;
    param_1->f_618 = 0x3f800000;
    ((XI_AT(-4) GammaRamp_BuildRamps((struct o_10017160_0 *)param_1, 0u, 0, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (uint32_t)(*out_eax));
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDx_init_defaults(a0, a1, a2, a3, a4, a5) (XI_SP(a1) CDx_init_defaults((struct o_10017030_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
