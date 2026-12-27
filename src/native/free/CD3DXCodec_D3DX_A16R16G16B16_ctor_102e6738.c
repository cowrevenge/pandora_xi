/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e6738 */
#define XI_TYPED
#include "CD3DXCodec_D3DX_A16R16G16B16_ctor_102e6738.h"

/* not converted yet: CD3DXCodec_ctor */
#ifdef XI_JUDGE32
#include "CD3DXCodec_ctor_102e2047.h"
#ifdef XI_STACK
#define CD3DXCodec_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(CD3DXCodec_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a11), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define CD3DXCodec_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(CD3DXCodec_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a11), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t CD3DXCodec_ctor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define CD3DXCodec_ctor(sp, ...) (CD3DXCodec_ctor)(__VA_ARGS__)
#endif
void CD3DXCodec_D3DX_A16R16G16B16_ctor(struct o_102e622d_0 *param_1, struct o_102e53e6_1 *param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    CD3DXCodec_ctor(-16, (uintptr_t)param_1, (uintptr_t)param_2, 0x40, 1, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, 0x40, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx);
    param_1->f_0 = (struct o_10025260_v32 *)c_103463a0;
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef CD3DXCodec_ctor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodec_D3DX_A16R16G16B16_ctor(a0, a1, a2, a3, a4) (XI_SP(a2) CD3DXCodec_D3DX_A16R16G16B16_ctor((struct o_102e622d_0 *)(uintptr_t)(a0), (struct o_102e53e6_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
