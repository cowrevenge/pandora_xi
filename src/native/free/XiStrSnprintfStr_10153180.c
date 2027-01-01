/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10153180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiStrSnprintfStr_10153180.h"
#include "TargetMenu_FormatMessageWithArgs_10153a40.h"

uint32_t XiStrSnprintfStr(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t t1;
    uint32_t t2;

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(24))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_edx = arg1;
    { pnx_callee_eax = reg_eax; t1 = TargetMenu_FormatMessageWithArgs(0u, arg4, arg5, (uint32_t)(pnx_sp0_src + (uint32_t)(24)), arg1, arg2, arg3, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
}
