/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019a220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConfigLogRoutingMenu_do_OpenOrCloseByFlag_1019a220.h"
#include "CTkDrawMessageWindow_recalcStringNeckTime_toMAX_10162ef0.h"
#include "CTkDrawMessageWindow_fn_10162f30_10162f30.h"

void ConfigLogRoutingMenu_do_OpenOrCloseByFlag(uint32_t param_1, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (param_1 - 0xb9u > 3u)
    {
        edx = in_edx;
        goto L_1019a289;
    }
    switch (param_1 - 185u)
    {
    case 0: case 1: goto L_1019a235;
    case 2: case 3: goto L_1019a262;
    default: XI_TRAP(0u, "switch");
    }
    { *out_eax = 0; return; }
L_1019a235: ;
    *out_eax = param_1 - 0xb9u;
    { pnx_callee_eax = (*out_eax); t7 = CTkDrawMessageWindow_fn_10162f30(0u, (XI_GLOBAL(uint32_t, 0x1062193cu)), 0u, reg_ebx, in_edx, reg_ebx, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx); }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t9 = CTkDrawMessageWindow_fn_10162f30(0u, (XI_GLOBAL(uint32_t, 0x1062193cu)), 1u, reg_ebx, edx, reg_ebx, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx); }
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    *out_edx = edx;
    CTkDrawMessageWindow_recalcStringNeckTime_toMAX(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu))));
    t11 = (*out_edx);
    edx = t11;
    *out_edx = edx;
    { *out_eax = 1u; return; }
L_1019a262: ;
    *out_eax = param_1 - 0xb9u;
    { pnx_callee_eax = (*out_eax); t2 = CTkDrawMessageWindow_fn_10162f30(0u, (XI_GLOBAL(uint32_t, 0x10621940u)), 0u, reg_ebx, in_edx, reg_ebx, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx); }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t4 = CTkDrawMessageWindow_fn_10162f30(0u, (XI_GLOBAL(uint32_t, 0x10621940u)), 1u, reg_ebx, edx, reg_ebx, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx); }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    *out_edx = edx;
    CTkDrawMessageWindow_recalcStringNeckTime_toMAX(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621940u))));
    t6 = (*out_edx);
    edx = t6;
L_1019a289: ;
    *out_edx = edx;
    { *out_eax = 1u; return; }
}
