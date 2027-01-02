/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10053e00 */
#define XI_TYPED
#include "CMoGeneratorClone_InitDefaultParams_10053e00.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"
#include "YmGenerater_fn_1006c0f0_1006c0f0.h"

void CMoGeneratorClone_InitDefaultParams(struct o_10053e00_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    if (param_1->f_a4 != 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = param_1->f_a4;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = in_edx;
            t1 = ((XI_AT(-16) YmGenerater_fn_1006c0f0(0x40u, 1u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
        param_1->f_a4 = eax;
        *out_edx = (uint32_t)edx;
        {
            *out_ecx = eax;
            BeginEffectOffscreenPass_shared_step((*out_eax), out_ecx, out_edx);
        }
        t3 = (*out_edx);
        edx = t3;
        param_1->f_78 = 0x3f800000u;
        param_1->f_7c = 0x3f800000u;
        param_1->f_80 = 0x3f800000u;
        param_1->f_84 = 0x3f800000u;
        param_1->f_88 = 0x3f800000u;
        param_1->f_8c = 0x3f800000u;
    }
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = param_1->f_a4;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoGeneratorClone_InitDefaultParams(a0, a1, a2, a3, a4, a5) (XI_SP(a1) CMoGeneratorClone_InitDefaultParams((struct o_10053e00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
