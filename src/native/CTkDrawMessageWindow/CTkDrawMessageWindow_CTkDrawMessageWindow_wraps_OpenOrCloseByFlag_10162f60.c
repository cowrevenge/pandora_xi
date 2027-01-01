/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10162f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_10162f60.h"
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_ToggleTo_10162fb0.h"
#include "CTkDrawMessageWindow_fn_10162f30_10162f30.h"

void CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag(uint32_t param_1, uint32_t in_ebx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    *out_eax = (XI_GLOBAL(uint32_t, 0x10621940u));
    t1 = (XI_GLOBAL(uint32_t, 0x10621940u));
    { pnx_callee_eax = (*out_eax); t2 = CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_ToggleTo(0u, reg_ebx, reg_edi, in_edx, (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), t1, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    if (eax == 0u) goto L_10162f94;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t4 = CTkDrawMessageWindow_fn_10162f30(0u, (XI_GLOBAL(uint32_t, 0x1062193cu)), 0u, reg_ebx, edx, reg_ebx, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx); }
    eax = t4;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t5 = CTkDrawMessageWindow_fn_10162f30(0u, (XI_GLOBAL(uint32_t, 0x1062193cu)), 1u, reg_ebx, (XI_GLOBAL(uint32_t, 0x1062193cu)), reg_ebx, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx); }
    eax = t5;
    *out_esi = in_esi;
    { *out_eax = eax; return; }
L_10162f94: ;
    *out_eax = (XI_GLOBAL(uint32_t, 0x1062193cu));
    t6 = (XI_GLOBAL(uint32_t, 0x1062193cu));
    { pnx_callee_eax = (*out_eax); t7 = CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_ToggleTo(0u, reg_ebx, reg_edi, edx, (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), t6, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    eax = t7;
    *out_esi = in_esi;
    { *out_eax = eax; return; }
}
