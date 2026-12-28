/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10326f85 */
#define XI_TYPED
#include "std_logic_error_deleting_dtor_10326f85.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: std_logic_error_dtor */
#ifdef XI_JUDGE32
#include "std_logic_error_dtor_10326f48.h"
#ifdef XI_STACK
#define std_logic_error_dtor(sp, a0, a1, a2, a3, a4, a6) (std_logic_error_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6))
#else
#define std_logic_error_dtor(sp, a0, a1, a2, a3, a4, a6) (std_logic_error_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void std_logic_error_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define std_logic_error_dtor(sp, ...) (std_logic_error_dtor)(__VA_ARGS__)
#endif
uintptr_t std_logic_error_deleting_dtor(void *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    t1 = (std_logic_error_dtor(-4, (*out_ecx), 0u, edx, 0u, 0u, out_edx), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        (XI_AT(-12) operator_delete((uintptr_t)self, &pnx_callee_eax, out_ecx));
        t4 = (*out_edx);
        edx = t4;
    }
    *out_edx = edx;
    return (uintptr_t)self;
    return eax;
}

#undef std_logic_error_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define std_logic_error_deleting_dtor(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) std_logic_error_deleting_dtor((void *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
