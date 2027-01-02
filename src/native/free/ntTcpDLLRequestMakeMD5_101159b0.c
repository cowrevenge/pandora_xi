/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101159b0 */
#define XI_TYPED
#include "ntTcpDLLRequestMakeMD5_101159b0.h"
#include "ntTcpDLLRequestMakeMD5_shared_step_10116d80.h"

void ntTcpDLLRequestMakeMD5(struct o_101158a0_0 *param_1, struct o_100be760_v3108 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    struct o_10115820_v20 *eax;
    uintptr_t t1;
    if (param_1->f_4f1a8 == 0u)
    {
        eax = param_1->f_4f1ac;
        goto L_101159c9;
    }
    reg_esi = in_esi;
    {
        *out_eax = 0u;
        return;
    }
L_101159c9:;
    t1 = eax->f_138;
    ((XI_AT(-24) ntTcpDLLRequestMakeMD5_shared_step((struct o_10116d80_0 *)eax, t1, (struct o_10116d80_2 *)(&eax->f_10), (struct o_1001b990_1 *)param_2, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    param_1->f_4f1a8 = 0xeu;
    reg_esi = in_esi;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLRequestMakeMD5(a0, a1, a2, a3, a4, a5) (XI_SP(a2) ntTcpDLLRequestMakeMD5((struct o_101158a0_0 *)(uintptr_t)(a0), (struct o_100be760_v3108 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
