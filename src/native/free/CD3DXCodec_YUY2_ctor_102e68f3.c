/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e68f3 */
#define XI_TYPED
#include "CD3DXCodec_YUY2_ctor_102e68f3.h"

/* not converted yet: CD3DXCodecYUV_ctor */
#ifdef XI_JUDGE32
#include "CD3DXCodecYUV_ctor_102e5402.h"
#ifdef XI_STACK
#define CD3DXCodecYUV_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(CD3DXCodecYUV_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define CD3DXCodecYUV_ctor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(CD3DXCodecYUV_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t CD3DXCodecYUV_ctor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CD3DXCodecYUV_ctor(sp, ...) (CD3DXCodecYUV_ctor)(__VA_ARGS__)
#endif
void CD3DXCodec_YUY2_ctor(struct o_102e68db_0 *param_1, struct o_102e53e6_1 *param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    CD3DXCodecYUV_ctor(-8, (uintptr_t)param_1, (uintptr_t)param_2, 0u, 0u, 0u, (*out_edx), 0u, 0u, out_eax, &pnx_callee_ecx, out_edx);
    param_1->f_0 = (struct o_10025260_v32 *)c_10346410;
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef CD3DXCodecYUV_ctor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodec_YUY2_ctor(a0, a1, a2, a3, a4) (XI_SP(a2) CD3DXCodec_YUY2_ctor((struct o_102e68db_0 *)(uintptr_t)(a0), (struct o_102e53e6_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
