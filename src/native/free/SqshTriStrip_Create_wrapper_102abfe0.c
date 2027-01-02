/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102abfe0 */
#define XI_TYPED
#include "SqshTriStrip_Create_wrapper_102abfe0.h"
#include "SqshTriStrip_Create_102aa2f0.h"
#include "SqshTriStrip_in_file_sqshTriStrip_b_102ac050.h"

void SqshTriStrip_Create_wrapper(uintptr_t param_1, void *param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, struct x_XiDateTime *param_6, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    struct o_102abfe0_v7 *eax;
    uintptr_t edx;
    uintptr_t esi;
    struct o_102abfe0_v7 *t1;
    uint32_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = ((XI_AT(-8) SqshTriStrip_Create(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_102abfe0_v7 *)pnx_callee_eax));
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    if (eax == 0)
    {
        esi = (uintptr_t)eax;
    }
    else
    {
        esi = (uintptr_t)eax;
        *out_edx = param_1;
        ((XI_AT(-36) SqshTriStrip_in_file_sqshTriStrip_b_102ac050((*out_edx), (struct o_102ac050_1 *)((struct o_102abfe0_v7 *)esi), param_1, param_2, param_3, param_4, param_5, param_6, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t3 = (*out_edx);
        edx = t3;
    }
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = esi;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshTriStrip_Create_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) SqshTriStrip_Create_wrapper((uintptr_t)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (struct x_XiDateTime *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
