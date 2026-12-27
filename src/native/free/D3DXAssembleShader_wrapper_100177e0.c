/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100177e0 */
#define XI_TYPED
#include "D3DXAssembleShader_wrapper_100177e0.h"

/* not converted yet: D3DXAssembleShader */
#ifdef XI_JUDGE32
#include "D3DXAssembleShader_102daa2d.h"
#define D3DXAssembleShader(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(D3DXAssembleShader)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#else
extern uintptr_t D3DXAssembleShader(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t D3DXAssembleShader_wrapper(struct o_100177e0_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_eax = arg2;
    *out_ecx = (uintptr_t)(&self->p_4);
    *out_edx = (uintptr_t)(&self->a_8[0]);
    t1 = XI_CALL((uintptr_t)g_10329148, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = D3DXAssembleShader(arg1, t1, arg2, (uintptr_t)(&self->p_4), (uintptr_t)(&self->a_8[0]), (uintptr_t)(&self->a_8[0].a_4[0]), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u);
    t5 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t5;
    return ((uint32_t)t4 & 0xffffff00u) | (((int32_t)t4) >= 0);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXAssembleShader_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) D3DXAssembleShader_wrapper((struct o_100177e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
