/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10294540 */
#define XI_TYPED
#include "SqmoFrameChannel_Create_wrapper_10294540.h"
#include "SqmoFrameChannel_Create_10293fa0.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_e_wrapper_10294570.h"

void SqmoFrameChannel_Create_wrapper(uintptr_t param_1, uintptr_t param_2, uint32_t param_3, struct o_10001520_v178 *param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    struct o_10293fa0_v3 *eax;
    struct o_10293fa0_v3 *esi;
    struct o_10293fa0_v3 *t1;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-8) SqmoFrameChannel_Create(0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10293fa0_v3 *)pnx_callee_eax));
    }
    eax = t1;
    ((XI_AT(-28) SqmoFrameChannel_in_file_sqmoFrameChannel_e_wrapper((struct o_10294570_0 *)eax, param_1, param_2, param_3, param_4, reg_ebx, reg_edi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    esi = eax;
    reg_esi = in_esi;
    {
        *out_eax = (uintptr_t)esi;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoFrameChannel_Create_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) SqmoFrameChannel_Create_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_10001520_v178 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
