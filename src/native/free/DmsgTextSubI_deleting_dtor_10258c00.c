/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258c00 */
#define XI_TYPED
#include "DmsgTextSubI_deleting_dtor_10258c00.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: DmsgTextSubI_wraps_dtor */
#ifdef XI_JUDGE32
#include "DmsgTextSubI_wraps_dtor_10258be0.h"
#define DmsgTextSubI_wraps_dtor(a0, a1, a3, a4, a5) (DmsgTextSubI_wraps_dtor)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void DmsgTextSubI_wraps_dtor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uintptr_t DmsgTextSubI_deleting_dtor(uintptr_t *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    t1 = (uint32_t)((uint32_t)(DmsgTextSubI_wraps_dtor((uintptr_t)self, eax, out_ecx, out_edx, &pnx_callee_esi), 0u));
    t2 = (*out_ecx);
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
        operator_delete((uintptr_t)self, &pnx_callee_eax, out_ecx);
        t4 = (uint32_t)(*out_edx);
        edx = t4;
    }
    *out_edx = edx;
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgTextSubI_deleting_dtor(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)DmsgTextSubI_deleting_dtor((uintptr_t *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
