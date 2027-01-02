/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a2a0 */
#define XI_TYPED
#include "CMediaType_operator_ne_1026a2a0.h"
#include "CMediaType_operator_eq_1026a230.h"

void CMediaType_operator_ne(struct o_10262680_3 *param_1, uint32_t in_cf, uint32_t in_df, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    struct o_1026a2a0_11 *in0_ecx = ((struct o_1026a2a0_11 *)(*out_ecx));
    struct o_1026a2a0_11 *self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_eax = (uintptr_t)param_1;
    *out_edx = in_edx;
    t1 = CMediaType_operator_eq(0u, (struct o_1026a230_1 *)self, (struct o_1026a230_2 *)param_1, 0u, in_cf, in_df, (struct o_1026a230_1 *)(*out_eax), (uintptr_t)self, reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = (-(eax != 0u)) + 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaType_operator_ne(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) CMediaType_operator_ne((struct o_10262680_3 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))
