/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021b3f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndTextBox_drawClipString_1021b3f0.h"
#include "FaqWndTextBox_FaqWndTextBox_wraps_mojishadow_1021b3b0.h"
#include "FaqWndTextBox_sjis_pair_equal_1021ba40.h"
#include "font_char_advance_1011d840.h"
#include "menu_cnqframe_fn_1011ce80_1011ce80.h"

void FaqWndTextBox_drawClipString(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_84;
    uint32_t loc_88;
    uint32_t loc_8c;
    uint32_t loc_90;
    uint32_t loc_98;
    uint32_t loc_9c;
    uint32_t loc_a0;
    uint32_t loc_a4;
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
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
    case 0x1021b42du: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-164)); in_esi = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-156)); in_ebx = xi_ld32(pnx_sp0 + (-152)); *out_ebp = xi_ld32(pnx_sp0 + (-156)); *out_ebx = xi_ld32(pnx_sp0 + (-152)); *out_edi = xi_ld32(pnx_sp0 + (-164)); *out_esi = xi_ld32(pnx_sp0 + (-160)); goto E_1021b42d;
    case 0x1021b445u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; goto E_1021b445;
    case 0x1021b44eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; goto E_1021b44e;
    case 0x1021b457u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_1021b457;
    case 0x1021b461u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_1021b461;
    case 0x1021b46du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_1021b46d;
    case 0x1021b482u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_1021b482;
    case 0x1021b48du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_1021b48d;
    case 0x1021b498u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b498;
    case 0x1021b4c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b4c5;
    case 0x1021b4e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_1021b4e8;
    case 0x1021b4f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_1021b4f5;
    case 0x1021b525u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b525;
    case 0x1021b536u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_1021b536;
    case 0x1021b559u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b559;
    case 0x1021b562u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b562;
    case 0x1021b571u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b571;
    case 0x1021b57eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b57e;
    case 0x1021b583u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b583;
    case 0x1021b591u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b591;
    case 0x1021b594u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b594;
    case 0x1021b59au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b59a;
    case 0x1021b5a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b5a1;
    case 0x1021b5aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b5ae;
    case 0x1021b5bau: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b5ba;
    case 0x1021b5c3u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b5c3;
    case 0x1021b5f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b5f8;
    case 0x1021b60eu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b60e;
    case 0x1021b63eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b63e;
    case 0x1021b656u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b656;
    case 0x1021b65bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b65b;
    case 0x1021b662u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b662;
    case 0x1021b66eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b66e;
    case 0x1021b672u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b672;
    case 0x1021b695u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b695;
    case 0x1021b69au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b69a;
    case 0x1021b6a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b6a1;
    case 0x1021b6adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b6ad;
    case 0x1021b6b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b6b8;
    case 0x1021b6c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b6c0;
    case 0x1021b6c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b6c2;
    case 0x1021b6c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b6c6;
    case 0x1021b6f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b6f3;
    case 0x1021b716u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b716;
    case 0x1021b725u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b725;
    case 0x1021b72eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b72e;
    case 0x1021b73eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b73e;
    case 0x1021b74du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b74d;
    case 0x1021b755u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b755;
    case 0x1021b769u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1021b769;
    case 0x1021b774u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b774;
    case 0x1021b77cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b77c;
    case 0x1021b77eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b77e;
    case 0x1021b782u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b782;
    case 0x1021b7afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b7af;
    case 0x1021b7d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b7d2;
    case 0x1021b7d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b7d6;
    case 0x1021b7deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b7de;
    case 0x1021b7e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b7e7;
    case 0x1021b7fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b7fa;
    case 0x1021b809u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b809;
    case 0x1021b811u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b811;
    case 0x1021b81cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b81c;
    case 0x1021b849u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b849;
    case 0x1021b86cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b86c;
    case 0x1021b870u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b870;
    case 0x1021b87bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b87b;
    case 0x1021b888u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b888;
    case 0x1021b897u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b897;
    case 0x1021b8a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b8a3;
    case 0x1021b8abu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b8ab;
    case 0x1021b8b6u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b8b6;
    case 0x1021b8e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b8e3;
    case 0x1021b91cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b91c;
    case 0x1021b935u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b935;
    case 0x1021b939u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b939;
    case 0x1021b942u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b942;
    case 0x1021b94cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b94c;
    case 0x1021b963u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1021b963;
    case 0x1021b966u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1021b966;
    case 0x1021b96fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b96f;
    case 0x1021b97eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b97e;
    case 0x1021b983u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b983;
    case 0x1021b989u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_1021b989;
    case 0x1021b98du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_1021b98d;
    case 0x1021b99cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_1021b99c;
    case 0x1021b9aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b9ae;
    case 0x1021b9b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b9b2;
    case 0x1021b9c2u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b9c2;
    case 0x1021b9cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b9cf;
    case 0x1021b9d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b9d3;
    case 0x1021b9ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021b9dd;
    case 0x1021ba06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021ba06;
    case 0x1021ba0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021ba0d;
    case 0x1021ba1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021ba1e;
    default: break;
    }

    xi_st32(pnx_sp0 + (-152), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st8(pnx_sp0 + (-145), (uint8_t)(2u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0u));
    if ((uint8_t)arg5 == 0u)
    {
        eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)arg5;
        ebx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        loc_98 = in_ebx;
        loc_9c = in_ebp;
        loc_a0 = in_esi;
        loc_a4 = in_edi;
        loc_90 = arg2;
        loc_8c = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        loc_88 = 0u;
        loc_84 = 0u;
    }
    else
    {
    E_1021b42d: ;
        xi_st8(pnx_sp0 + (-128), (uint8_t)((uint8_t)arg5));
        xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
        xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-140))));
        xi_st8(pnx_sp0 + (-127), (uint8_t)(0u));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-136));
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-140));
        *out_edx = in_edx;
        { xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136)))); xi_st32(pnx_sp0 + (-164), (uint32_t)(in_edi)); t1 = menu_cnqframe_fn_1011ce80(XI_CAST(struct menu_cnqframe *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-140)), (*out_eax), (*out_edx), (pnx_sp0_src - 0xb0u), out_ecx, out_edx); }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    E_1021b445: ;
        xi_st32(pnx_sp0 + (-172), (uint32_t)(eax));
        *out_ecx = ecx;
        font_char_advance(eax, xi_ld32(pnx_sp0 + (-168)), eax, out_edx);
        t4 = (*out_ecx);
        ecx = t4;
    E_1021b44e: ;
        t5 = xi_ld32(pnx_sp0 + (-140));
        eax = t5;
        ebx = t5;
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        loc_9c = xi_ld32(pnx_sp0 + (-156));
        loc_a0 = xi_ld32(pnx_sp0 + (-160));
        loc_a4 = xi_ld32(pnx_sp0 + (-164));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_88 = xi_ld32(pnx_sp0 + (-136));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
    }
    E_1021b457: ;
    t6 = xi_ld8(XI_PTR(unsigned char *, arg2));
    if ((uint8_t)t6 == 0u)
    {
        edi = 0u;
        goto L_1021b99c;
    }
    edi = 0u;
L_1021b461: ;
    E_1021b461: ;
    if ((uint16_t)arg4 == 0u) goto L_1021b482;
    E_1021b46d: ;
    if ((int32_t)(loc_84 + 0xeu) > (int32_t)(uint16_t)arg4)
    {
        ecx = (uint16_t)arg4;
        goto L_1021b99c;
    }
L_1021b482: ;
    E_1021b482: ;
    if (xi_ld8(XI_PTR(unsigned char *, loc_90)) != 0xau)
    {
        ecx = (loc_90 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, loc_90));
        goto L_1021b4e8;
    }
    E_1021b48d: ;
    xi_st8(XI_PTR(unsigned char *, ebx), (uint8_t)(0u));
    if (xi_ld8(pnx_sp0 + (-128)) != 0u)
    {
    E_1021b498: ;
        xi_st32(pnx_sp0 + (-168), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        t7 = xi_ld32(pnx_sp0 + (-132)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
        xi_st32(pnx_sp0 + (-176), (uint32_t)(t7));
        t8 = edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        xi_st32(pnx_sp0 + (-180), (uint32_t)(t8));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(arg1));
        { xi_st32(pnx_sp0 + (-184), (uint32_t)(arg1)); FaqWndTextBox_FaqWndTextBox_wraps_mojishadow((uint32_t)(pnx_sp0_src + (uint32_t)(-128)), arg3, t8, t7, (pnx_sp0_src - 0xbcu)); }
    }
    E_1021b4c5: ;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    t9 = xi_ld32(pnx_sp0 + (-132)) + 0x10u;
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    ecx = xi_ld32(pnx_sp0 + (-144)) + 1u;
    edi = 0u;
    loc_88 = 0u;
    loc_84 = t9;
    loc_8c = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
L_1021b989: ;
    E_1021b989: ;
    xi_st32(pnx_sp0 + (-144), (uint32_t)(ecx));
    loc_90 = ecx;
L_1021b98d: ;
    E_1021b98d: ;
    t69 = xi_ld8(XI_PTR(unsigned char *, loc_90));
    if ((uint8_t)t69 != 0u)
    {
        ebx = eax;
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        loc_9c = xi_ld32(pnx_sp0 + (-156));
        loc_a0 = xi_ld32(pnx_sp0 + (-160));
        loc_a4 = xi_ld32(pnx_sp0 + (-164));
        goto L_1021b461;
    }
    ebx = eax;
    loc_98 = xi_ld32(pnx_sp0 + (-152));
    loc_9c = xi_ld32(pnx_sp0 + (-156));
    loc_a0 = xi_ld32(pnx_sp0 + (-160));
    loc_a4 = xi_ld32(pnx_sp0 + (-164));
L_1021b99c: ;
    E_1021b99c: ;
    xi_st8(XI_PTR(unsigned char *, ebx), (uint8_t)(0u));
    if (xi_ld8(pnx_sp0 + (-128)) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | (uint8_t)arg6;
        goto L_1021b9b2;
    }
    ecx = (ecx & 0xffffff00u) | (uint8_t)arg6;
    E_1021b9ae: ;
    if ((uint8_t)ecx == 0u) goto L_1021ba1e;
L_1021b9b2: ;
    E_1021b9b2: ;
    if ((uint16_t)arg4 == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-132));
        goto L_1021b9cf;
    }
    eax = xi_ld32(pnx_sp0 + (-132));
    E_1021b9c2: ;
    if ((int32_t)(eax + 0xeu) > (int32_t)(uint16_t)arg4) goto L_1021ba0d;
L_1021b9cf: ;
    E_1021b9cf: ;
    if ((uint8_t)ecx != 0u)
    {
    E_1021b9d3: ;
        xi_st8(XI_PTR(unsigned char *, ebx), (uint8_t)((uint8_t)ecx));
        xi_st8(XI_PTR(unsigned char *, ebx + 1u), (uint8_t)(0u));
        eax = xi_ld32(pnx_sp0 + (-132));
    }
    E_1021b9dd: ;
    xi_st32(pnx_sp0 + (-168), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    t72 = eax + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t72));
    t73 = edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(t73));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(arg1));
    { xi_st32(pnx_sp0 + (-184), (uint32_t)(arg1)); FaqWndTextBox_FaqWndTextBox_wraps_mojishadow((uint32_t)(pnx_sp0_src + (uint32_t)(-128)), arg3, t73, t72, (pnx_sp0_src - 0xbcu)); }
    E_1021ba06: ;
    eax = xi_ld32(pnx_sp0 + (-132)) + 0xeu;
L_1021ba0d: ;
    E_1021ba0d: ;
    t74 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xau));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xau), (uint16_t)((uint16_t)(t74 + (uint16_t)eax)));
    *out_ebx = xi_ld32(pnx_sp0 + (-152));
    *out_esi = xi_ld32(pnx_sp0 + (-160));
    *out_edi = xi_ld32(pnx_sp0 + (-164));
    *out_ebp = xi_ld32(pnx_sp0 + (-156));
    return;
L_1021b4e8: ;
    E_1021b4e8: ;
    if (eax - (pnx_sp0_src - 0x80u) <= 0x7cu) goto L_1021b536;
    E_1021b4f5: ;
    xi_st8(XI_PTR(unsigned char *, ebx), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    t10 = xi_ld32(pnx_sp0 + (-132)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t10));
    t11 = edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(arg1));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    { xi_st32(pnx_sp0 + (-184), (uint32_t)(arg1)); FaqWndTextBox_FaqWndTextBox_wraps_mojishadow((uint32_t)(pnx_sp0_src + (uint32_t)(-128)), arg3, t11, t10, (pnx_sp0_src - 0xbcu)); }
    t12 = (*out_ecx);
    ecx = t12;
    E_1021b525: ;
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    edi = xi_ld32(pnx_sp0 + (-136));
    loc_8c = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    loc_88 = xi_ld32(pnx_sp0 + (-136));
    loc_84 = xi_ld32(pnx_sp0 + (-132));
    loc_90 = xi_ld32(pnx_sp0 + (-144));
    goto L_1021b98d;
L_1021b536: ;
    E_1021b536: ;
    xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)((uint8_t)ecx));
    t13 = xi_ld32(pnx_sp0 + (-140));
    xi_st8(XI_PTR(unsigned char *, t13 + 1u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, loc_90 + 1u))));
    xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
    xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-140))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-140));
    *out_ecx = t13;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-136));
    { xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136)))); xi_st32(pnx_sp0 + (-164), (uint32_t)(xi_ld32(pnx_sp0 + (-164)))); t14 = menu_cnqframe_fn_1011ce80(XI_CAST(struct menu_cnqframe *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-140)), (*out_eax), (*out_edx), (pnx_sp0_src - 0xb0u), out_ecx, out_edx); }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
    ebp = loc_88;
    E_1021b559: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(eax));
    *out_ecx = ecx;
    *out_edx = edx;
    font_char_advance(eax, xi_ld32(pnx_sp0 + (-168)), eax, out_edx);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    ecx = t17;
    edx = t18;
    E_1021b562: ;
    if (xi_ld32(pnx_sp0 + (-140)) == ebx)
    {
        eax = xi_ld32(pnx_sp0 + (-140));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        loc_9c = xi_ld32(pnx_sp0 + (-156));
        loc_a0 = xi_ld32(pnx_sp0 + (-160));
        loc_a4 = xi_ld32(pnx_sp0 + (-164));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        goto L_1021b99c;
    }
    eax = xi_ld32(pnx_sp0 + (-140));
    E_1021b571: ;
    if ((int32_t)(eax - ebx) > 2)
    {
        ecx = eax - ebx;
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        loc_9c = xi_ld32(pnx_sp0 + (-156));
        loc_a0 = xi_ld32(pnx_sp0 + (-160));
        loc_a4 = xi_ld32(pnx_sp0 + (-164));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        goto L_1021b99c;
    }
    ecx = eax - ebx;
    E_1021b57e: ;
    if ((int32_t)ecx <= 1)
    {
        zf = ecx == 1u;
        goto L_1021b594;
    }
    E_1021b583: ;
    t19 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-144)) + 1u));
    if ((uint8_t)t19 == 0u)
    {
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        loc_9c = xi_ld32(pnx_sp0 + (-156));
        loc_a0 = xi_ld32(pnx_sp0 + (-160));
        loc_a4 = xi_ld32(pnx_sp0 + (-164));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        goto L_1021b99c;
    }
    edx = xi_ld32(pnx_sp0 + (-144));
    E_1021b591: ;
    zf = ecx == 1u;
L_1021b594: ;
    E_1021b594: ;
    if (!zf) goto L_1021b656;
    E_1021b59a: ;
    t20 = xi_ld8(pnx_sp0 + (-145));
    if ((uint8_t)t20 > 1u) goto L_1021b5ae;
    E_1021b5a1: ;
    t21 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-144))));
    if ((uint8_t)t21 != 0x20u)
    {
        edx = xi_ld32(pnx_sp0 + (-144));
        goto L_1021b656;
    }
L_1021b5ae: ;
    E_1021b5ae: ;
    if (ebx == pnx_sp0_src - 0x80u)
    {
        edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        goto L_1021b656;
    }
    E_1021b5ba: ;
    t22 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-144))));
    if ((uint8_t)t22 != 0x20u)
    {
    E_1021b60e: ;
        xi_st8(XI_PTR(unsigned char *, ebx), (uint8_t)(0u));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        t27 = xi_ld32(pnx_sp0 + (-132)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
        xi_st32(pnx_sp0 + (-176), (uint32_t)(t27));
        t28 = edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        xi_st32(pnx_sp0 + (-180), (uint32_t)(t28));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(arg1));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        { xi_st32(pnx_sp0 + (-184), (uint32_t)(arg1)); FaqWndTextBox_FaqWndTextBox_wraps_mojishadow((uint32_t)(pnx_sp0_src + (uint32_t)(-128)), arg3, t28, t27, (pnx_sp0_src - 0xbcu)); }
        t29 = (*out_ecx);
        ecx = t29;
    E_1021b63e: ;
        xi_st32(pnx_sp0 + (-136), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        xi_st8(pnx_sp0 + (-145), (uint8_t)(1u));
        eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        edi = ebp;
        loc_8c = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        loc_88 = ebp;
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
    }
    else
    {
        ecx = xi_ld32(pnx_sp0 + (-144));
    E_1021b5c3: ;
        xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(0u));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(ecx + 1u));
        xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        t23 = xi_ld32(pnx_sp0 + (-132)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
        xi_st32(pnx_sp0 + (-176), (uint32_t)(t23));
        t24 = edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        xi_st32(pnx_sp0 + (-180), (uint32_t)(t24));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(arg1));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        { xi_st32(pnx_sp0 + (-184), (uint32_t)(arg1)); FaqWndTextBox_FaqWndTextBox_wraps_mojishadow((uint32_t)(pnx_sp0_src + (uint32_t)(-128)), arg3, t24, t23, (pnx_sp0_src - 0xbcu)); }
        t25 = (*out_ecx);
        ecx = t25;
    E_1021b5f8: ;
        xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        t26 = xi_ld32(pnx_sp0 + (-136));
        xi_st8(pnx_sp0 + (-145), (uint8_t)(1u));
        eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        edi = t26;
        loc_8c = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        loc_88 = xi_ld32(pnx_sp0 + (-136));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
    }
    goto L_1021b98d;
L_1021b656: ;
    E_1021b656: ;
    if (ecx == 1u) goto L_1021b662;
    E_1021b65b: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) == 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        goto L_1021b695;
    }
L_1021b662: ;
    E_1021b662: ;
    t30 = xi_ld32(pnx_sp0 + (-136));
    if ((int32_t)t30 <= (int32_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)))
    {
        edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        goto L_1021b695;
    }
    edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_1021b66e: ;
    if ((int32_t)edi <= 0) goto L_1021b695;
    E_1021b672: ;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(ebp - edi));
    t31 = xi_ld32(pnx_sp0 + (-132)) + 0xfu;
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(ebx));
    xi_st8(pnx_sp0 + (-145), (uint8_t)(1u));
    eax = ebx;
    loc_8c = ebx;
    loc_88 = ebp - edi;
    edi = 0u;
    loc_84 = t31;
    loc_90 = xi_ld32(pnx_sp0 + (-144));
    goto L_1021b98d;
L_1021b695: ;
    E_1021b695: ;
    if (ecx == 1u) goto L_1021b6a1;
    E_1021b69a: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) == 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        goto L_1021b716;
    }
L_1021b6a1: ;
    E_1021b6a1: ;
    t32 = xi_ld32(pnx_sp0 + (-136));
    if ((int32_t)t32 <= (int32_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)))
    {
        edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        goto L_1021b716;
    }
    E_1021b6ad: ;
    xi_st8(XI_PTR(unsigned char *, ebx), (uint8_t)(0u));
    if (edi != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-128));
        goto L_1021b6c2;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-128));
    E_1021b6b8: ;
    if ((uint8_t)eax == 0u)
    {
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        loc_9c = xi_ld32(pnx_sp0 + (-156));
        loc_a0 = xi_ld32(pnx_sp0 + (-160));
        loc_a4 = xi_ld32(pnx_sp0 + (-164));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        goto L_1021b99c;
    }
    E_1021b6c0: ;
L_1021b6c6: ;
    E_1021b6c6: ;
    xi_st32(pnx_sp0 + (-168), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    t33 = xi_ld32(pnx_sp0 + (-132)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t33));
    t34 = edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(t34));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(arg1));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    { xi_st32(pnx_sp0 + (-184), (uint32_t)(arg1)); FaqWndTextBox_FaqWndTextBox_wraps_mojishadow((uint32_t)(pnx_sp0_src + (uint32_t)(-128)), arg3, t34, t33, (pnx_sp0_src - 0xbcu)); }
    t35 = (*out_ecx);
    ecx = t35;
L_1021b6f3: ;
    E_1021b6f3: ;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    t36 = xi_ld32(pnx_sp0 + (-132)) + 0xfu;
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t36));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st8(pnx_sp0 + (-145), (uint8_t)(1u));
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    edi = 0u;
    loc_8c = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    loc_88 = 0u;
    loc_84 = t36;
    loc_90 = xi_ld32(pnx_sp0 + (-144));
    goto L_1021b98d;
L_1021b6c2: ;
    E_1021b6c2: ;
    if ((uint8_t)eax == 0u) goto L_1021b6f3;
    goto L_1021b6c6;
L_1021b716: ;
    E_1021b716: ;
    t37 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st8(pnx_sp0 + (-145), (uint8_t)((uint8_t)t37));
    if ((uint8_t)t37 != 0u) goto L_1021b870;
    edx = (edx & 0xffffff00u) | t37;
    E_1021b725: ;
    if ((int32_t)ecx <= 1) goto L_1021b7d6;
    E_1021b72e: ;
    t38 = xi_ld32(pnx_sp0 + (-136));
    if ((int32_t)t38 <= (int32_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)))
    {
        edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        goto L_1021b7d2;
    }
    edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_1021b73e: ;
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0x10385d30u));
    t39 = xi_ld32(pnx_sp0 + (-144));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t39));
    *out_eax = t39;
    t40 = FaqWndTextBox_sjis_pair_equal(0x10385d30u, edx, (pnx_sp0_src - 0xb0u), t39, (t39 >> 8));
    t41 = (*out_ecx);
    eax = t40;
    ecx = t41;
    E_1021b74d: ;
    if ((uint16_t)eax == 0u)
    {
        loc_90 = xi_ld32(pnx_sp0 + (-144));
    }
    else
    {
    E_1021b755: ;
        t42 = xi_ld32(pnx_sp0 + (-140));
        t43 = t42 + xi_ld32(pnx_sp0 + (-144)) - ebx;
        xi_st32(pnx_sp0 + (-144), (uint32_t)(t43));
        eax = t42;
        ecx = t42 - ebx;
        ebx = t42;
        loc_90 = t43;
    }
    E_1021b769: ;
    xi_st8(XI_PTR(unsigned char *, ebx), (uint8_t)(0u));
    if (edi != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-128));
        goto L_1021b77e;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-128));
    E_1021b774: ;
    if ((uint8_t)eax == 0u)
    {
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        loc_9c = xi_ld32(pnx_sp0 + (-156));
        loc_a0 = xi_ld32(pnx_sp0 + (-160));
        loc_a4 = xi_ld32(pnx_sp0 + (-164));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        goto L_1021b99c;
    }
    E_1021b77c: ;
L_1021b782: ;
    E_1021b782: ;
    xi_st32(pnx_sp0 + (-168), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    t44 = xi_ld32(pnx_sp0 + (-132)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t44));
    t45 = edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(t45));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(arg1));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    { xi_st32(pnx_sp0 + (-184), (uint32_t)(arg1)); FaqWndTextBox_FaqWndTextBox_wraps_mojishadow((uint32_t)(pnx_sp0_src + (uint32_t)(-128)), arg3, t45, t44, (pnx_sp0_src - 0xbcu)); }
    t46 = (*out_ecx);
    ecx = t46;
L_1021b7af: ;
    E_1021b7af: ;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    t47 = xi_ld32(pnx_sp0 + (-132)) + 0xfu;
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t47));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st8(pnx_sp0 + (-145), (uint8_t)(2u));
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    edi = 0u;
    loc_8c = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    loc_88 = 0u;
    loc_84 = t47;
    loc_90 = xi_ld32(pnx_sp0 + (-144));
    goto L_1021b98d;
L_1021b77e: ;
    E_1021b77e: ;
    if ((uint8_t)eax == 0u) goto L_1021b7af;
    goto L_1021b782;
L_1021b7d2: ;
    E_1021b7d2: ;
    edx = (edx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-145));
L_1021b7d6: ;
    E_1021b7d6: ;
    if ((uint8_t)edx != 0u) goto L_1021b870;
    E_1021b7de: ;
    if ((int32_t)ecx <= 1) goto L_1021b870;
    E_1021b7e7: ;
    if ((int32_t)(xi_ld32(pnx_sp0 + (-136)) * 2u - ebp) < (int32_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)))
    {
        ecx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        goto L_1021b870;
    }
    ecx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_1021b7fa: ;
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0x10385d28u));
    t48 = xi_ld32(pnx_sp0 + (-144));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t48));
    *out_eax = eax;
    t49 = FaqWndTextBox_sjis_pair_equal(0x10385d28u, t48, (pnx_sp0_src - 0xb0u), t48, (t48 >> 8));
    t50 = (*out_ecx);
    eax = t49;
    ecx = t50;
    E_1021b809: ;
    if ((uint16_t)eax == 0u) goto L_1021b86c;
    E_1021b811: ;
    xi_st8(XI_PTR(unsigned char *, ebx), (uint8_t)(0u));
    if (xi_ld8(pnx_sp0 + (-128)) != 0u)
    {
    E_1021b81c: ;
        xi_st32(pnx_sp0 + (-168), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        t51 = xi_ld32(pnx_sp0 + (-132)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
        xi_st32(pnx_sp0 + (-176), (uint32_t)(t51));
        t52 = edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        xi_st32(pnx_sp0 + (-180), (uint32_t)(t52));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(arg1));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        { xi_st32(pnx_sp0 + (-184), (uint32_t)(arg1)); FaqWndTextBox_FaqWndTextBox_wraps_mojishadow((uint32_t)(pnx_sp0_src + (uint32_t)(-128)), arg3, t52, t51, (pnx_sp0_src - 0xbcu)); }
        t53 = (*out_ecx);
        ecx = t53;
    }
    E_1021b849: ;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    t54 = xi_ld32(pnx_sp0 + (-132)) + 0xfu;
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t54));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st8(pnx_sp0 + (-145), (uint8_t)(2u));
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    edi = 0u;
    loc_8c = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    loc_88 = 0u;
    loc_84 = t54;
    loc_90 = xi_ld32(pnx_sp0 + (-144));
    goto L_1021b98d;
L_1021b86c: ;
    E_1021b86c: ;
    eax = xi_ld32(pnx_sp0 + (-140));
L_1021b870: ;
    E_1021b870: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        goto L_1021b939;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    E_1021b87b: ;
    if ((int32_t)(eax - ebx) <= 1) goto L_1021b939;
    edx = eax - ebx;
    E_1021b888: ;
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0x10385d28u));
    t55 = xi_ld32(pnx_sp0 + (-144));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t55));
    *out_eax = t55;
    t56 = FaqWndTextBox_sjis_pair_equal(0x10385d28u, edx, (pnx_sp0_src - 0xb0u), t55, (t55 >> 8));
    t57 = (*out_ecx);
    t58 = (*out_edx);
    eax = t56;
    ecx = t57;
    edx = t58;
    E_1021b897: ;
    if ((uint16_t)eax == 0u) goto L_1021b935;
    E_1021b8a3: ;
    if (ebx == pnx_sp0_src - 0x80u)
    {
    E_1021b91c: ;
        t64 = xi_ld32(pnx_sp0 + (-140));
        t65 = xi_ld32(pnx_sp0 + (-144));
        xi_st8(pnx_sp0 + (-145), (uint8_t)(1u));
        t66 = t64 + t65 - ebx;
        xi_st32(pnx_sp0 + (-144), (uint32_t)(t66));
        eax = t64;
        ecx = t64 - ebx;
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_88 = xi_ld32(pnx_sp0 + (-136));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        loc_90 = t66;
    }
    else
    {
    E_1021b8ab: ;
        xi_st8(XI_PTR(unsigned char *, ebx), (uint8_t)(0u));
        if (xi_ld8(pnx_sp0 + (-128)) != 0u)
        {
    E_1021b8b6: ;
            xi_st32(pnx_sp0 + (-168), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
            t59 = xi_ld32(pnx_sp0 + (-132)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
            xi_st32(pnx_sp0 + (-176), (uint32_t)(t59));
            t60 = edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
            xi_st32(pnx_sp0 + (-180), (uint32_t)(t60));
            xi_st32(pnx_sp0 + (-184), (uint32_t)(arg1));
            *out_edx = t60;
            { xi_st32(pnx_sp0 + (-184), (uint32_t)(arg1)); FaqWndTextBox_FaqWndTextBox_wraps_mojishadow((uint32_t)(pnx_sp0_src + (uint32_t)(-128)), arg3, t60, t59, (pnx_sp0_src - 0xbcu)); }
            t61 = (*out_edx);
            edx = t61;
        }
    E_1021b8e3: ;
        xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-127))));
        t62 = xi_ld32(pnx_sp0 + (-144));
        t63 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-144))));
        xi_st8(pnx_sp0 + (-128), (uint8_t)((uint8_t)t63));
        xi_st8(pnx_sp0 + (-127), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t62 + 1u))));
        xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-126))));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(t62 + 2u));
        xi_st8(pnx_sp0 + (-145), (uint8_t)(1u));
        eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-126));
        ecx = t62 + 2u;
        edi = ebp;
        loc_8c = (uint32_t)(pnx_sp0_src + (uint32_t)(-126));
        loc_88 = xi_ld32(pnx_sp0 + (-136));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        loc_90 = t62 + 2u;
    }
    goto L_1021b98d;
L_1021b935: ;
    E_1021b935: ;
    eax = xi_ld32(pnx_sp0 + (-140));
L_1021b939: ;
    E_1021b939: ;
    if (eax - ebx != 1u)
    {
        edx = eax - ebx;
        goto L_1021b96f;
    }
    edx = eax - ebx;
    E_1021b942: ;
    t67 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-144))));
    if ((uint8_t)t67 != 0x5fu) goto L_1021b96f;
    ebp = xi_ld32(pnx_sp0 + (-144));
    E_1021b94c: ;
    t68 = xi_ld8(XI_PTR(unsigned char *, ebp + 1u));
    xi_st8(pnx_sp0 + (-145), (uint8_t)((uint8_t)((uint8_t)eax - (uint8_t)ebx)));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(ebp + 1u));
    if ((uint8_t)t68 != 0x5fu)
    {
        ecx = ebp + 1u;
        loc_90 = ebp + 1u;
        goto L_1021b966;
    }
    ecx = ebp + 1u;
    E_1021b963: ;
    ecx = ecx + 1u;
    loc_88 = xi_ld32(pnx_sp0 + (-136));
    loc_84 = xi_ld32(pnx_sp0 + (-132));
    loc_8c = xi_ld32(pnx_sp0 + (-140));
    goto L_1021b989;
L_1021b966: ;
    E_1021b966: ;
    xi_st8(XI_PTR(unsigned char *, ebx), (uint8_t)(0x20u));
    eax = xi_ld32(pnx_sp0 + (-140));
    loc_8c = xi_ld32(pnx_sp0 + (-140));
    loc_88 = xi_ld32(pnx_sp0 + (-136));
    loc_84 = xi_ld32(pnx_sp0 + (-132));
    loc_90 = xi_ld32(pnx_sp0 + (-144));
    goto L_1021b98d;
L_1021b96f: ;
    E_1021b96f: ;
    xi_st8(pnx_sp0 + (-145), (uint8_t)((uint8_t)((uint8_t)eax - (uint8_t)ebx)));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) != 0u)
    {
    E_1021b97e: ;
        xi_st8(pnx_sp0 + (-145), (uint8_t)(1u));
    }
    E_1021b983: ;
    ecx = edx + xi_ld32(pnx_sp0 + (-144));
    loc_88 = xi_ld32(pnx_sp0 + (-136));
    loc_84 = xi_ld32(pnx_sp0 + (-132));
    loc_8c = xi_ld32(pnx_sp0 + (-140));
    goto L_1021b989;
L_1021ba1e: ;
    E_1021ba1e: ;
    t70 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xau));
    t71 = xi_ld32(pnx_sp0 + (-164));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xau), (uint16_t)((uint16_t)(t70 + xi_ld16(pnx_sp0 + (-132)))));
    *out_ebx = xi_ld32(pnx_sp0 + (-152));
    *out_esi = xi_ld32(pnx_sp0 + (-160));
    *out_edi = t71;
    *out_ebp = xi_ld32(pnx_sp0 + (-156));
    return;
}
