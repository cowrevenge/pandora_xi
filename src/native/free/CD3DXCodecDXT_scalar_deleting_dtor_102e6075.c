/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e6075 */
#define XI_TYPED
#include "CD3DXCodecDXT_scalar_deleting_dtor_102e6075.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: CD3DXCodecDXT_dtor */
#ifdef XI_JUDGE32
#include "CD3DXCodecDXT_dtor_102e1b6b.h"
#ifdef XI_STACK
#define CD3DXCodecDXT_dtor(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) (CD3DXCodecDXT_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define CD3DXCodecDXT_dtor(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) (CD3DXCodecDXT_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void CD3DXCodecDXT_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CD3DXCodecDXT_dtor(sp, ...) (CD3DXCodecDXT_dtor)(__VA_ARGS__)
#endif
uintptr_t CD3DXCodecDXT_scalar_deleting_dtor(struct o_102e6075_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (CD3DXCodecDXT_dtor(-8, (uintptr_t)((struct o_102e6075_0 *)(*out_ecx)), 0u, 0u, 0u, edx, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        *out_edx = edx;
        (XI_AT(-12) operator_delete((uintptr_t)self, &pnx_callee_eax, out_ecx));
        t4 = (uint32_t)(*out_edx);
        edx = t4;
    }
    *out_edx = edx;
    return (uintptr_t)self;
    return eax;
}

#undef CD3DXCodecDXT_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodecDXT_scalar_deleting_dtor(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) CD3DXCodecDXT_scalar_deleting_dtor((struct o_102e6075_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
