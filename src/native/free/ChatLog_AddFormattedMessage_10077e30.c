/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10077e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ChatLog_AddFormattedMessage_10077e30.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "fn_10314982_10314982.h"

uint32_t ChatLog_AddFormattedMessage(uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t t1;
    uint32_t t2;

    xi_st32(pnx_sp0 + (-1032), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1036), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    xi_st8(pnx_sp0 + (-1028), (uint8_t)(0x9du));
    xi_st8(pnx_sp0 + (-1027), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-1026), (uint8_t)(0u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
    { xi_st32(pnx_sp0 + (-1032), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-1028), (uint32_t)(xi_ld32(pnx_sp0 + (-1028)))); pnx_callee_eax = (*out_eax); t1 = fn_10314982(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(8)), reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x418u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1028))));
    xi_st32(pnx_sp0 + (-1052), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    { pnx_callee_eax = (*out_eax); ChatLog_AddMessage(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 1u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1028)), 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x420u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    return t1;
}
