/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100177e0 */
#define XI_TYPED
#include "D3DXAssembleShader_wrapper_100177e0.h"
#include "D3DXAssembleShader_102daa2d.h"

uint32_t D3DXAssembleShader_wrapper(struct o_100177e0_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base)
{
    XI_ENTER
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_eax = arg2;
    *out_ecx = (uintptr_t)(&self->a_4[0]);
    *out_edx = (uintptr_t)(&self->a_4[1]);
    t1 = XI_CALL_AT(-20, (uintptr_t)g_10329148, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (XI_AT(-32) D3DXAssembleShader(arg1, t1, arg2, &self->a_4[0], &self->a_4[1], &self->a_4[2], reg_ebx, reg_edi, (uint32_t)(*out_esi), in_fs_base, 0u, 0u, 0u, 0u, reg_ebp));
    t5 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t5;
    return ((uint32_t)t4 & 0xffffff00u) | (((int32_t)t4) >= 0);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXAssembleShader_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a4) D3DXAssembleShader_wrapper((struct o_100177e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9)))
