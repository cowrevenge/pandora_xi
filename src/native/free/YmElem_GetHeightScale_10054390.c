/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10054390 */
#define XI_TYPED
#include "YmElem_GetHeightScale_10054390.h"
#include "CMoSchedularTask_do_Stop_100543a0.h"

void YmElem_GetHeightScale(uint32_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-8) CMoSchedularTask_do_Stop(0u, (void *)(((struct o_100543a0_13 *)((unsigned char *)self - XI_BY(48, 96)))), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_pf, in_sf, in_zf, (struct o_100543a0_11 *)reg_esi, ((struct o_100543a0_13 *)((unsigned char *)self - XI_BY(48, 96))), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_GetHeightScale(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) YmElem_GetHeightScale((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
