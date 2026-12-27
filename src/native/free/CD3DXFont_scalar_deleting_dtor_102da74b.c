/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102da74b */
#define XI_TYPED
#include "CD3DXFont_scalar_deleting_dtor_102da74b.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: CD3DXFont_dtor */
#ifdef XI_JUDGE32
#include "CD3DXFont_dtor_102e7750.h"
#define CD3DXFont_dtor(a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) (CD3DXFont_dtor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
extern void CD3DXFont_dtor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uintptr_t CD3DXFont_scalar_deleting_dtor(struct o_102da74b_0 *self, uint32_t in_eax, uintptr_t in_edx, struct o_102da74b_0 *in_esi, uintptr_t saved_esi, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)self;
    (CD3DXFont_dtor(0x0u, (uintptr_t)self, in_eax, in_edx, (uintptr_t)in_esi, (uintptr_t)in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    if ((arg_0x4 & 1u) != 0u)
    {
        operator_delete((uintptr_t)self, &pnx_callee_eax, &pnx_callee_ecx);
        *out_ecx = (uintptr_t)self;
    }
    *out_esi = saved_esi;
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXFont_scalar_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)CD3DXFont_scalar_deleting_dtor((struct o_102da74b_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_102da74b_0 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
