/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f55e4 */
#define XI_TYPED
#include "CD3DXBufferA16_scalar_deleting_dtor_102f55e4.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: CD3DXBufferA16_dtor */
#ifdef XI_JUDGE32
#include "CD3DXBufferA16_dtor_102f55c9.h"
#define CD3DXBufferA16_dtor(a0, a1, a2, a4, a5) (CD3DXBufferA16_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void CD3DXBufferA16_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uintptr_t CD3DXBufferA16_scalar_deleting_dtor(struct o_102f55e4_0 *self, uint32_t flag, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t entry_esi, uint32_t esi, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    uint32_t l_4;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t result = 0u;
    *out_esi = (uintptr_t)self;
    l_4 = entry_esi;
    (CD3DXBufferA16_dtor((uintptr_t)self, (uintptr_t)self, 0u, &pnx_callee_eax, &pnx_callee_edx), (uint32_t)pnx_callee_eax);
    if ((flag & 1u) != 0u)
    {
        operator_delete((uintptr_t)self, &pnx_callee_eax, &pnx_callee_ecx);
        *out_ecx = (uintptr_t)self;
    }
    result = (uintptr_t)self;
    *out_esi = entry_esi;
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBufferA16_scalar_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)CD3DXBufferA16_scalar_deleting_dtor((struct o_102f55e4_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
