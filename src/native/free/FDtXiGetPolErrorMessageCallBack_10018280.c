/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10018280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXiGetPolErrorMessageCallBack_10018280.h"
#include "pol_error_message_show_ok_menu_100181d0.h"

void FDtXiGetPolErrorMessageCallBack(uint32_t param_1, uint32_t param_2, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    *out_eax = param_2;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = (pol_error_message_show_ok_menu(0u, XI_CAST(unsigned char *, (*out_ecx)), param_1, param_2, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    XI_GLOBAL(uint8_t, 0x10456d17u) = (uint8_t)(0u);
    *out_edx = edx;
    { *out_eax = eax; return; }
}
