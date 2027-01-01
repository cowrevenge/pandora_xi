/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10216d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mojishadow_do_next_char_to_sq_10216d30.h"
#include "FaqWndClipTextBox_ctor_102173a0.h"
#include "font_char_advance_1011d840.h"
#include "menu_cnqframe_fn_1011ce80_1011ce80.h"
#include "mojishadow_wrapper_d_10216ce0.h"

uint32_t mojishadow_do_next_char_to_sq(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t zf;
    switch (pnx_entry)
    {
    case 0x10216d72u: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-164)); in_esi = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-156)); in_ebx = xi_ld32(pnx_sp0 + (-152)); *out_ebp = xi_ld32(pnx_sp0 + (-156)); *out_ebx = xi_ld32(pnx_sp0 + (-152)); *out_edi = xi_ld32(pnx_sp0 + (-164)); *out_esi = xi_ld32(pnx_sp0 + (-160)); goto E_10216d72;
    case 0x10216d8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; goto E_10216d8a;
    case 0x10216d93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; goto E_10216d93;
    case 0x10216d9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10216d9c;
    case 0x10216da6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10216da6;
    case 0x10216db2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10216db2;
    case 0x10216dc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10216dc7;
    case 0x10216dd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10216dd6;
    case 0x10216ddfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10216ddf;
    case 0x10216decu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10216dec;
    case 0x10216e1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216e1c;
    case 0x10216e20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216e20;
    case 0x10216e25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216e25;
    case 0x10216e2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10216e2e;
    case 0x10216e51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216e51;
    case 0x10216e5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216e5a;
    case 0x10216e69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216e69;
    case 0x10216e76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216e76;
    case 0x10216e7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216e7b;
    case 0x10216e89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216e89;
    case 0x10216e8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216e8c;
    case 0x10216e92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216e92;
    case 0x10216e99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216e99;
    case 0x10216ea6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216ea6;
    case 0x10216eb2u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216eb2;
    case 0x10216ebbu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216ebb;
    case 0x10216ef2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216ef2;
    case 0x10216ef6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216ef6;
    case 0x10216efbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216efb;
    case 0x10216f09u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216f09;
    case 0x10216f39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216f39;
    case 0x10216f3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216f3d;
    case 0x10216f42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216f42;
    case 0x10216f52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216f52;
    case 0x10216f57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216f57;
    case 0x10216f5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216f5e;
    case 0x10216f6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216f6a;
    case 0x10216f6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216f6e;
    case 0x10216f8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216f8d;
    case 0x10216f92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216f92;
    case 0x10216f99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216f99;
    case 0x10216fa5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216fa5;
    case 0x10216fb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216fb0;
    case 0x10216fb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216fb8;
    case 0x10216fbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216fba;
    case 0x10216fbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216fbe;
    case 0x10216febu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216feb;
    case 0x10216fefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216fef;
    case 0x10216ff4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10216ff4;
    case 0x1021700bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021700b;
    case 0x1021701au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021701a;
    case 0x10217023u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10217023;
    case 0x10217033u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10217033;
    case 0x10217042u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10217042;
    case 0x1021704au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021704a;
    case 0x1021705eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1021705e;
    case 0x10217069u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10217069;
    case 0x10217071u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10217071;
    case 0x10217073u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10217073;
    case 0x1021707bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021707b;
    case 0x102170a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_102170a8;
    case 0x102170b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_102170b0;
    case 0x102170ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_102170cc;
    case 0x102170d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_102170d0;
    case 0x102170d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_102170d8;
    case 0x102170e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_102170e1;
    case 0x102170f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_102170f4;
    case 0x10217103u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10217103;
    case 0x1021710bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021710b;
    case 0x10217116u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10217116;
    case 0x10217143u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10217143;
    case 0x10217147u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10217147;
    case 0x1021714cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021714c;
    case 0x10217163u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10217163;
    case 0x10217167u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10217167;
    case 0x10217172u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10217172;
    case 0x1021717fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021717f;
    case 0x1021718eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021718e;
    case 0x1021719au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021719a;
    case 0x102171a2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_102171a2;
    case 0x102171adu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_102171ad;
    case 0x102171dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_102171da;
    case 0x102171deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_102171de;
    case 0x102171e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_102171e3;
    case 0x1021721fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021721f;
    case 0x1021723bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021723b;
    case 0x1021723fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021723f;
    case 0x10217248u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10217248;
    case 0x10217252u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10217252;
    case 0x10217269u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_10217269;
    case 0x10217273u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_10217273;
    case 0x1021727cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021727c;
    case 0x1021728bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021728b;
    case 0x10217290u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10217290;
    case 0x10217296u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10217296;
    case 0x102172a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_102172a1;
    case 0x102172ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_102172ce;
    case 0x102172d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_102172d2;
    case 0x102172d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_102172d7;
    case 0x102172edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_102172ed;
    case 0x102172f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_102172f1;
    case 0x102172f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_102172f5;
    case 0x102172f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_102172f9;
    case 0x10217308u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10217308;
    case 0x1021731au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021731a;
    case 0x1021731eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021731e;
    case 0x1021732au: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021732a;
    case 0x1021733au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021733a;
    case 0x1021733eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021733e;
    case 0x10217344u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10217344;
    case 0x10217371u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10217371;
    case 0x10217375u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10217375;
    case 0x1021737au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1021737a;
    case 0x1021737fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_1021737f;
    default: break;
    }

    xi_st32(pnx_sp0 + (-152), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(in_edi));
    xi_st8(pnx_sp0 + (-145), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st8(pnx_sp0 + (-146), (uint8_t)(2u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0u));
    if ((uint8_t)arg4 == 0u)
    {
        eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)arg4;
        edx = in_edx;
        ebx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        loc_98 = in_ebx;
        loc_9c = in_ebp;
        loc_a0 = in_esi;
        loc_a4 = in_edi;
        loc_90 = arg1;
        loc_8c = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        loc_88 = 0u;
        loc_84 = 0u;
    }
    else
    {
    E_10216d72: ;
        xi_st8(pnx_sp0 + (-128), (uint8_t)((uint8_t)arg4));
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
    E_10216d8a: ;
        xi_st32(pnx_sp0 + (-172), (uint32_t)(eax));
        *out_ecx = ecx;
        *out_edx = edx;
        font_char_advance(eax, xi_ld32(pnx_sp0 + (-168)), eax, out_edx);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    E_10216d93: ;
        t6 = xi_ld32(pnx_sp0 + (-140));
        eax = t6;
        ebx = t6;
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        loc_9c = xi_ld32(pnx_sp0 + (-156));
        loc_a0 = xi_ld32(pnx_sp0 + (-160));
        loc_a4 = xi_ld32(pnx_sp0 + (-164));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_88 = xi_ld32(pnx_sp0 + (-136));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
    }
    E_10216d9c: ;
    t7 = xi_ld8(XI_PTR(unsigned char *, arg1));
    if ((uint8_t)t7 == 0u)
    {
        edi = 0u;
        goto L_10217308;
    }
    edi = 0u;
L_10216da6: ;
    E_10216da6: ;
    if ((uint16_t)arg3 == 0u) goto L_10216dc7;
    E_10216db2: ;
    if ((int32_t)(loc_84 + 0xeu) > (int32_t)(uint16_t)arg3)
    {
        ecx = (uint16_t)arg3;
        edx = loc_84 + 0xeu;
        goto L_10217308;
    }
L_10216dc7: ;
    E_10216dc7: ;
    if (xi_ld8(XI_PTR(unsigned char *, loc_90)) == 0xau) goto L_10217296;
    ecx = (loc_90 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, loc_90));
    E_10216dd6: ;
    if ((uint8_t)ecx == 0xdu) goto L_10217296;
    E_10216ddf: ;
    if (eax - (pnx_sp0_src - 0x80u) <= 0x7cu) goto L_10216e2e;
    E_10216dec: ;
    xi_st8(XI_PTR(unsigned char *, ebx), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    t8 = xi_ld32(pnx_sp0 + (-132)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(t8));
    t9 = edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(t9));
    *out_eax = t8;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    t10 = mojishadow_wrapper_d(arg2, arg6, t9, t8, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (pnx_sp0_src - 0xbcu), &pnx_callee_eax);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    E_10216e1c: ;
    if ((uint8_t)eax != 0u)
    {
    E_10216e20: ;
        xi_st8(pnx_sp0 + (-145), (uint8_t)(1u));
    }
    E_10216e25: ;
    edi = xi_ld32(pnx_sp0 + (-136));
    loc_88 = xi_ld32(pnx_sp0 + (-136));
    loc_84 = xi_ld32(pnx_sp0 + (-132));
    loc_90 = xi_ld32(pnx_sp0 + (-144));
L_102172f1: ;
    E_102172f1: ;
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
L_102172f5: ;
    E_102172f5: ;
    xi_st32(pnx_sp0 + (-140), (uint32_t)(eax));
    loc_8c = eax;
L_102172f9: ;
    E_102172f9: ;
    t83 = xi_ld8(XI_PTR(unsigned char *, loc_90));
    if ((uint8_t)t83 != 0u)
    {
        ebx = eax;
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        loc_9c = xi_ld32(pnx_sp0 + (-156));
        loc_a0 = xi_ld32(pnx_sp0 + (-160));
        loc_a4 = xi_ld32(pnx_sp0 + (-164));
        goto L_10216da6;
    }
    ecx = loc_90;
    ebx = eax;
    loc_98 = xi_ld32(pnx_sp0 + (-152));
    loc_9c = xi_ld32(pnx_sp0 + (-156));
    loc_a0 = xi_ld32(pnx_sp0 + (-160));
    loc_a4 = xi_ld32(pnx_sp0 + (-164));
L_10217308: ;
    E_10217308: ;
    xi_st8(XI_PTR(unsigned char *, ebx), (uint8_t)(0u));
    if (xi_ld8(pnx_sp0 + (-128)) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | (uint8_t)arg5;
        goto L_1021731e;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-128));
    ecx = (ecx & 0xffffff00u) | (uint8_t)arg5;
    E_1021731a: ;
    if ((uint8_t)ecx == 0u)
    {
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        goto L_1021737f;
    }
L_1021731e: ;
    E_1021731e: ;
    if ((uint16_t)arg3 == 0u) goto L_1021733a;
    E_1021732a: ;
    if ((int32_t)(xi_ld32(pnx_sp0 + (-132)) + 0xeu) > (int32_t)(uint16_t)arg3)
    {
        eax = (uint16_t)arg3;
        edx = xi_ld32(pnx_sp0 + (-132)) + 0xeu;
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        goto L_1021737f;
    }
L_1021733a: ;
    E_1021733a: ;
    if ((uint8_t)ecx != 0u)
    {
    E_1021733e: ;
        xi_st8(XI_PTR(unsigned char *, ebx), (uint8_t)((uint8_t)ecx));
        xi_st8(XI_PTR(unsigned char *, ebx + 1u), (uint8_t)(0u));
    }
    E_10217344: ;
    xi_st32(pnx_sp0 + (-168), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    t84 = xi_ld32(pnx_sp0 + (-132)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(t84));
    t85 = edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(t85));
    *out_eax = t84;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    t86 = mojishadow_wrapper_d(arg2, arg6, t85, t84, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (pnx_sp0_src - 0xbcu), &pnx_callee_eax);
    t87 = (*out_edx);
    eax = t86;
    edx = t87;
    E_10217371: ;
    if ((uint8_t)eax != 0u)
    {
    E_10217375: ;
        xi_st8(pnx_sp0 + (-145), (uint8_t)(1u));
    }
    E_1021737a: ;
    t88 = xi_ld32(pnx_sp0 + (-132));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t88 + 0xeu));
    loc_84 = t88 + 0xeu;
L_1021737f: ;
    E_1021737f: ;
    t89 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xau));
    t90 = xi_ld8(pnx_sp0 + (-145));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xau), (uint16_t)((uint16_t)(t89 + (uint16_t)loc_84)));
    *out_ebx = xi_ld32(pnx_sp0 + (-152));
    *out_esi = xi_ld32(pnx_sp0 + (-160));
    *out_edi = xi_ld32(pnx_sp0 + (-164));
    *out_ebp = xi_ld32(pnx_sp0 + (-156));
    return (eax & 0xffffff00u) | t90;
L_10216e2e: ;
    E_10216e2e: ;
    xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)((uint8_t)ecx));
    t12 = xi_ld32(pnx_sp0 + (-140));
    xi_st8(XI_PTR(unsigned char *, t12 + 1u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, loc_90 + 1u))));
    xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
    xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-140))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-140));
    *out_ecx = t12;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-136));
    { xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136)))); xi_st32(pnx_sp0 + (-164), (uint32_t)(xi_ld32(pnx_sp0 + (-164)))); t13 = menu_cnqframe_fn_1011ce80(XI_CAST(struct menu_cnqframe *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-140)), (*out_eax), (*out_edx), (pnx_sp0_src - 0xb0u), out_ecx, out_edx); }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
    ebp = loc_88;
    E_10216e51: ;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(eax));
    *out_ecx = ecx;
    *out_edx = edx;
    font_char_advance(eax, xi_ld32(pnx_sp0 + (-168)), eax, out_edx);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    ecx = t16;
    edx = t17;
    E_10216e5a: ;
    if (xi_ld32(pnx_sp0 + (-140)) == ebx)
    {
        eax = xi_ld32(pnx_sp0 + (-140));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        loc_9c = xi_ld32(pnx_sp0 + (-156));
        loc_a0 = xi_ld32(pnx_sp0 + (-160));
        loc_a4 = xi_ld32(pnx_sp0 + (-164));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        goto L_10217308;
    }
    eax = xi_ld32(pnx_sp0 + (-140));
    E_10216e69: ;
    if ((int32_t)(eax - ebx) > 2)
    {
        ecx = eax - ebx;
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        loc_9c = xi_ld32(pnx_sp0 + (-156));
        loc_a0 = xi_ld32(pnx_sp0 + (-160));
        loc_a4 = xi_ld32(pnx_sp0 + (-164));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        goto L_10217308;
    }
    ecx = eax - ebx;
    E_10216e76: ;
    if ((int32_t)ecx <= 1)
    {
        zf = ecx == 1u;
        goto L_10216e8c;
    }
    E_10216e7b: ;
    t18 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-144)) + 1u));
    if ((uint8_t)t18 == 0u)
    {
        edx = xi_ld32(pnx_sp0 + (-144));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        loc_9c = xi_ld32(pnx_sp0 + (-156));
        loc_a0 = xi_ld32(pnx_sp0 + (-160));
        loc_a4 = xi_ld32(pnx_sp0 + (-164));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        goto L_10217308;
    }
    edx = xi_ld32(pnx_sp0 + (-144));
    E_10216e89: ;
    zf = ecx == 1u;
L_10216e8c: ;
    E_10216e8c: ;
    if (!zf) goto L_10216f52;
    E_10216e92: ;
    t19 = xi_ld8(pnx_sp0 + (-146));
    if ((uint8_t)t19 > 1u) goto L_10216ea6;
    E_10216e99: ;
    t20 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-144))));
    if ((uint8_t)t20 != 0x20u)
    {
        edx = xi_ld32(pnx_sp0 + (-144));
        goto L_10216f52;
    }
L_10216ea6: ;
    E_10216ea6: ;
    if (ebx == pnx_sp0_src - 0x80u)
    {
        edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        goto L_10216f52;
    }
    E_10216eb2: ;
    t21 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-144))));
    if ((uint8_t)t21 != 0x20u)
    {
    E_10216f09: ;
        xi_st8(XI_PTR(unsigned char *, ebx), (uint8_t)(0u));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(arg6));
        xi_st32(pnx_sp0 + (-172), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        t27 = xi_ld32(pnx_sp0 + (-132)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
        xi_st32(pnx_sp0 + (-180), (uint32_t)(t27));
        t28 = edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(t28));
        *out_eax = t28;
        *out_edx = t27;
        t29 = mojishadow_wrapper_d(arg2, arg6, t28, t27, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (pnx_sp0_src - 0xbcu), &pnx_callee_eax);
        t30 = (*out_edx);
        eax = t29;
        edx = t30;
    E_10216f39: ;
        if ((uint8_t)eax != 0u)
        {
    E_10216f3d: ;
            xi_st8(pnx_sp0 + (-145), (uint8_t)(1u));
        }
    E_10216f42: ;
        xi_st32(pnx_sp0 + (-136), (uint32_t)(ebp));
        xi_st8(pnx_sp0 + (-146), (uint8_t)(1u));
        edi = ebp;
        loc_88 = ebp;
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
    }
    else
    {
        ecx = xi_ld32(pnx_sp0 + (-144));
    E_10216ebb: ;
        xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(0u));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(arg6));
        xi_st32(pnx_sp0 + (-172), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(ecx + 1u));
        xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        t22 = xi_ld32(pnx_sp0 + (-132)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
        xi_st32(pnx_sp0 + (-180), (uint32_t)(t22));
        t23 = edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(t23));
        *out_eax = t22;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        t24 = mojishadow_wrapper_d(arg2, arg6, t23, t22, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (pnx_sp0_src - 0xbcu), &pnx_callee_eax);
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
    E_10216ef2: ;
        if ((uint8_t)eax != 0u)
        {
    E_10216ef6: ;
            xi_st8(pnx_sp0 + (-145), (uint8_t)(1u));
        }
    E_10216efb: ;
        t26 = xi_ld32(pnx_sp0 + (-136));
        xi_st8(pnx_sp0 + (-146), (uint8_t)(1u));
        edi = t26;
        loc_88 = xi_ld32(pnx_sp0 + (-136));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
    }
    goto L_102172f1;
L_10216f52: ;
    E_10216f52: ;
    if (ecx == 1u) goto L_10216f5e;
    E_10216f57: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) == 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        goto L_10216f8d;
    }
L_10216f5e: ;
    E_10216f5e: ;
    t31 = xi_ld32(pnx_sp0 + (-136));
    if ((int32_t)t31 <= (int32_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)))
    {
        edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        goto L_10216f8d;
    }
    edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_10216f6a: ;
    if ((int32_t)edi <= 0) goto L_10216f8d;
    E_10216f6e: ;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(ebp - edi));
    t32 = xi_ld32(pnx_sp0 + (-132)) + 0xfu;
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t32));
    xi_st8(pnx_sp0 + (-146), (uint8_t)(1u));
    eax = ebx;
    loc_88 = ebp - edi;
    edi = 0u;
    loc_84 = t32;
    loc_90 = xi_ld32(pnx_sp0 + (-144));
    goto L_102172f5;
L_10216f8d: ;
    E_10216f8d: ;
    if (ecx == 1u) goto L_10216f99;
    E_10216f92: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) == 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        goto L_1021700b;
    }
L_10216f99: ;
    E_10216f99: ;
    t33 = xi_ld32(pnx_sp0 + (-136));
    if ((int32_t)t33 <= (int32_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)))
    {
        edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        goto L_1021700b;
    }
    edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_10216fa5: ;
    xi_st8(XI_PTR(unsigned char *, ebx), (uint8_t)(0u));
    if (edi != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-128));
        goto L_10216fba;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-128));
    E_10216fb0: ;
    if ((uint8_t)eax == 0u)
    {
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        loc_9c = xi_ld32(pnx_sp0 + (-156));
        loc_a0 = xi_ld32(pnx_sp0 + (-160));
        loc_a4 = xi_ld32(pnx_sp0 + (-164));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        goto L_10217308;
    }
    E_10216fb8: ;
L_10216fbe: ;
    E_10216fbe: ;
    xi_st32(pnx_sp0 + (-168), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    t34 = xi_ld32(pnx_sp0 + (-132)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(t34));
    t35 = edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(t35));
    *out_eax = t34;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    t36 = mojishadow_wrapper_d(arg2, arg6, t35, t34, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (pnx_sp0_src - 0xbcu), &pnx_callee_eax);
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
    E_10216feb: ;
    if ((uint8_t)eax != 0u)
    {
    E_10216fef: ;
        xi_st8(pnx_sp0 + (-145), (uint8_t)(1u));
    }
L_10216ff4: ;
    E_10216ff4: ;
    t38 = xi_ld32(pnx_sp0 + (-132));
    xi_st8(pnx_sp0 + (-146), (uint8_t)(1u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t38 + 0xfu));
    loc_84 = t38 + 0xfu;
    loc_90 = xi_ld32(pnx_sp0 + (-144));
L_102172ed: ;
    E_102172ed: ;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    edi = 0u;
    loc_88 = 0u;
    goto L_102172f1;
L_10216fba: ;
    E_10216fba: ;
    if ((uint8_t)eax == 0u) goto L_10216ff4;
    goto L_10216fbe;
L_1021700b: ;
    E_1021700b: ;
    t39 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st8(pnx_sp0 + (-146), (uint8_t)((uint8_t)t39));
    if ((uint8_t)t39 != 0u) goto L_10217167;
    edx = (edx & 0xffffff00u) | t39;
    E_1021701a: ;
    if ((int32_t)ecx <= 1) goto L_102170d0;
    E_10217023: ;
    t40 = xi_ld32(pnx_sp0 + (-136));
    if ((int32_t)t40 <= (int32_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)))
    {
        edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        goto L_102170cc;
    }
    edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_10217033: ;
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0x10385c60u));
    t41 = xi_ld32(pnx_sp0 + (-144));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t41));
    *out_eax = t41;
    t42 = FaqWndClipTextBox_ctor(0x10385c60u, edx, (pnx_sp0_src - 0xb0u), t41, (t41 >> 8));
    t43 = (*out_ecx);
    t44 = (*out_edx);
    eax = t42;
    ecx = t43;
    edx = t44;
    E_10217042: ;
    if ((uint16_t)eax == 0u)
    {
        loc_90 = xi_ld32(pnx_sp0 + (-144));
    }
    else
    {
    E_1021704a: ;
        t45 = xi_ld32(pnx_sp0 + (-140));
        t46 = t45 + xi_ld32(pnx_sp0 + (-144)) - ebx;
        xi_st32(pnx_sp0 + (-144), (uint32_t)(t46));
        eax = t45;
        ecx = t45 - ebx;
        edx = t46;
        ebx = t45;
        loc_90 = t46;
    }
    E_1021705e: ;
    xi_st8(XI_PTR(unsigned char *, ebx), (uint8_t)(0u));
    if (edi != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-128));
        goto L_10217073;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-128));
    E_10217069: ;
    if ((uint8_t)eax == 0u)
    {
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        loc_9c = xi_ld32(pnx_sp0 + (-156));
        loc_a0 = xi_ld32(pnx_sp0 + (-160));
        loc_a4 = xi_ld32(pnx_sp0 + (-164));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        goto L_10217308;
    }
    E_10217071: ;
L_1021707b: ;
    E_1021707b: ;
    xi_st32(pnx_sp0 + (-168), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    t47 = xi_ld32(pnx_sp0 + (-132)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(t47));
    t48 = edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(t48));
    *out_eax = t48;
    *out_edx = t47;
    t49 = mojishadow_wrapper_d(arg2, arg6, t48, t47, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (pnx_sp0_src - 0xbcu), &pnx_callee_eax);
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
    E_102170a8: ;
    if ((uint8_t)eax == 0u) goto L_1021714c;
    E_102170b0: ;
    t51 = xi_ld32(pnx_sp0 + (-132));
    xi_st8(pnx_sp0 + (-145), (uint8_t)(1u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t51 + 0xfu));
    xi_st8(pnx_sp0 + (-146), (uint8_t)(2u));
    loc_84 = t51 + 0xfu;
    loc_90 = xi_ld32(pnx_sp0 + (-144));
    goto L_102172ed;
L_10217073: ;
    E_10217073: ;
    if ((uint8_t)eax == 0u) goto L_1021714c;
    goto L_1021707b;
L_102170cc: ;
    E_102170cc: ;
    edx = (edx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-146));
L_102170d0: ;
    E_102170d0: ;
    if ((uint8_t)edx != 0u) goto L_10217167;
    E_102170d8: ;
    if ((int32_t)ecx <= 1) goto L_10217167;
    E_102170e1: ;
    if ((int32_t)(xi_ld32(pnx_sp0 + (-136)) * 2u - ebp) < (int32_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)))
    {
        ecx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        goto L_10217167;
    }
    ecx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_102170f4: ;
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0x10385c58u));
    t52 = xi_ld32(pnx_sp0 + (-144));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t52));
    *out_eax = eax;
    t53 = FaqWndClipTextBox_ctor(0x10385c58u, t52, (pnx_sp0_src - 0xb0u), t52, (t52 >> 8));
    t54 = (*out_ecx);
    t55 = (*out_edx);
    eax = t53;
    ecx = t54;
    edx = t55;
    E_10217103: ;
    if ((uint16_t)eax == 0u) goto L_10217163;
    E_1021710b: ;
    xi_st8(XI_PTR(unsigned char *, ebx), (uint8_t)(0u));
    if (xi_ld8(pnx_sp0 + (-128)) != 0u)
    {
    E_10217116: ;
        xi_st32(pnx_sp0 + (-168), (uint32_t)(arg6));
        xi_st32(pnx_sp0 + (-172), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        t56 = xi_ld32(pnx_sp0 + (-132)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
        xi_st32(pnx_sp0 + (-180), (uint32_t)(t56));
        t57 = edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(t57));
        *out_eax = t56;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        t58 = mojishadow_wrapper_d(arg2, arg6, t57, t56, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (pnx_sp0_src - 0xbcu), &pnx_callee_eax);
        t59 = (*out_edx);
        eax = t58;
        edx = t59;
    E_10217143: ;
        if ((uint8_t)eax != 0u)
        {
    E_10217147: ;
            xi_st8(pnx_sp0 + (-145), (uint8_t)(1u));
        }
    }
L_1021714c: ;
    E_1021714c: ;
    t60 = xi_ld32(pnx_sp0 + (-132));
    xi_st8(pnx_sp0 + (-146), (uint8_t)(2u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t60 + 0xfu));
    loc_84 = t60 + 0xfu;
    loc_90 = xi_ld32(pnx_sp0 + (-144));
    goto L_102172ed;
L_10217163: ;
    E_10217163: ;
    eax = xi_ld32(pnx_sp0 + (-140));
L_10217167: ;
    E_10217167: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        goto L_1021723f;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    E_10217172: ;
    if ((int32_t)(eax - ebx) <= 1) goto L_1021723f;
    edx = eax - ebx;
    E_1021717f: ;
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0x10385c58u));
    t61 = xi_ld32(pnx_sp0 + (-144));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t61));
    *out_eax = t61;
    t62 = FaqWndClipTextBox_ctor(0x10385c58u, edx, (pnx_sp0_src - 0xb0u), t61, (t61 >> 8));
    t63 = (*out_ecx);
    t64 = (*out_edx);
    eax = t62;
    ecx = t63;
    edx = t64;
    E_1021718e: ;
    if ((uint16_t)eax == 0u) goto L_1021723b;
    E_1021719a: ;
    if (ebx == pnx_sp0_src - 0x80u)
    {
    E_1021721f: ;
        t72 = xi_ld32(pnx_sp0 + (-140));
        t73 = xi_ld32(pnx_sp0 + (-144));
        xi_st8(pnx_sp0 + (-146), (uint8_t)(1u));
        t74 = t72 + t73 - ebx;
        xi_st32(pnx_sp0 + (-144), (uint32_t)(t74));
        eax = t72;
        edx = t74;
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = t74;
        loc_88 = xi_ld32(pnx_sp0 + (-136));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
    }
    else
    {
    E_102171a2: ;
        xi_st8(XI_PTR(unsigned char *, ebx), (uint8_t)(0u));
        if (xi_ld8(pnx_sp0 + (-128)) != 0u)
        {
    E_102171ad: ;
            xi_st32(pnx_sp0 + (-168), (uint32_t)(arg6));
            xi_st32(pnx_sp0 + (-172), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
            t65 = xi_ld32(pnx_sp0 + (-132)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
            xi_st32(pnx_sp0 + (-180), (uint32_t)(t65));
            t66 = edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
            xi_st32(pnx_sp0 + (-184), (uint32_t)(t66));
            *out_eax = t66;
            *out_edx = t65;
            t67 = mojishadow_wrapper_d(arg2, arg6, t66, t65, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (pnx_sp0_src - 0xbcu), &pnx_callee_eax);
            t68 = (*out_edx);
            eax = t67;
            edx = t68;
    E_102171da: ;
            if ((uint8_t)eax != 0u)
            {
    E_102171de: ;
                xi_st8(pnx_sp0 + (-145), (uint8_t)(1u));
            }
        }
    E_102171e3: ;
        xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-127))));
        t69 = xi_ld32(pnx_sp0 + (-144));
        t70 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-144))));
        xi_st8(pnx_sp0 + (-128), (uint8_t)((uint8_t)t70));
        t71 = xi_ld8(XI_PTR(unsigned char *, t69 + 1u));
        xi_st8(pnx_sp0 + (-127), (uint8_t)((uint8_t)t71));
        xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-126))));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(t69 + 2u));
        xi_st8(pnx_sp0 + (-146), (uint8_t)(1u));
        eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-126));
        edx = ((edx | t70) & 0xffffff00u) | t71;
        edi = ebp;
        loc_8c = (uint32_t)(pnx_sp0_src + (uint32_t)(-126));
        loc_90 = t69 + 2u;
        loc_88 = xi_ld32(pnx_sp0 + (-136));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
    }
    goto L_102172f9;
L_1021723b: ;
    E_1021723b: ;
    eax = xi_ld32(pnx_sp0 + (-140));
L_1021723f: ;
    E_1021723f: ;
    if (eax - ebx != 1u)
    {
        edx = eax - ebx;
        goto L_1021727c;
    }
    edx = eax - ebx;
    E_10217248: ;
    t75 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-144))));
    if ((uint8_t)t75 != 0x5fu) goto L_1021727c;
    ebp = xi_ld32(pnx_sp0 + (-144));
    E_10217252: ;
    t76 = xi_ld8(XI_PTR(unsigned char *, ebp + 1u));
    xi_st8(pnx_sp0 + (-146), (uint8_t)((uint8_t)((uint8_t)eax - (uint8_t)ebx)));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(ebp + 1u));
    if ((uint8_t)t76 != 0x5fu)
    {
        edx = (edx & 0xffffff00u) | t76;
        loc_90 = ebp + 1u;
    E_10217273: ;
        xi_st8(XI_PTR(unsigned char *, ebx), (uint8_t)(0x20u));
        eax = xi_ld32(pnx_sp0 + (-140));
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_88 = xi_ld32(pnx_sp0 + (-136));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
    }
    else
    {
        ecx = ebp + 1u;
        edx = (edx & 0xffffff00u) | t76;
    E_10217269: ;
        xi_st32(pnx_sp0 + (-144), (uint32_t)(ecx + 1u));
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = ecx + 1u;
        loc_88 = xi_ld32(pnx_sp0 + (-136));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
    }
    goto L_102172f9;
L_1021727c: ;
    E_1021727c: ;
    xi_st8(pnx_sp0 + (-146), (uint8_t)((uint8_t)((uint8_t)eax - (uint8_t)ebx)));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) != 0u)
    {
    E_1021728b: ;
        xi_st8(pnx_sp0 + (-146), (uint8_t)(1u));
    }
    E_10217290: ;
    t77 = xi_ld32(pnx_sp0 + (-144));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(edx + t77));
    loc_8c = xi_ld32(pnx_sp0 + (-140));
    loc_90 = edx + t77;
    loc_88 = xi_ld32(pnx_sp0 + (-136));
    loc_84 = xi_ld32(pnx_sp0 + (-132));
    goto L_102172f9;
L_10217296: ;
    E_10217296: ;
    xi_st8(XI_PTR(unsigned char *, ebx), (uint8_t)(0u));
    if (xi_ld8(pnx_sp0 + (-128)) != 0u)
    {
    E_102172a1: ;
        xi_st32(pnx_sp0 + (-168), (uint32_t)(arg6));
        xi_st32(pnx_sp0 + (-172), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        t78 = xi_ld32(pnx_sp0 + (-132)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
        xi_st32(pnx_sp0 + (-180), (uint32_t)(t78));
        t79 = edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(t79));
        *out_eax = t79;
        t80 = mojishadow_wrapper_d(arg2, arg6, t79, t78, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (pnx_sp0_src - 0xbcu), &pnx_callee_eax);
        eax = t80;
    E_102172ce: ;
        if ((uint8_t)eax != 0u)
        {
    E_102172d2: ;
            xi_st8(pnx_sp0 + (-145), (uint8_t)(1u));
        }
    }
    E_102172d7: ;
    t81 = xi_ld32(pnx_sp0 + (-132)) + 0x10u;
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t81));
    t82 = xi_ld32(pnx_sp0 + (-144)) + 1u;
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t82));
    edx = t81;
    loc_84 = t81;
    loc_90 = t82;
    goto L_102172ed;
    return 0u;
}
