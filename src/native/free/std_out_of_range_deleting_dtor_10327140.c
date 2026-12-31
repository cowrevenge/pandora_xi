/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327140 */
#define XI_TYPED
#include "std_out_of_range_deleting_dtor_10327140.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: std_out_of_range_dtor */
#ifdef XI_JUDGE32
#include "std_out_of_range_dtor_103270e6.h"
#ifdef XI_STACK
#define std_out_of_range_dtor(sp, a0, a1, a2, a3, a4, a6) (std_out_of_range_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6))
#else
#define std_out_of_range_dtor(sp, a0, a1, a2, a3, a4, a6) (std_out_of_range_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void std_out_of_range_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define std_out_of_range_dtor(sp, ...) (std_out_of_range_dtor)(__VA_ARGS__)
#endif
uintptr_t std_out_of_range_deleting_dtor(void *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (std_out_of_range_dtor(-8, (*out_ecx), 0u, edx, 0u, 0u, out_edx), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (!((uint32_t)arg1 & 1u))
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
        t4 = (*out_edx);
        edx = t4;
    }
    *out_edx = edx;
    return (uintptr_t)self;
    return eax;
}

#undef std_out_of_range_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define std_out_of_range_deleting_dtor(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) std_out_of_range_deleting_dtor((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
