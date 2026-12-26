/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10258760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_FormatTextAtC_10258760.h"
#include "DmsgText_ExpandFormCodes_10258450.h"
#include "XiString_c_str_1018d470.h"

void DmsgText_FormatTextAtC(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t t1;
    uint32_t t2;

    t1 = (uint32_t)(uintptr_t)((XiString_c_str((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu), &pnx_callee_eax), pnx_callee_eax));
    *out_edx = arg1;
    (DmsgText_ExpandFormCodes(0u, XI_CAST(unsigned char *, arg2), arg1, arg2, arg3, t1, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    return;
}
