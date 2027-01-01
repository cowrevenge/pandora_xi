/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10162f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a_10162f00.h"
#include "CTkDrawMessageWindow_fn_10162f30_10162f30.h"

void CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a(uint32_t arg1, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_eax = (XI_GLOBAL(uint32_t, 0x1062193cu));
    t1 = (XI_GLOBAL(uint32_t, 0x1062193cu));
    { pnx_callee_eax = (*out_eax); t2 = CTkDrawMessageWindow_fn_10162f30(0u, t1, arg1, reg_ebx, in_edx, reg_ebx, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx); }
    t3 = (*out_edx);
    { pnx_callee_eax = (*out_eax); CTkDrawMessageWindow_fn_10162f30(0u, (XI_GLOBAL(uint32_t, 0x10621940u)), arg1, reg_ebx, t3, reg_ebx, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx); }
    return;
}
