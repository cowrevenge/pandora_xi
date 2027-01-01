/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f6fbf */
#define XI_TYPED
#include "D3DX_inflateReset_102f6fbf.h"

/* not converted yet: D3DX_inflate_blocks_reset */
#ifdef XI_JUDGE32
#include "D3DX_inflate_blocks_reset_103084da.h"
#ifdef XI_STACK
#define D3DX_inflate_blocks_reset(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) (D3DX_inflate_blocks_reset)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define D3DX_inflate_blocks_reset(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) (D3DX_inflate_blocks_reset)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void D3DX_inflate_blocks_reset(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define D3DX_inflate_blocks_reset(sp, ...) (D3DX_inflate_blocks_reset)(__VA_ARGS__)
#endif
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
        (D3DX_inflate_blocks_reset(-20, 0x0u, (uintptr_t)ecx, (uintptr_t)t2, (uintptr_t)arg1, 0u, reg_ebx, reg_edi, 0u, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t3 = (*out_edx);
    *out_edx = t3;
    return 0u;
L_102f6ffa:;
    *out_edx = 0u;
    return 0xfffffffeu;
}

#undef D3DX_inflate_blocks_reset

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_inflateReset(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) D3DX_inflateReset((struct o_102f6fbf_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
