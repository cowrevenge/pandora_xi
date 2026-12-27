/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10053e00 */
#define XI_TYPED
#include "CMoGeneratorClone_InitDefaultParams_10053e00.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"
#include "YmGenerater_fn_1006c0f0_1006c0f0.h"

void CMoGeneratorClone_InitDefaultParams(struct o_10053e00_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    uintptr_t uVar1;
    if (param_1->a_0[41].f_0 == 0)
    {
        uVar1 = ((XI_AT(-12) YmGenerater_fn_1006c0f0(64u, 1u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
        param_1->a_0[41].f_0 = uVar1;
        (BeginEffectOffscreenPass_shared_step((*out_eax), &pnx_callee_ecx, out_edx), 0u);
        param_1->a_0[30].f_0 = 0x3f800000;
        param_1->a_0[31].f_0 = 0x3f800000;
        param_1->a_0[32].f_0 = 0x3f800000;
        param_1->a_0[33].f_0 = 0x3f800000;
        param_1->a_0[34].f_0 = 0x3f800000;
        param_1->a_0[35].f_0 = 0x3f800000;
    }
    *out_eax = param_1->a_0[41].f_0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoGeneratorClone_InitDefaultParams(a0, a1, a2, a3, a4, a5) (XI_SP(a1) CMoGeneratorClone_InitDefaultParams((struct o_10053e00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
