/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10126c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEventMenber_GetNextEventMsg_10126c60.h"
#include "CTkEventMenber_GetNextEventMsg_clear_global_helper_1012a340.h"
#include "CTkMsgWinData_copy_line_with_wrap_1012a4f0.h"
#include "CTkMsgWinData_get_line_count_1012a4e0.h"
#include "NetCellFont_ClearBuffers_1012a3b0.h"
#include "NetCellFont_GetByte9_1012a410.h"
#include "NetCellFont_GetWord1A_1012a400.h"
#include "NetCellFont_InitTextLayout_1012a360.h"
#include "NetCellFont_SetString_1012a420.h"
#include "fn_10312090_10312090.h"
#include "free_allmul_10315c20_10315c20.h"

uint32_t CTkEventMenber_GetNextEventMsg(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24cu;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t loc_228;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10126c86u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-572)); in_esi = xi_ld32(pnx_sp0 + (-568)); in_ebp = xi_ld32(pnx_sp0 + (-564)); in_ebx = xi_ld32(pnx_sp0 + (-560)); *out_ebp = xi_ld32(pnx_sp0 + (-564)); *out_ebx = xi_ld32(pnx_sp0 + (-560)); *out_edi = xi_ld32(pnx_sp0 + (-572)); *out_esi = xi_ld32(pnx_sp0 + (-568)); goto E_10126c86;
    case 0x10126c95u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-572)); in_esi = xi_ld32(pnx_sp0 + (-568)); in_ebp = xi_ld32(pnx_sp0 + (-564)); in_ebx = xi_ld32(pnx_sp0 + (-560)); *out_ebp = xi_ld32(pnx_sp0 + (-564)); *out_ebx = xi_ld32(pnx_sp0 + (-560)); *out_edi = xi_ld32(pnx_sp0 + (-572)); *out_esi = xi_ld32(pnx_sp0 + (-568)); goto E_10126c95;
    case 0x10126c9au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-572)); in_esi = xi_ld32(pnx_sp0 + (-568)); in_ebp = xi_ld32(pnx_sp0 + (-564)); in_ebx = xi_ld32(pnx_sp0 + (-560)); *out_ebp = xi_ld32(pnx_sp0 + (-564)); *out_ebx = xi_ld32(pnx_sp0 + (-560)); *out_edi = xi_ld32(pnx_sp0 + (-572)); *out_esi = xi_ld32(pnx_sp0 + (-568)); goto E_10126c9a;
    case 0x10126ca9u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-572)); in_esi = xi_ld32(pnx_sp0 + (-568)); in_ebp = xi_ld32(pnx_sp0 + (-564)); in_ebx = xi_ld32(pnx_sp0 + (-560)); *out_ebp = xi_ld32(pnx_sp0 + (-564)); *out_ebx = xi_ld32(pnx_sp0 + (-560)); *out_edi = xi_ld32(pnx_sp0 + (-572)); *out_esi = xi_ld32(pnx_sp0 + (-568)); goto E_10126ca9;
    case 0x10126cb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; goto E_10126cb6;
    case 0x10126cd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; goto E_10126cd8;
    case 0x10126cdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; goto E_10126cdc;
    case 0x10126ce4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; goto E_10126ce4;
    case 0x10126cf6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; goto E_10126cf6;
    case 0x10126d1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10126d1f;
    case 0x10126d28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10126d28;
    case 0x10126d3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; goto E_10126d3a;
    case 0x10126d4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; goto E_10126d4b;
    case 0x10126d52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10126d52;
    case 0x10126d9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; zf = in_zf; loc_228 = xi_ld32(pnx_sp0 + (-552)); goto E_10126d9f;
    case 0x10126da8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_10126da8;
    case 0x10126db3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_10126db3;
    case 0x10126db7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_10126db7;
    case 0x10126dd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_10126dd5;
    case 0x10126ddeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_10126dde;
    case 0x10126de0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_10126de0;
    case 0x10126de9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_10126de9;
    case 0x10126decu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_10126dec;
    case 0x10126df2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_10126df2;
    case 0x10126dfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_10126dfb;
    case 0x10126e0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_10126e0c;
    case 0x10126e33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_10126e33;
    case 0x10126e56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10126e56;
    case 0x10126e5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_10126e5b;
    case 0x10126e88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10126e88;
    case 0x10126e8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; goto E_10126e8d;
    case 0x10126edau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10126eda;
    case 0x10126f21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10126f21;
    case 0x10126f29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; goto E_10126f29;
    case 0x10126f5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10126f5e;
    case 0x10126f98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10126f98;
    case 0x10126fd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10126fd9;
    case 0x1012703du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1012703d;
    case 0x1012704du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1012704d;
    case 0x101270b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_101270b1;
    case 0x101270c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101270c1;
    case 0x1012711fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1012711f;
    default: break;
    }
E_10126c60:
    xi_st32(pnx_sp0 + (-560), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-572), (uint32_t)(in_edi));
    XI_GLOBAL(uint8_t, 0x104e1d50u) = (uint8_t)(0u);
;
    xi_st32(pnx_sp0 + (-556), (uint32_t)(uintptr_t)(self));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_10126c95;
    }
E_10126c86:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10126c95: ;
E_10126c95:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0u) goto L_10126ca9;
E_10126c9a:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10126ca9: ;
E_10126ca9:
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23cu);
    NetCellFont_InitTextLayout(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-548))), edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_edx);
    edx = t1;
E_10126cb6:
    t2 = xi_ld32(self + (2108));
    xi_st32(XI_PTR(unsigned char *, t2) + (32), (uint32_t)(0x8000u));
    t3 = xi_ld32(self + (2108));
    xi_st32(XI_PTR(unsigned char *, t3) + (40), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t3) + (44), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0)) == 0u)
    {
        eax = (t2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0));
        ebp = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_10126ce4;
    }
    eax = (t2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0));
    ebp = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
L_10126cd8: ;
E_10126cd8:
    if ((uint8_t)eax == 0x7fu) goto L_10126d3a;
E_10126cdc:
    if (xi_ld8(XI_PTR(unsigned char *, ebp) + (1)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (1));
        ebp = ebp + 1u;
        goto L_10126cd8;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (1));
    ebp = ebp + 1u;
L_10126ce4: ;
E_10126ce4:
    xi_st32(pnx_sp0 + (-576), (uint32_t)(0x400u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-580), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(0x104e1d50u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23cu);
    fn_10312090(0x104e1d50u, xi_ld32(XI_PTR(unsigned char *, arg1) + (0)), 0x400u, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
E_10126cf6:
    xi_st8(XI_PTR(unsigned char *, 0x104e1d50u + ebp - xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    t91 = xi_ld32(self + (2108));
    xi_st32(XI_PTR(unsigned char *, t91) + (32), (uint32_t)(0x8003u));
    t92 = xi_ld32(self + (2108));
    xi_st32(XI_PTR(unsigned char *, t92) + (40), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t92) + (44), (uint32_t)(0u));
    eax = t92;
    edx = t91;
L_10126d1f: ;
E_10126d1f:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23cu);
    (NetCellFont_ClearBuffers(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-548))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t93 = (*out_edx);
    edx = t93;
E_10126d28:
    *out_ebx = xi_ld32(pnx_sp0 + (-560));
    *out_esi = xi_ld32(pnx_sp0 + (-568));
    *out_edi = xi_ld32(pnx_sp0 + (-572));
    *out_ebp = xi_ld32(pnx_sp0 + (-564));
    *out_edx = edx;
    return 0x104e1d50u;
L_10126d3a: ;
E_10126d3a:
    if (xi_ld8(XI_PTR(unsigned char *, ebp) + (1)) - 0x31u > 7u) goto L_1012711f;
    eax = xi_ld8(XI_PTR(unsigned char *, ebp) + (1)) - 0x31u;
E_10126d4b:
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x1012716cu + eax * 4u));
    switch (t4 - XI_RD)
    {
    case 0x10126d52u: goto L_10126d52;
    case 0x10126e8du: goto L_10126e8d;
    case 0x10126edau: goto L_10126eda;
    case 0x10126f29u: goto L_10126f29;
    case 0x10126f98u: goto L_10126f98;
    case 0x10126fd9u: goto L_10126fd9;
    case 0x1012704du: goto L_1012704d;
    case 0x101270c1u: goto L_101270c1;
    default: XI_TRAP(0x10126d4bu, "switch");
    }
    return 0;
L_10126d52: ;
E_10126d52:
    t53 = xi_ld32(self + (2108));
    xi_st32(XI_PTR(unsigned char *, t53) + (32), (uint32_t)(0x8001u));
    t54 = ebp - xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t55 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    esi = t55;
    edi = 0x104e1d50u;
    ecx = t54 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t54 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st32(pnx_sp0 + (-576), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(0x104e1d50u));
    t56 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st8(XI_PTR(unsigned char *, 0x104e1d50u + ebp - t56), (uint8_t)(0u));
    *out_eax = t56;
    *out_edx = t53;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23cu);
    t57 = NetCellFont_SetString(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-548))), 0x104e1d50u, 1u, 0u, arg2, edi, edx, esi, edi, esi, (pnx_esp - 0x14u), 0u, arg2, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t58 = (*out_edx);
    eax = t57;
    edx = t58;
    loc_228 = xi_ld32(pnx_sp0 + (-552));
L_10126d9f: ;
E_10126d9f:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23cu);
    t59 = (NetCellFont_GetWord1A(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-548))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t60 = (*out_edx);
    eax = t59;
    edx = t60;
E_10126da8:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23cu);
    t61 = (CTkMsgWinData_get_line_count(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-548))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t62 = (*out_edx);
    edx = t62;
    edi = eax;
    eax = t61;
E_10126db3:
    if (eax != 0u) goto L_10126df2;
E_10126db7:
    t63 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu))) + (50));
    xi_st32(pnx_sp0 + (-576), (uint32_t)(t63));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0x200u));
    xi_st32(pnx_sp0 + (-584), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    *out_ebx = arg1;
    *out_edx = (XI_GLOBAL(uint32_t, 0x1062193cu));
    t64 = (XI_GLOBAL(uint32_t, 0x1062193cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23cu);
    CTkMsgWinData_copy_line_with_wrap(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-548))), (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), 0x200u, t63, in_df, ebp, in_ebx, edi, edx, esi, in_of, in_pf, in_sf, zf, ebp, in_ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), t63, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t65 = (*out_edx);
    edx = t65;
E_10126dd5:
    if ((int32_t)xi_ld32(pnx_sp0 + (-552)) > 3) goto L_10126e0c;
    eax = xi_ld32(pnx_sp0 + (-552));
    zf = xi_ld32(pnx_sp0 + (-552)) == 3u;
E_10126dde:
    if (zf)
    {
E_10126de0:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23cu);
        t66 = (NetCellFont_GetByte9(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-548))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t67 = (*out_edx);
        eax = t66;
        edx = t67;
E_10126de9:
        xi_st8(XI_PTR(unsigned char *, arg2) + (1), (uint8_t)((uint8_t)eax));
    }
E_10126dec:
    t68 = xi_ld32(pnx_sp0 + (-552)) + 1u;
    xi_st32(pnx_sp0 + (-552), (uint32_t)(t68));
    loc_228 = t68;
    goto L_10126d9f;
L_10126df2: ;
E_10126df2:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23cu);
    t84 = (NetCellFont_GetByte9(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-548))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t85 = (*out_edx);
    eax = t84;
    edx = t85;
E_10126dfb:
    xi_st8(XI_PTR(unsigned char *, arg2) + (1), (uint8_t)((uint8_t)eax));
    xi_st8(XI_PTR(unsigned char *, ebp) + (0), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(ebp + 2u));
    goto L_10126d1f;
L_10126e0c: ;
E_10126e0c:
    t69 = xi_ld32(pnx_sp0 + (-556));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t69) + (2108))) + (32), (uint32_t)(1u));
    t70 = xi_ld32(XI_PTR(unsigned char *, t69) + (2108));
    xi_st32(XI_PTR(unsigned char *, t70) + (40), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t70) + (44), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, t69) + (4)) != 0x97u)
    {
E_10126e5b:
        t77 = edi + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) - 4u;
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t77));
        xi_st8(XI_PTR(unsigned char *, t77) + (0), (uint8_t)(0x20u));
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (1), (uint8_t)(0x20u));
        t78 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        t79 = xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
        xi_st8(XI_PTR(unsigned char *, t78) + (2), (uint8_t)((uint8_t)t79));
        t80 = xi_ld8(XI_PTR(unsigned char *, arg2) + (1));
        t81 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st8(XI_PTR(unsigned char *, t81) + (3), (uint8_t)((uint8_t)t80));
        xi_st8(XI_PTR(unsigned char *, 0x104e1d50u + edi), (uint8_t)(0u));
        *out_eax = (t78 & 0xffffff00u) | t80;
        *out_edx = t81;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23cu);
        t82 = (CTkEventMenber_GetNextEventMsg_clear_global_helper(), 0u);
        t83 = (*out_edx);
        eax = t82;
        edx = t83;
E_10126e88: ;
    }
    else
    {
E_10126e33:
        t71 = edi + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) - 2u;
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t71));
        t72 = xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
        xi_st8(XI_PTR(unsigned char *, t71) + (0), (uint8_t)((uint8_t)t72));
        t73 = xi_ld8(XI_PTR(unsigned char *, arg2) + (1));
        t74 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st8(XI_PTR(unsigned char *, t74) + (1), (uint8_t)((uint8_t)t73));
        xi_st8(XI_PTR(unsigned char *, 0x104e1d50u + edi), (uint8_t)(0u));
        *out_eax = (t71 & 0xffffff00u) | t73;
        *out_edx = t74;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23cu);
        t75 = (CTkEventMenber_GetNextEventMsg_clear_global_helper(), 0u);
        t76 = (*out_edx);
        eax = t75;
        edx = t76;
E_10126e56: ;
    }
    goto L_10126d1f;
L_10126e8d: ;
E_10126e8d:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (2108))) + (32), (uint32_t)(0x4002u));
    t49 = xi_ld32(self + (2108));
    xi_st32(XI_PTR(unsigned char *, t49) + (40), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t49) + (44), (uint32_t)(0u));
    t50 = ebp - xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t51 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    esi = t51;
    edi = 0x104e1d50u;
    ecx = t50 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t50 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t52 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st8(XI_PTR(unsigned char *, 0x104e1d50u + ebp - t52), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, ebp) + (0), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(ebp + 2u));
    eax = t52;
    edx = t49;
    goto L_10126d1f;
L_10126eda: ;
E_10126eda:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (2108))) + (32), (uint32_t)(0x4001u));
    t46 = ebp - xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t47 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    esi = t47;
    edi = 0x104e1d50u;
    ecx = t46 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t46 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t48 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st8(XI_PTR(unsigned char *, 0x104e1d50u + ebp - t48), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, ebp) + (0), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(ebp + 2u));
    if (xi_ld8(XI_PTR(unsigned char *, ebp) + (2)) != 7u)
    {
        eax = (t46 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (2));
        edx = t48;
    }
    else
    {
        eax = (t46 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (2));
        edx = t48;
        ebp = ebp + 2u;
E_10126f21:
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(ebp + 1u));
    }
    goto L_10126d1f;
L_10126f29: ;
E_10126f29:
    xi_st32(pnx_sp0 + (-576), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0x3cu));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (2108))) + (32), (uint32_t)(0x8003u));
    t35 = xi_ld8(XI_PTR(unsigned char *, ebp) + (2));
    t36 = xi_ld32(self + (2108));
    t37 = xi_ld8(XI_PTR(unsigned char *, ebp) + (2));
    xi_st32(XI_PTR(unsigned char *, t36) + (40), (uint32_t)(t35));
    xi_st32(XI_PTR(unsigned char *, t36) + (44), (uint32_t)((uint32_t)((int32_t)t37 >> 0x1fu)));
    t38 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (2108))) + (44));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(t38));
    t39 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (2108))) + (40));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(t39));
    *out_eax = t39;
    *out_edx = t38;
    t40 = xi_ld32(self + (2108));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23cu);
    t41 = free_allmul_10315c20(t39, t38, 0x3cu, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
    esi = t40;
E_10126f5e:
    xi_st32(XI_PTR(unsigned char *, esi) + (40), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, esi) + (44), (uint32_t)(edx));
    t43 = ebp - xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t44 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    esi = t44;
    edi = 0x104e1d50u;
    ecx = t43 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t43 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t45 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st8(XI_PTR(unsigned char *, 0x104e1d50u + ebp - t45), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, ebp) + (0), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(ebp + 3u));
    eax = ebp - t45;
    edx = t43;
    goto L_10126d1f;
L_10126f98: ;
E_10126f98:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (2108))) + (32), (uint32_t)(1u));
    t32 = ebp - xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t33 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    esi = t33;
    edi = 0x104e1d50u;
    ecx = t32 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t32 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t34 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st8(XI_PTR(unsigned char *, 0x104e1d50u + ebp - t34), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, ebp) + (0), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(ebp + 2u));
    eax = ebp - t34;
    edx = t32;
    goto L_10126d1f;
L_10126fd9: ;
E_10126fd9:
    xi_st32(pnx_sp0 + (-576), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (2108))) + (32), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0x3cu));
    t22 = ebp - xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t23 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    esi = t23;
    edi = 0x104e1d50u;
    ecx = t22 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t22 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t24 = xi_ld32(pnx_sp0 + (-556));
    xi_st8(XI_PTR(unsigned char *, 0x104e1d50u + ebp - xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint8_t)(0u));
    t25 = xi_ld8(XI_PTR(unsigned char *, ebp) + (2));
    xi_st8(XI_PTR(unsigned char *, ebp) + (0), (uint8_t)(0u));
    t26 = xi_ld32(XI_PTR(unsigned char *, t24) + (2108));
    xi_st32(XI_PTR(unsigned char *, t26) + (40), (uint32_t)(t25));
    xi_st32(XI_PTR(unsigned char *, t26) + (44), (uint32_t)((uint32_t)((int32_t)t25 >> 0x1fu)));
    t27 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t24) + (2108))) + (44));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(t27));
    t28 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t24) + (2108))) + (40));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(t28));
    *out_eax = t25;
    *out_edx = t28;
    t29 = xi_ld32(XI_PTR(unsigned char *, t24) + (2108));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23cu);
    t30 = free_allmul_10315c20(t28, t27, 0x3cu, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
    esi = t29;
E_1012703d:
    xi_st32(XI_PTR(unsigned char *, esi) + (40), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, esi) + (44), (uint32_t)(edx));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(ebp + 3u));
    goto L_10126d1f;
L_1012704d: ;
E_1012704d:
    xi_st32(pnx_sp0 + (-576), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (2108))) + (32), (uint32_t)(0x8002u));
    t12 = ebp - xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0x3cu));
    t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    esi = t13;
    edi = 0x104e1d50u;
    ecx = t12 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t12 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t14 = xi_ld32(pnx_sp0 + (-556));
    xi_st8(XI_PTR(unsigned char *, 0x104e1d50u + ebp - xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint8_t)(0u));
    t15 = xi_ld8(XI_PTR(unsigned char *, ebp) + (2));
    xi_st8(XI_PTR(unsigned char *, ebp) + (0), (uint8_t)(0u));
    t16 = xi_ld32(XI_PTR(unsigned char *, t14) + (2108));
    xi_st32(XI_PTR(unsigned char *, t16) + (40), (uint32_t)(t15));
    xi_st32(XI_PTR(unsigned char *, t16) + (44), (uint32_t)((uint32_t)((int32_t)t15 >> 0x1fu)));
    t17 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14) + (2108))) + (44));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(t17));
    t18 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14) + (2108))) + (40));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(t18));
    *out_eax = t15;
    *out_edx = t18;
    t19 = xi_ld32(XI_PTR(unsigned char *, t14) + (2108));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x23cu);
    t20 = free_allmul_10315c20(t18, t17, 0x3cu, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
    esi = t19;
E_101270b1:
    xi_st32(XI_PTR(unsigned char *, esi) + (40), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, esi) + (44), (uint32_t)(edx));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(ebp + 3u));
    goto L_10126d1f;
L_101270c1: ;
E_101270c1:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (2108))) + (32), (uint32_t)(0x8002u));
    t5 = ebp - xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    esi = t6;
    edi = 0x104e1d50u;
    ecx = t5 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t5 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, 0x104e1d50u + ebp - xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint8_t)(0u));
    t7 = xi_ld8(XI_PTR(unsigned char *, ebp) + (2));
    xi_st8(XI_PTR(unsigned char *, ebp) + (0), (uint8_t)(0u));
    t8 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, ebp) + (3)) << 8u | t7;
    t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-556))) + (2108));
    t10 = xi_ld8(XI_PTR(unsigned char *, ebp) + (3));
    xi_st32(XI_PTR(unsigned char *, t9) + (40), (uint32_t)(t8));
    t11 = (uint32_t)((int32_t)(t10 << 8u | t7) >> 0x1fu);
    xi_st32(XI_PTR(unsigned char *, t9) + (44), (uint32_t)(t11));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(ebp + 4u));
    eax = t8;
    edx = t11;
    goto L_10126d1f;
L_1012711f: ;
E_1012711f:
    t86 = ebp - xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t87 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    esi = t87;
    edi = 0x104e1d50u;
    ecx = t86 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t86 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t88 = xi_ld32(pnx_sp0 + (-556));
    xi_st8(XI_PTR(unsigned char *, 0x104e1d50u + ebp - xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    t89 = xi_ld32(XI_PTR(unsigned char *, t88) + (2108));
    xi_st32(XI_PTR(unsigned char *, t89) + (32), (uint32_t)(0x8003u));
    t90 = xi_ld32(XI_PTR(unsigned char *, t88) + (2108));
    xi_st32(XI_PTR(unsigned char *, t90) + (40), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t90) + (44), (uint32_t)(0u));
    eax = t90;
    edx = t89;
    goto L_10126d1f;
    return eax;
}
