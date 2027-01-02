/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10291bc0 */
#define XI_TYPED
#include "SqhiNode_Init_10291bc0.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#include "SqMatrixConnect_Zero_1027eb20.h"
#include "sq_matrix44_copy_1027eb30.h"

void SqhiNode_Init(struct o_10291bc0_0 *param_1, struct o_1024f920_v109 *in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = 0u;
    param_1->f_0 = 0xd0001;
    param_1->f_8 = (uintptr_t)c_10291c30;
    param_1->f_c = (uintptr_t)c_10291c40;
    param_1->f_10 = (uintptr_t)c_10291c80;
    param_1->f_14 = (uint8_t)0xff;
    param_1->f_18 = (uintptr_t)c_10292000;
    param_1->f_1c = 0xffffffff;
    param_1->f_20 = 0;
    param_1->f_64 = 0;
    param_1->f_68 = 0;
    param_1->f_6c = 0;
    param_1->f_70 = 0;
    (SqMatrixConnect_SetIdentity((struct o_1027ebf0_0 *)in_edi, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    param_1->f_74 = (uint8_t)0xff;
    SqMatrixConnect_Zero((struct o_10001520_v178 *)(in_esi + 120), (*out_edx), 0u, (*out_edx));
    (sq_matrix44_copy((uint32_t)in_esi + 184u, (uintptr_t)in_edi, 0u), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqhiNode_Init(a0, a1, a2, a3, a4, a5) SqhiNode_Init((struct o_10291bc0_0 *)(uintptr_t)(a0), (struct o_1024f920_v109 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
