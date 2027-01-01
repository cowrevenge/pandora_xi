/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102421e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_lobbywin_fn_102421e0_102421e0.h"
#include "vec3_scale_to_100272e0.h"

void menu_lobbywin_fn_102421e0(uint32_t pnx_entry, struct menu_lobbywin *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_sf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double d101;
    double d102;
    double d107;
    double d108;
    double d109;
    double d111;
    double d112;
    double d113;
    double d115;
    double d116;
    double d117;
    double d12;
    double d13;
    double d14;
    double d16;
    double d17;
    double d18;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d30;
    double d31;
    double d35;
    double d37;
    double d38;
    double d41;
    double d44;
    double d45;
    double d5;
    double d58;
    double d59;
    double d6;
    double d60;
    double d61;
    double d62;
    double d63;
    double d65;
    double d66;
    double d67;
    double d68;
    double d7;
    double d76;
    double d77;
    double d78;
    double d79;
    double d80;
    double d81;
    double d83;
    double d84;
    double d85;
    double d86;
    double d87;
    double d88;
    double d92;
    double d94;
    double d95;
    double d98;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    double loc_48_f;
    uint32_t loc_4c;
    double loc_4c_f;
    double loc_50_f;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_5c;
    uint32_t loc_60;
    uint32_t loc_64;
    uint32_t loc_68;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t11;
    uint32_t t110;
    uint32_t t114;
    uint32_t t15;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t36;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t42;
    uint32_t t43;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t64;
    uint32_t t69;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t8;
    uint32_t t82;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t93;
    uint32_t t96;
    uint32_t t97;
    uint32_t t99;
    switch (pnx_entry)
    {
    case 0x10242223u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_10242223;
    case 0x1024222du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_1024222d;
    case 0x10242235u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_10242235;
    case 0x10242237u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_10242237;
    case 0x10242240u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_10242240;
    case 0x1024224cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_1024224c;
    case 0x10242269u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_10242269;
    case 0x1024228cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1024228c;
    case 0x102422b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; goto E_102422b9;
    case 0x102422e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_102422e5;
    case 0x1024230du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1024230d;
    case 0x10242318u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_10242318;
    case 0x1024233fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1024233f;
    case 0x1024236cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1024236c;
    case 0x10242398u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_10242398;
    case 0x102423c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_102423c0;
    case 0x102423ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_102423ce;
    case 0x102423d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_102423d3;
    case 0x102423d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_102423d7;
    case 0x10242415u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_10242415;
    case 0x102424b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_4c_f = xi_ldf32(pnx_sp0 + (-76)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_102424b8;
    case 0x102425bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_102425bd;
    case 0x102425d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; goto E_102425d4;
    case 0x102425fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_102425fc;
    case 0x1024269fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1024269f;
    case 0x102426a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; goto E_102426a4;
    case 0x102426a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; goto E_102426a8;
    case 0x102426adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; goto E_102426ad;
    case 0x102426bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; goto E_102426bb;
    case 0x102426c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; goto E_102426c5;
    case 0x1024270bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; goto E_1024270b;
    case 0x10242792u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; sf = in_sf; loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10242792;
    case 0x10242989u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; sf = in_sf; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_10242989;
    default: break;
    }

    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066908cu))));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t1));
    if ((XI_GLOBAL(uint32_t, 0x1066908cu)) == 0xffffffffu)
    {
        loc_5c = in_ebx;
        loc_60 = in_ebp;
        loc_64 = in_esi;
        loc_68 = in_edi;
    }
    else
    {
        eax = t1;
        ebx = (XI_GLOBAL(uint32_t, 0x1066908cu));
        ebp = t1 * 0xb0u + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0x34u;
        edi = (XI_GLOBAL(uint32_t, 0x10669080u)) + (XI_GLOBAL(uint32_t, 0x1066908cu)) * 0xb0u + 0x34u;
        loc_58 = (XI_GLOBAL(uint32_t, 0x1066908cu));
        loc_54 = t1;
    E_10242223: ;
        if (arg_0x4 != 0u) goto L_10242237;
    E_1024222d: ;
        if (eax == ebx)
        {
            loc_5c = in_ebx;
            loc_60 = in_ebp;
            loc_64 = in_esi;
            loc_68 = in_edi;
            goto L_10242989;
        }
    E_10242235: ;
L_1024224c: ;
    E_1024224c: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb38u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb3cu), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb40u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb44u), (uint32_t)(0u));
        if (xi_ld32(XI_PTR(unsigned char *, ebp + 0x34u)) == 0u)
        {
    E_102422e5: ;
            xi_st32(pnx_sp0 + (-32), (uint32_t)((XI_GLOBAL(uint32_t, 0x10388748u))));
            xi_st32(pnx_sp0 + (-28), (uint32_t)((XI_GLOBAL(uint32_t, 0x1038874cu))));
            xi_st32(pnx_sp0 + (-24), (uint32_t)((XI_GLOBAL(uint32_t, 0x10388750u))));
            xi_st32(pnx_sp0 + (-20), (uint32_t)((XI_GLOBAL(uint32_t, 0x10388754u))));
            loc_5c = in_ebx;
            loc_60 = in_ebp;
            loc_64 = in_esi;
            loc_68 = in_edi;
        }
        else
        {
    E_10242269: ;
            xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(7u));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp + 0x78u))));
            t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp + 0x78u))));
            t3 = pnx_gcall_at((pnx_sp0_src - 0x68u), xi_ld32(XI_PTR(unsigned char *, t2 + 0x1c4u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, ebp + 0x78u)), 0u, 2u, 7u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)));
            t4 = xi_ld32(pnx_sp0 + (-88));
            xi_st32(XI_PTR(unsigned char *, ebp + 0xacu), (uint32_t)((uint8_t)t3));
            if ((uint8_t)t3 == 0u)
            {
                ebx = t4;
    E_102422b9: ;
                xi_st32(pnx_sp0 + (-32), (uint32_t)((XI_GLOBAL(uint32_t, 0x10388738u))));
                xi_st32(pnx_sp0 + (-28), (uint32_t)((XI_GLOBAL(uint32_t, 0x1038873cu))));
                xi_st32(pnx_sp0 + (-20), (uint32_t)((XI_GLOBAL(uint32_t, 0x10388744u))));
                xi_st32(pnx_sp0 + (-24), (uint32_t)((XI_GLOBAL(uint32_t, 0x10388740u))));
                eax = xi_ld32(pnx_sp0 + (-84));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_60 = xi_ld32(pnx_sp0 + (-96));
                loc_64 = xi_ld32(pnx_sp0 + (-100));
                loc_68 = xi_ld32(pnx_sp0 + (-104));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
            }
            else
            {
                ebx = t4;
    E_1024228c: ;
                d5 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-32)) - (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x7cu)));
                xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d5));
                d6 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-28)) - (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x80u)));
                xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d6));
                d7 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) - (double)xi_ldf32(XI_PTR(unsigned char *, ebp + 0x84u)));
                xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d7));
                eax = xi_ld32(pnx_sp0 + (-84));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_60 = xi_ld32(pnx_sp0 + (-96));
                loc_64 = xi_ld32(pnx_sp0 + (-100));
                loc_68 = xi_ld32(pnx_sp0 + (-104));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
            }
        }
    E_1024230d: ;
        if (xi_ld32(XI_PTR(unsigned char *, edi + 0x34u)) == 0u)
        {
    E_10242398: ;
            xi_st32(pnx_sp0 + (-48), (uint32_t)((XI_GLOBAL(uint32_t, 0x10388768u))));
            xi_st32(pnx_sp0 + (-44), (uint32_t)((XI_GLOBAL(uint32_t, 0x1038876cu))));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((XI_GLOBAL(uint32_t, 0x10388770u))));
            xi_st32(pnx_sp0 + (-36), (uint32_t)((XI_GLOBAL(uint32_t, 0x10388774u))));
        }
        else
        {
    E_10242318: ;
            xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(7u));
            t8 = xi_ld32(XI_PTR(unsigned char *, edi + 0x78u));
            t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi + 0x78u))));
            arg_0x4 = t8;
            *out_eax = t9;
            t10 = pnx_gcall_at((pnx_sp0_src - 0x68u), xi_ld32(XI_PTR(unsigned char *, t9 + 0x1c4u)), 0x12u, 0u, t8, 0u, 2u, 7u, (uint32_t)(pnx_sp0_src + (uint32_t)(-48)));
            t11 = xi_ld32(pnx_sp0 + (-88));
            xi_st32(XI_PTR(unsigned char *, edi + 0xacu), (uint32_t)((uint8_t)t10));
            if ((uint8_t)t10 == 0u)
            {
                ebx = t11;
    E_1024236c: ;
                xi_st32(pnx_sp0 + (-48), (uint32_t)((XI_GLOBAL(uint32_t, 0x10388758u))));
                xi_st32(pnx_sp0 + (-44), (uint32_t)((XI_GLOBAL(uint32_t, 0x1038875cu))));
                xi_st32(pnx_sp0 + (-36), (uint32_t)((XI_GLOBAL(uint32_t, 0x10388764u))));
                xi_st32(pnx_sp0 + (-40), (uint32_t)((XI_GLOBAL(uint32_t, 0x10388760u))));
                eax = xi_ld32(pnx_sp0 + (-84));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_60 = xi_ld32(pnx_sp0 + (-96));
                loc_64 = xi_ld32(pnx_sp0 + (-100));
                loc_68 = xi_ld32(pnx_sp0 + (-104));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
            }
            else
            {
                ebx = t11;
    E_1024233f: ;
                d12 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-48)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x7cu)));
                xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)d12));
                d13 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-44)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x80u)));
                xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)d13));
                d14 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-40)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x84u)));
                xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d14));
                eax = xi_ld32(pnx_sp0 + (-84));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_60 = xi_ld32(pnx_sp0 + (-96));
                loc_64 = xi_ld32(pnx_sp0 + (-100));
                loc_68 = xi_ld32(pnx_sp0 + (-104));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
            }
        }
    E_102423c0: ;
        if ((ebx - eax ^ (uint32_t)((int32_t)(ebx - eax) >> 0x1fu)) - (uint32_t)((int32_t)(ebx - eax) >> 0x1fu) == 1u)
        {
            ebx = ebx - eax;
            goto L_10242415;
        }
        t15 = eax;
        eax = (ebx - t15 ^ (uint32_t)((int32_t)(ebx - t15) >> 0x1fu)) - (uint32_t)((int32_t)(ebx - t15) >> 0x1fu);
        ebx = ebx - t15;
    E_102423ce: ;
        if (eax == 0xfu) goto L_10242415;
    E_102423d3: ;
        if (ebx == 0u) goto L_10242415;
    E_102423d7: ;
        d16 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10388778u)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb48u)));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((XI_GLOBAL(uint32_t, 0x10388784u))));
        xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)d16));
        d17 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1038877cu)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb4cu)));
        xi_stf32(pnx_sp0 + (-76), (float)((float)(double)(float)d17));
        d18 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10388780u)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb50u)));
        xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)d18));
        loc_44 = (XI_GLOBAL(uint32_t, 0x10388784u));
        loc_50_f = (double)(float)d16;
        loc_4c_f = (double)(float)d17;
        loc_48_f = (double)(float)d18;
L_102424b8: ;
    E_102424b8: ;
        xi_st32(pnx_sp0 + (-108), (uint32_t)(0x40000000u));
        t32 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu)) + 0x50u)) + 0x44u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t32));
        t33 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu)) + 0x50u)) + 0x48u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t33));
        t34 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu)) + 0x50u)) + 0x4cu));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t34));
        d35 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(t32) - loc_50_f);
        xi_stf32(pnx_sp0 + (-64), (float)((float)d35));
        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        t36 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu)) + 0x50u)) + 0x50u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t36));
        d37 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(t33) - loc_4c_f);
        xi_stf32(pnx_sp0 + (-60), (float)((float)d37));
        d38 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(t34) - loc_48_f);
        xi_stf32(pnx_sp0 + (-56), (float)((float)d38));
        (vec3_scale_to((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), xi_as_f32(0x40000000u), &pnx_callee_eax, out_ecx), pnx_callee_eax);
        t39 = xi_ld32(pnx_sp0 + (-52));
        t40 = xi_ld32(pnx_sp0 + (-80));
        d41 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-64)) + (double)xi_ldf32(pnx_sp0 + (-80)));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbb4u), (uint32_t)(t39));
        t42 = xi_ld32(pnx_sp0 + (-72));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbb8u), (uint32_t)(t40));
        xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)d41));
        t43 = xi_ld32(pnx_sp0 + (-68));
        d44 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-60)) + (double)xi_ldf32(pnx_sp0 + (-76)));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbc0u), (uint32_t)(t42));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbc4u), (uint32_t)(t43));
        xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d44));
        d45 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-56)) + (double)xi_ldf32(pnx_sp0 + (-72)));
        xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d45));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xba8u), (float)((float)d41));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbb0u), (uint32_t)(cow_f2bits((double)(float)d45)));
        t46 = xi_ld32(pnx_sp0 + (-76));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbacu), (float)((float)d44));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbbcu), (uint32_t)(t46));
        t47 = xi_ld32(XI_PTR(unsigned char *, edi + 0x9cu));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t47));
        t48 = xi_ld32(XI_PTR(unsigned char *, edi + 0xa0u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t48));
        t49 = xi_ld32(XI_PTR(unsigned char *, edi + 0xa4u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t49));
        t50 = xi_ld32(XI_PTR(unsigned char *, edi + 0xa8u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t50));
        if (xi_ld32(XI_PTR(unsigned char *, edi + 0x34u)) == 0u)
        {
            ecx = t50;
            loc_40 = t47;
            loc_3c = t48;
            loc_38 = t49;
            loc_34 = t50;
        }
        else
        {
            loc_40 = t47;
            loc_3c = t48;
            loc_38 = t49;
            loc_34 = t50;
    E_102425bd: ;
            xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(7u));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
            t51 = arg_0x4;
            t52 = pnx_gcall_at((pnx_sp0_src - 0x68u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t51)) + 0x1c4u)), 0x12u, 0u, t51, 0u, 2u, 7u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)));
            t53 = (*out_ecx);
            if ((uint8_t)t52 == 0u)
            {
                ecx = t53;
                loc_40 = xi_ld32(pnx_sp0 + (-64));
                loc_3c = xi_ld32(pnx_sp0 + (-60));
                loc_38 = xi_ld32(pnx_sp0 + (-56));
                loc_34 = xi_ld32(pnx_sp0 + (-52));
            }
            else
            {
    E_102425d4: ;
                t54 = xi_ld32(XI_PTR(unsigned char *, edi + 0x8cu));
                xi_st32(pnx_sp0 + (-64), (uint32_t)(t54));
                t55 = xi_ld32(XI_PTR(unsigned char *, edi + 0x90u));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(t55));
                t56 = xi_ld32(XI_PTR(unsigned char *, edi + 0x94u));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t56));
                t57 = xi_ld32(XI_PTR(unsigned char *, edi + 0x98u));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(t57));
                ecx = t57;
                loc_40 = t54;
                loc_3c = t55;
                loc_38 = t56;
                loc_34 = t57;
            }
        }
    E_102425fc: ;
        d58 = xi_fr(pnx_fcw, cow_bits2f(loc_38) + (double)xi_ldf32(pnx_sp0 + (-40)));
        d59 = xi_fr(pnx_fcw, cow_bits2f(loc_3c) + (double)xi_ldf32(pnx_sp0 + (-44)));
        d60 = xi_fr(pnx_fcw, cow_bits2f(loc_40) + (double)xi_ldf32(pnx_sp0 + (-48)));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(0x40000000u));
        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d58));
        d61 = xi_fr(pnx_fcw, d60 - (double)xi_ldf32(pnx_sp0 + (-80)));
        xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)d61));
        d62 = xi_fr(pnx_fcw, d59 - (double)xi_ldf32(pnx_sp0 + (-76)));
        xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d62));
        d63 = xi_fr(pnx_fcw, (double)(float)d58 - (double)xi_ldf32(pnx_sp0 + (-72)));
        xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d63));
        (vec3_scale_to((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), xi_as_f32(0x40000000u), &pnx_callee_eax, out_ecx), pnx_callee_eax);
        t64 = xi_ld32(pnx_sp0 + (-52));
        d65 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-64)) + (double)xi_ldf32(pnx_sp0 + (-80)));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbd4u), (uint32_t)(t64));
        xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)d65));
        d66 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-60)) + (double)xi_ldf32(pnx_sp0 + (-76)));
        xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d66));
        d67 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-56)) + (double)xi_ldf32(pnx_sp0 + (-72)));
        xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d67));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbc8u), (float)((float)d65));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbd0u), (uint32_t)(cow_f2bits((double)(float)d67)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbccu), (float)((float)d66));
        if ((ebx ^ (uint32_t)((int32_t)ebx >> 0x1fu)) - (uint32_t)((int32_t)ebx >> 0x1fu) == 1u) goto L_1024270b;
        eax = (ebx ^ (uint32_t)((int32_t)ebx >> 0x1fu)) - (uint32_t)((int32_t)ebx >> 0x1fu);
    E_1024269f: ;
        if (eax == 0xfu) goto L_1024270b;
    E_102426a4: ;
        if (ebx == 0u) goto L_1024270b;
        sf = (int32_t)ebx < 0;
    E_102426a8: ;
        if (!sf)
        {
            eax = ebx;
            edx = (uint32_t)((int32_t)ebx >> 0x1fu);
    E_102426bb: ;
            eax = xi_ld32(pnx_sp0 + (-84)) + (uint32_t)((int32_t)(eax - edx) >> 1u);
        }
        else
        {
            eax = ebx;
            edx = (uint32_t)((int32_t)ebx >> 0x1fu);
    E_102426ad: ;
            eax = xi_ld32(pnx_sp0 + (-88)) - (uint32_t)((int32_t)(eax - edx) >> 1u);
        }
    E_102426c5: ;
        d68 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, eax * 0xb0u + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0xb0u));
        xi_stf32(pnx_sp0 + (-80), (float)((float)d68));
        t69 = xi_ld32(XI_PTR(unsigned char *, eax * 0xb0u + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0xb4u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t69));
        t70 = xi_ld32(XI_PTR(unsigned char *, eax * 0xb0u + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0xb8u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t70));
        t71 = xi_ld32(XI_PTR(unsigned char *, eax * 0xb0u + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0xbcu));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t71));
        eax = t71;
        loc_50_f = d68;
        loc_4c = t69;
        loc_48 = t70;
        loc_44 = t71;
L_10242792: ;
    E_10242792: ;
        d83 = xi_fr(pnx_fcw, loc_50_f - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb48u)));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(0x3f4ccccdu));
        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
        xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
        xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)d83));
        d84 = xi_fr(pnx_fcw, cow_bits2f(loc_4c) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb4cu)));
        xi_stf32(pnx_sp0 + (-76), (float)((float)(double)(float)d84));
        d85 = xi_fr(pnx_fcw, cow_bits2f(loc_48) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb50u)));
        xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)d85));
        (vec3_scale_to((uint32_t)(pnx_sp0_src + (uint32_t)(-80)), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), xi_as_f32(0x3f4ccccdu), &pnx_callee_eax, out_ecx), pnx_callee_eax);
        d86 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-80)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb48u)));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(0x40000000u));
        xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)d86));
        d87 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-76)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb4cu)));
        xi_stf32(pnx_sp0 + (-76), (float)((float)(double)(float)d87));
        d88 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-72)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb50u)));
        xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)d88));
        t89 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu)) + 0x50u)) + 0x50u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t89));
        t90 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu)) + 0x50u)) + 0x54u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t90));
        t91 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu)) + 0x50u)) + 0x58u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t91));
        d92 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(t89) - (double)(float)d86);
        xi_stf32(pnx_sp0 + (-64), (float)((float)d92));
        xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        t93 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu)) + 0x50u)) + 0x5cu));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t93));
        d94 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(t90) - (double)(float)d87);
        xi_stf32(pnx_sp0 + (-60), (float)((float)d94));
        d95 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(t91) - (double)(float)d88);
        xi_stf32(pnx_sp0 + (-56), (float)((float)d95));
        (vec3_scale_to((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), xi_as_f32(0x40000000u), &pnx_callee_eax, out_ecx), pnx_callee_eax);
        t96 = xi_ld32(pnx_sp0 + (-52));
        t97 = xi_ld32(pnx_sp0 + (-80));
        d98 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-64)) + (double)xi_ldf32(pnx_sp0 + (-80)));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb84u), (uint32_t)(t96));
        t99 = xi_ld32(pnx_sp0 + (-72));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb88u), (uint32_t)(t97));
        xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)d98));
        t100 = xi_ld32(pnx_sp0 + (-68));
        d101 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-60)) + (double)xi_ldf32(pnx_sp0 + (-76)));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb90u), (uint32_t)(t99));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb94u), (uint32_t)(t100));
        xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d101));
        d102 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-56)) + (double)xi_ldf32(pnx_sp0 + (-72)));
        xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d102));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb78u), (float)((float)d98));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb80u), (uint32_t)(cow_f2bits((double)(float)d102)));
        t103 = xi_ld32(pnx_sp0 + (-76));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb7cu), (float)((float)d101));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb8cu), (uint32_t)(t103));
        t104 = xi_ld32(XI_PTR(unsigned char *, edi + 0x7cu));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t104));
        t105 = xi_ld32(XI_PTR(unsigned char *, edi + 0x80u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t105));
        t106 = xi_ld32(XI_PTR(unsigned char *, edi + 0x84u));
        d107 = xi_fr(pnx_fcw, cow_bits2f(t105) + (double)xi_ldf32(pnx_sp0 + (-44)));
        d108 = xi_fr(pnx_fcw, cow_bits2f(t104) + (double)xi_ldf32(pnx_sp0 + (-48)));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t106));
        d109 = xi_fr(pnx_fcw, cow_bits2f(t106) + (double)xi_ldf32(pnx_sp0 + (-40)));
        xi_st32(pnx_sp0 + (-132), (uint32_t)(0x40000000u));
        xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        t110 = xi_ld32(XI_PTR(unsigned char *, edi + 0x88u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t110));
        xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d109));
        d111 = xi_fr(pnx_fcw, d108 - (double)xi_ldf32(pnx_sp0 + (-80)));
        xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)d111));
        d112 = xi_fr(pnx_fcw, d107 - (double)xi_ldf32(pnx_sp0 + (-76)));
        xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d112));
        d113 = xi_fr(pnx_fcw, (double)(float)d109 - (double)xi_ldf32(pnx_sp0 + (-72)));
        xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d113));
        (vec3_scale_to((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), xi_as_f32(0x40000000u), &pnx_callee_eax, out_ecx), pnx_callee_eax);
        t114 = xi_ld32(pnx_sp0 + (-52));
        d115 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-56)) + (double)xi_ldf32(pnx_sp0 + (-72)));
        d116 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-60)) + (double)xi_ldf32(pnx_sp0 + (-76)));
        d117 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-64)) + (double)xi_ldf32(pnx_sp0 + (-80)));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xba4u), (uint32_t)(t114));
        xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d115));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb98u), (float)((float)d117));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xba0u), (uint32_t)(cow_f2bits((double)(float)d115)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb9cu), (float)((float)d116));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066908cu))));
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        loc_60 = xi_ld32(pnx_sp0 + (-96));
        loc_64 = xi_ld32(pnx_sp0 + (-100));
        loc_68 = xi_ld32(pnx_sp0 + (-104));
    }
L_10242989: ;
    E_10242989: ;
    *out_ebx = loc_5c;
    *out_esi = loc_64;
    *out_edi = loc_68;
    *out_ebp = loc_60;
    return;
L_10242237: ;
    E_10242237: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebp + 0x34u)) == 0u)
    {
        loc_5c = in_ebx;
        loc_60 = in_ebp;
        loc_64 = in_esi;
        loc_68 = in_edi;
        goto L_10242989;
    }
    E_10242240: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebp + 0xacu)) != 0u)
    {
        loc_5c = in_ebx;
        loc_60 = in_ebp;
        loc_64 = in_esi;
        loc_68 = in_edi;
        goto L_10242989;
    }
    goto L_1024224c;
L_10242415: ;
    E_10242415: ;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x3f000000u));
    t19 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x9cu));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t19));
    t20 = xi_ld32(XI_PTR(unsigned char *, ebp + 0xa0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t20));
    t21 = xi_ld32(XI_PTR(unsigned char *, ebp + 0xa4u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t21));
    t22 = xi_ld32(XI_PTR(unsigned char *, ebp + 0xa8u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t22));
    d23 = xi_fr(pnx_fcw, cow_bits2f(t19) + (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x9cu)));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)d23));
    d24 = xi_fr(pnx_fcw, cow_bits2f(t20) + (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0xa0u)));
    xi_stf32(pnx_sp0 + (-76), (float)((float)(double)(float)d24));
    d25 = xi_fr(pnx_fcw, (double)(float)d24 + (double)xi_ldf32(pnx_sp0 + (-28)));
    d26 = xi_fr(pnx_fcw, (double)(float)d23 + (double)xi_ldf32(pnx_sp0 + (-32)));
    d27 = xi_fr(pnx_fcw, cow_bits2f(t21) + (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0xa4u)));
    xi_stf32(pnx_sp0 + (-76), (float)((float)(double)(float)d25));
    d28 = xi_fr(pnx_fcw, d27 + (double)xi_ldf32(pnx_sp0 + (-24)));
    xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)d28));
    d29 = xi_fr(pnx_fcw, d26 + (double)xi_ldf32(pnx_sp0 + (-48)));
    xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)d29));
    d30 = xi_fr(pnx_fcw, (double)(float)d25 + (double)xi_ldf32(pnx_sp0 + (-44)));
    xi_stf32(pnx_sp0 + (-76), (float)((float)(double)(float)d30));
    d31 = xi_fr(pnx_fcw, (double)(float)d28 + (double)xi_ldf32(pnx_sp0 + (-40)));
    xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)d31));
    (vec3_scale_to((uint32_t)(pnx_sp0_src + (uint32_t)(-80)), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), xi_as_f32(0x3f000000u), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
    loc_68 = xi_ld32(pnx_sp0 + (-104));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_50_f = (double)xi_ldf32(pnx_sp0 + (-80));
    loc_4c_f = (double)xi_ldf32(pnx_sp0 + (-76));
    loc_48_f = (double)xi_ldf32(pnx_sp0 + (-72));
    goto L_102424b8;
L_1024270b: ;
    E_1024270b: ;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x3f000000u));
    t72 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu)) + 0x50u)) + 0x50u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t72));
    t73 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu)) + 0x50u)) + 0x54u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t73));
    t74 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu)) + 0x50u)) + 0x58u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t74));
    t75 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu)) + 0x50u)) + 0x5cu));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t75));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    d76 = xi_fr(pnx_fcw, cow_bits2f(t72) + (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x7cu)));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)d76));
    d77 = xi_fr(pnx_fcw, cow_bits2f(t73) + (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x80u)));
    xi_stf32(pnx_sp0 + (-76), (float)((float)(double)(float)d77));
    d78 = xi_fr(pnx_fcw, (double)(float)d76 + (double)xi_ldf32(pnx_sp0 + (-48)));
    d79 = xi_fr(pnx_fcw, cow_bits2f(t74) + (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x84u)));
    xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)d78));
    d80 = xi_fr(pnx_fcw, (double)(float)d77 + (double)xi_ldf32(pnx_sp0 + (-44)));
    xi_stf32(pnx_sp0 + (-76), (float)((float)(double)(float)d80));
    d81 = xi_fr(pnx_fcw, d79 + (double)xi_ldf32(pnx_sp0 + (-40)));
    xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)d81));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    t82 = (vec3_scale_to((uint32_t)(pnx_sp0_src + (uint32_t)(-80)), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), xi_as_f32(0x3f000000u), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    eax = t82;
    loc_50_f = (double)xi_ldf32(pnx_sp0 + (-80));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    goto L_10242792;
    return;
}
