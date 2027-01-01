/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10211330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndYesno_OnDecide_on_static_object_10211330.h"
#include "YkWndYesno_OnDecide_10211370.h"

uint32_t YkWndYesno_OnDecide_on_static_object(uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    { pnx_callee_eax = in_eax; return (YkWndYesno_OnDecide(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_of, in_pf, in_sf, in_zf, reg_esi, (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
}
