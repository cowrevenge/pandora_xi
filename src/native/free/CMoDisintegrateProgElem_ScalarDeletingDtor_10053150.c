/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10053150 */
#define XI_TYPED
#include "CMoDisintegrateProgElem_ScalarDeletingDtor_10053150.h"
#include "CMoDisintegrateProgElem_ScalarDeletingDtor_shared_step_10063c60.h"

/* not converted yet: YmElem_dtor */
extern void YmElem_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmElem_dtor(sp, ...) (YmElem_dtor)(__VA_ARGS__)

void CMoDisintegrateProgElem_ScalarDeletingDtor(uint32_t param_1, uint32_t param_2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    *out_esi = (uintptr_t)((struct o_10052c00_10 *)(*out_ecx));
    *out_eax = (CMoDisintegrateProgElem_ScalarDeletingDtor_shared_step((struct o_10063c60_0 *)((struct o_10052c00_10 *)(*out_ecx)), (*out_eax), out_edx), 0u);
    *out_eax = (YmElem_dtor(-4, 0x0u, 0u, in_esi, in_ebx, in_edi, in_esi, in_pf, in_sf, in_zf, in_ebx, in_edi, in_esi, &pnx_callee_af, &pnx_callee_cf, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_10028710, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)((struct o_10052c00_10 *)(*out_ecx)), (uintptr_t)(*out_edx), 1u, (uintptr_t)in_esi);
    }
    *out_eax = param_1;
    return;
}

#undef YmElem_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDisintegrateProgElem_ScalarDeletingDtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) CMoDisintegrateProgElem_ScalarDeletingDtor((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))