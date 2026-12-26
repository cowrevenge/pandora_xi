/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f86b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_AddMessage32_101f86b0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"

void YkWindows_AddMessage32(uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
*out_eax = CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, 0u), (*out_ecx), 32u, in_cf, in_df, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_edi, (pnx_esp - 0x8u), out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
return;
/* COW_LIFTED END */
}
