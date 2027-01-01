/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10054390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_GetHeightScale_10054390.h"
#include "CMoSchedularTask_do_Stop_100543a0.h"

void YmElem_GetHeightScale(uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = (CMoSchedularTask_do_Stop(0u, XI_CAST(unsigned char *, self - 0x30u), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_pf, in_sf, in_zf, reg_esi, (pnx_sp0_src - 0x8u), self - 0x30u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), pnx_callee_eax); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    { *out_eax = (eax & 0xffffff00u) | 1u; return; }
}
