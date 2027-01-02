/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f6fbf */
#define XI_TYPED
#include "D3DX_inflateReset_102f6fbf.h"
#include "D3DX_inflate_blocks_reset_103084da.h"

uint32_t D3DX_inflateReset(struct o_102f6fbf_0 *arg1, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    struct o_102f6fbf_v10 *ecx;
    uint32_t t1;
    struct o_102f6fbf_v16 *t2;
    uintptr_t t3;
    if (arg1 == 0)
    {
        goto L_102f6ffa;
    }
    if (arg1->f_1c == 0)
    {
        goto L_102f6ffa;
    }
    ecx = arg1->f_1c;
    arg1->f_14 = 0u;
    arg1->f_8 = 0u;
    arg1->f_18 = 0u;
    t1 = (-(ecx->f_c != 0u)) & 7u;
    ecx->f_0 = t1;
    t2 = arg1->f_1c->f_14;
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-20) D3DX_inflate_blocks_reset(0u, (void *)ecx, (struct o_103084da_2 *)t2, (struct o_103084da_3 *)arg1, 0, reg_ebx, reg_edi, 0u, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    *out_edx = t3;
    return 0u;
L_102f6ffa:;
    *out_edx = 0u;
    return 0xfffffffeu;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_inflateReset(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) D3DX_inflateReset((struct o_102f6fbf_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
