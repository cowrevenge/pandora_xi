/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10261290 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CBaseFilter_ctor_with_hr_10261290.h"
#include "CUnknown_ctor_102659d0.h"

void CBaseFilter_ctor_with_hr(struct o_10261290_0 *param_1, uint32_t param_2, uintptr_t param_3, uint32_t param_4, struct o_1000f790_1 *param_5, uint32_t param_6, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_eax = param_3;
    *out_esi = (uint32_t)(*out_ecx);
    *out_ecx = in_esi;
    *out_edx = param_4;
    uint32_t uVar1;
    (CUnknown_ctor((struct o_102659d0_0 *)param_1, param_2, param_3, param_3, 0u, (*out_edx), out_eax), (*out_eax));
    param_1->a_0[0].f_14 = 0;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x18, 0x30)) = 0;
    param_1->f_20 = 0;
    param_1->f_24 = 0;
    param_1->f_28 = param_5->f_0;
    param_1->f_2c = param_5->f_4;
    param_1->f_30 = param_5->f_8;
    uVar1 = param_5->f_c;
    param_1->f_3c = 0;
    param_1->f_40 = 0;
    param_1->f_34 = uVar1;
    param_1->f_44 = 0;
    param_1->f_38 = param_4;
    param_1->f_48 = 1;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseFilter_ctor_with_hr(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) CBaseFilter_ctor_with_hr((struct o_10261290_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (struct o_1000f790_1 *)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
