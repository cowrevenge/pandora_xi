/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10235730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Make_Mithraish_10235730.h"
#include "char_is_vowel_10235dd0.h"
#include "fn_10312090_10312090.h"
#include "rand_103149e0.h"

void Make_Mithraish(uint32_t pnx_entry, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[168];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 128;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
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
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10235759u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10235759;
    case 0x10235764u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10235764;
    case 0x1023576cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023576c;
    case 0x10235778u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235778;
    case 0x10235781u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235781;
    case 0x1023578du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023578d;
    case 0x10235796u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235796;
    case 0x102357a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102357a2;
    case 0x102357a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102357a7;
    case 0x102357b4u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102357b4;
    case 0x102357bdu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102357bd;
    case 0x102357c2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102357c2;
    case 0x102357cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102357cd;
    case 0x102357dau: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102357da;
    case 0x102357dfu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102357df;
    case 0x102357e4u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102357e4;
    case 0x102357e9u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102357e9;
    case 0x102357eeu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102357ee;
    case 0x102357f3u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102357f3;
    case 0x102357f8u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102357f8;
    case 0x102357fdu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102357fd;
    case 0x10235802u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235802;
    case 0x10235807u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235807;
    case 0x1023580au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023580a;
    case 0x10235820u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235820;
    case 0x10235832u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235832;
    case 0x1023583fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023583f;
    case 0x10235851u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235851;
    case 0x10235856u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235856;
    case 0x10235868u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235868;
    case 0x1023586du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023586d;
    case 0x1023587fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023587f;
    case 0x10235884u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235884;
    case 0x10235896u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235896;
    case 0x1023589bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023589b;
    case 0x102358adu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102358ad;
    case 0x102358bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102358bf;
    case 0x102358cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102358ca;
    case 0x102358d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102358d2;
    case 0x102358deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102358de;
    case 0x102358e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102358e7;
    case 0x102358f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102358f3;
    case 0x102358f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102358f8;
    case 0x10235905u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235905;
    case 0x1023590eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023590e;
    case 0x10235919u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235919;
    case 0x10235926u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235926;
    case 0x10235936u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235936;
    case 0x1023593bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023593b;
    case 0x1023594bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023594b;
    case 0x10235950u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235950;
    case 0x10235955u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235955;
    case 0x10235962u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235962;
    case 0x10235967u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235967;
    case 0x10235974u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235974;
    case 0x10235978u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235978;
    case 0x1023597eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023597e;
    case 0x10235984u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235984;
    case 0x10235989u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235989;
    case 0x10235996u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235996;
    case 0x1023599au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023599a;
    case 0x102359a0u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102359a0;
    case 0x102359a6u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102359a6;
    case 0x102359b3u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102359b3;
    case 0x102359b8u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102359b8;
    case 0x102359c5u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102359c5;
    case 0x102359d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102359d2;
    case 0x102359d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102359d6;
    case 0x102359d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102359d8;
    case 0x102359e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102359e1;
    case 0x10235a0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10235a0a;
    case 0x10235a1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10235a1f;
    case 0x10235a2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10235a2e;
    case 0x10235a33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235a33;
    case 0x10235a40u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235a40;
    case 0x10235a44u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; goto E_10235a44;
    case 0x10235a46u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235a46;
    case 0x10235a4du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235a4d;
    case 0x10235a54u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235a54;
    case 0x10235a60u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235a60;
    case 0x10235a65u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235a65;
    case 0x10235a6cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235a6c;
    case 0x10235a78u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235a78;
    case 0x10235a7du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235a7d;
    case 0x10235a81u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; goto E_10235a81;
    case 0x10235a83u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235a83;
    case 0x10235a8au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235a8a;
    case 0x10235a8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235a8f;
    case 0x10235a9cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235a9c;
    case 0x10235aa8u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235aa8;
    case 0x10235aaeu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235aae;
    case 0x10235ab6u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235ab6;
    case 0x10235ac2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235ac2;
    case 0x10235ac4u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235ac4;
    case 0x10235ac8u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; goto E_10235ac8;
    case 0x10235acau: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235aca;
    case 0x10235ad1u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235ad1;
    case 0x10235ad5u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235ad5;
    case 0x10235addu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235add;
    case 0x10235ae9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10235ae9;
    case 0x10235aeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235aee;
    case 0x10235afbu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235afb;
    case 0x10235affu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; goto E_10235aff;
    case 0x10235b01u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235b01;
    case 0x10235b08u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235b08;
    case 0x10235b0fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235b0f;
    case 0x10235b1bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235b1b;
    case 0x10235b20u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235b20;
    case 0x10235b24u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; goto E_10235b24;
    case 0x10235b26u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235b26;
    case 0x10235b2du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235b2d;
    case 0x10235b39u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235b39;
    case 0x10235b3eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235b3e;
    case 0x10235b45u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235b45;
    case 0x10235b51u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235b51;
    case 0x10235b56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235b56;
    case 0x10235b63u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235b63;
    case 0x10235b6fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235b6f;
    case 0x10235b75u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235b75;
    case 0x10235b7du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235b7d;
    case 0x10235b7fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235b7f;
    case 0x10235b83u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; goto E_10235b83;
    case 0x10235b85u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235b85;
    case 0x10235b8cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235b8c;
    case 0x10235b90u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235b90;
    case 0x10235b98u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235b98;
    case 0x10235ba4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10235ba4;
    case 0x10235ba9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235ba9;
    case 0x10235bb6u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235bb6;
    case 0x10235bbau: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; goto E_10235bba;
    case 0x10235bbcu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235bbc;
    case 0x10235bc2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235bc2;
    case 0x10235bc8u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235bc8;
    case 0x10235bd0u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235bd0;
    case 0x10235bd5u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235bd5;
    case 0x10235bd9u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; goto E_10235bd9;
    case 0x10235bdbu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235bdb;
    case 0x10235be2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235be2;
    case 0x10235be7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235be7;
    case 0x10235bf8u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235bf8;
    case 0x10235c01u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235c01;
    case 0x10235c0au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235c0a;
    case 0x10235c0fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235c0f;
    case 0x10235c16u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235c16;
    case 0x10235c21u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235c21;
    case 0x10235c23u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235c23;
    case 0x10235c27u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; goto E_10235c27;
    case 0x10235c2du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235c2d;
    case 0x10235c38u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235c38;
    case 0x10235c41u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235c41;
    case 0x10235c47u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235c47;
    case 0x10235c4du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235c4d;
    case 0x10235c58u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235c58;
    case 0x10235c60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10235c60;
    case 0x10235c65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235c65;
    case 0x10235c74u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235c74;
    case 0x10235c79u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235c79;
    case 0x10235c7eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235c7e;
    case 0x10235c82u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235c82;
    case 0x10235c87u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235c87;
    case 0x10235c8fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235c8f;
    case 0x10235c97u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235c97;
    case 0x10235c9cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235c9c;
    case 0x10235ca7u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235ca7;
    case 0x10235cafu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235caf;
    case 0x10235cb4u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235cb4;
    case 0x10235cbfu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235cbf;
    case 0x10235ccbu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235ccb;
    case 0x10235cd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10235cd3;
    case 0x10235cd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235cd8;
    case 0x10235ce7u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235ce7;
    case 0x10235cecu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235cec;
    case 0x10235cf1u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235cf1;
    case 0x10235cf7u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235cf7;
    case 0x10235cfcu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235cfc;
    case 0x10235d04u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235d04;
    case 0x10235d09u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235d09;
    case 0x10235d0eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235d0e;
    case 0x10235d15u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235d15;
    case 0x10235d1eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235d1e;
    case 0x10235d23u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235d23;
    case 0x10235d28u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235d28;
    case 0x10235d34u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235d34;
    case 0x10235d39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10235d39;
    case 0x10235d3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235d3e;
    case 0x10235d4du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235d4d;
    case 0x10235d52u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235d52;
    case 0x10235d57u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235d57;
    case 0x10235d5cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235d5c;
    case 0x10235d61u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235d61;
    case 0x10235d63u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235d63;
    case 0x10235d65u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235d65;
    case 0x10235d67u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235d67;
    case 0x10235d68u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235d68;
    case 0x10235d7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_10235d7a;
    case 0x10235d8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10235d8e;
    default: break;
    }
E_10235730:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_edi));
    t1 = arg_0x4;
    edi = t1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t2 = ~ecx - 1u;
    if ((int32_t)t2 <= 0)
    {
        ecx = t2;
        edx = t1;
        ebx = 0u;
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
        loc_48 = in_ebx;
        loc_4c = in_ebp;
        loc_50 = in_esi;
        loc_54 = in_edi;
        goto L_102359e1;
    }
    ecx = t2;
    edx = t1;
    ebx = 0u;
    ebp = t2;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    edi = t1;
    loc_48 = in_ebx;
    loc_4c = in_ebp;
    loc_50 = in_esi;
    loc_54 = in_edi;
L_10235759: ;
E_10235759:
    if ((int32_t)ebx >= (int32_t)(ebp - 2u)) goto L_102358bf;
    eax = ebp - 2u;
E_10235764:
    t3 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t3));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-100), xi_ld32(pnx_sp0 + (-84)));

    t4 = char_is_vowel(t3);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_1023576c:
    if (eax != 1u)
    {
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        goto L_102358bf;
    }
E_10235778:
    t7 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (1));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t7));
    *out_ecx = t7;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));

    t8 = char_is_vowel(t7);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_10235781:
    if (eax != 1u)
    {
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        goto L_102358bf;
    }
E_1023578d:
    t11 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (2));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t11));
    *out_ecx = ecx;
    *out_edx = t11;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));

    t12 = char_is_vowel(t11);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
E_10235796:
    if (eax != 1u)
    {
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        goto L_102358bf;
    }
E_102357a2:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));

    t15 = rand(XI_CAST(unsigned char *, ecx), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    eax = t15;
E_102357a7:
    t16 = xi_divs(eax, 0x64u);
    t17 = xi_mods(eax, 0x64u);
    if ((int32_t)t17 >= 20)
    {
        eax = t16;
        edx = t17;
        goto L_102357bd;
    }
    edx = t17;
E_102357b4:
    t18 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t18));
    ecx = 0x64u;
    edx = (edx & 0xffffff00u) | t18;
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
L_102359d6: ;
E_102359d6:
    esi = esi + 1u;
    edi = edi + 1u;
L_102359d8: ;
E_102359d8:
    if ((int32_t)(ebx + 1u) < (int32_t)ebp)
    {
        ebx = ebx + 1u;
        goto L_10235759;
    }
    ebx = ebx + 1u;
L_102359e1: ;
E_102359e1:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t64 = ~ecx - 1u;
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    if ((int32_t)t64 <= 0)
    {
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
        goto L_10235d7a;
    }
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    ebp = t64;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    edi = 0u;
    loc_44 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
L_10235a0a: ;
E_10235a0a:
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, loc_44) + (0)) - 0x61u > 0x14u)
    {
        eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, loc_44) + (0)) - 0x61u;
        edx = loc_44;
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, loc_44) + (0));
        goto L_10235d39;
    }
    eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, loc_44) + (0)) - 0x61u;
    edx = loc_44;
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, loc_44) + (0));
E_10235a1f:
    t65 = xi_ld32(XI_PTR(unsigned char *, 0x10235da0u + xi_ld8(XI_PTR(unsigned char *, 0x10235db8u + eax)) * 4u));
    ecx = xi_ld8(XI_PTR(unsigned char *, 0x10235db8u + eax));
    switch (t65 - XI_RD)
    {
    case 0x10235a2eu: goto L_10235a2e;
    case 0x10235ae9u: goto L_10235ae9;
    case 0x10235ba4u: goto L_10235ba4;
    case 0x10235c60u: goto L_10235c60;
    case 0x10235cd3u: goto L_10235cd3;
    case 0x10235d39u: goto L_10235d39;
    default: XI_TRAP(0x10235a27u, "switch");
    }
    return;
L_102357bd: ;
E_102357bd:
    if ((int32_t)edx >= 60)
    {
E_10235820:
        t25 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        t26 = xi_ld8(XI_PTR(unsigned char *, edi) + (1));
        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t25));
        xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)t26));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));

        t27 = rand(XI_CAST(unsigned char *, t25), (edx & 0xffffff00u) | t26, (edx & 0xffffff00u) | t26, (uint32_t *)(uintptr_t)(out_edx));
        eax = t27;
        esi = esi + 2u;
        edi = edi + 2u;
E_10235832:
        t28 = xi_divs(eax, 0x6eu);
        t29 = xi_mods(eax, 0x6eu);
        if ((int32_t)t29 >= 20)
        {
            edx = t29;
E_10235851:
            if ((int32_t)edx >= 40)
            {
E_10235868:
                if ((int32_t)edx >= 60)
                {
E_1023587f:
                    if ((int32_t)edx >= 80)
                    {
E_10235896:
                        if ((int32_t)edx >= 100)
                        {
E_102358ad:
                            t35 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
                            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x79u));
                            xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)t35));
                            ecx = 0x6eu;
                            edx = (edx & 0xffffff00u) | t35;
                            ebx = ebx + 2u;
                            esi = esi + 2u;
                            edi = edi + 1u;
                            loc_48 = xi_ld32(pnx_sp0 + (-72));
                            loc_4c = xi_ld32(pnx_sp0 + (-76));
                            loc_50 = xi_ld32(pnx_sp0 + (-80));
                            loc_54 = xi_ld32(pnx_sp0 + (-84));
                        }
                        else
                        {
E_1023589b:
                            t34 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
                            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x75u));
                            xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)t34));
                            ecx = 0x6eu;
                            edx = (edx & 0xffffff00u) | t34;
                            ebx = ebx + 2u;
                            esi = esi + 2u;
                            edi = edi + 1u;
                            loc_48 = xi_ld32(pnx_sp0 + (-72));
                            loc_4c = xi_ld32(pnx_sp0 + (-76));
                            loc_50 = xi_ld32(pnx_sp0 + (-80));
                            loc_54 = xi_ld32(pnx_sp0 + (-84));
                        }
                    }
                    else
                    {
E_10235884:
                        t33 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
                        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x6fu));
                        xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)t33));
                        ecx = 0x6eu;
                        edx = (edx & 0xffffff00u) | t33;
                        ebx = ebx + 2u;
                        esi = esi + 2u;
                        edi = edi + 1u;
                        loc_48 = xi_ld32(pnx_sp0 + (-72));
                        loc_4c = xi_ld32(pnx_sp0 + (-76));
                        loc_50 = xi_ld32(pnx_sp0 + (-80));
                        loc_54 = xi_ld32(pnx_sp0 + (-84));
                    }
                }
                else
                {
E_1023586d:
                    t32 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
                    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x69u));
                    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)t32));
                    ecx = 0x6eu;
                    edx = (edx & 0xffffff00u) | t32;
                    ebx = ebx + 2u;
                    esi = esi + 2u;
                    edi = edi + 1u;
                    loc_48 = xi_ld32(pnx_sp0 + (-72));
                    loc_4c = xi_ld32(pnx_sp0 + (-76));
                    loc_50 = xi_ld32(pnx_sp0 + (-80));
                    loc_54 = xi_ld32(pnx_sp0 + (-84));
                }
            }
            else
            {
E_10235856:
                t31 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
                xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x65u));
                xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)t31));
                ecx = 0x6eu;
                edx = (edx & 0xffffff00u) | t31;
                ebx = ebx + 2u;
                esi = esi + 2u;
                edi = edi + 1u;
                loc_48 = xi_ld32(pnx_sp0 + (-72));
                loc_4c = xi_ld32(pnx_sp0 + (-76));
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
            }
        }
        else
        {
            edx = t29;
E_1023583f:
            t30 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x61u));
            xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)t30));
            ecx = 0x6eu;
            edx = (edx & 0xffffff00u) | t30;
            ebx = ebx + 2u;
            esi = esi + 2u;
            edi = edi + 1u;
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
            loc_50 = xi_ld32(pnx_sp0 + (-80));
            loc_54 = xi_ld32(pnx_sp0 + (-84));
        }
    }
    else
    {
E_102357c2:
        t19 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t19));
        *out_eax = (eax & 0xffffff00u) | t19;
        xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));

        t20 = rand(XI_CAST(unsigned char *, 0x64u), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
        eax = t20;
        esi = esi + 1u;
        edi = edi + 1u;
E_102357cd:
        t21 = xi_divs(eax, 0x6eu);
        t22 = xi_mods(eax, 0x6eu);
        if ((int32_t)t22 >= 20)
        {
            eax = t21;
            edx = t22;
E_102357df:
            if ((int32_t)edx >= 40)
            {
E_102357e9:
                if ((int32_t)edx >= 60)
                {
E_102357f3:
                    if ((int32_t)edx >= 80)
                    {
E_102357fd:
                        if ((int32_t)edx >= 100)
                        {
E_10235807:
                            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x79u));
                        }
                        else
                        {
E_10235802:
                            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x75u));
                        }
                    }
                    else
                    {
E_102357f8:
                        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x6fu));
                    }
                }
                else
                {
E_102357ee:
                    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x69u));
                }
            }
            else
            {
E_102357e4:
                xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x65u));
            }
        }
        else
        {
            eax = t21;
            edx = t22;
E_102357da:
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x61u));
        }
E_1023580a:
        t23 = xi_ld8(XI_PTR(unsigned char *, edi) + (1));
        t24 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)t24));
        xi_st8(XI_PTR(unsigned char *, esi) + (2), (uint8_t)((uint8_t)t23));
        ecx = 0x6eu;
        edx = (edx & 0xffffff00u) | t24;
        ebx = ebx + 2u;
        esi = esi + 3u;
        edi = edi + 2u;
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
    }
    goto L_102359d8;
L_102358bf: ;
E_102358bf:
    if ((int32_t)ebx >= (int32_t)(ebp - 1u))
    {
        eax = ebp - 1u;
        goto L_102359d2;
    }
    eax = ebp - 1u;
E_102358ca:
    t36 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t36));
    *out_ecx = t36;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));

    t37 = char_is_vowel(t36);
    t38 = (*out_ecx);
    t39 = (*out_edx);
    eax = t37;
    ecx = t38;
    edx = t39;
E_102358d2:
    if (eax != 1u)
    {
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        goto L_102359d2;
    }
E_102358de:
    t40 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (1));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t40));
    *out_ecx = ecx;
    *out_edx = t40;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));

    t41 = char_is_vowel(t40);
    t42 = (*out_ecx);
    t43 = (*out_edx);
    eax = t41;
    ecx = t42;
    edx = t43;
E_102358e7:
    if (eax != 1u)
    {
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        goto L_102359d2;
    }
E_102358f3:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));

    t44 = rand(XI_CAST(unsigned char *, ecx), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    eax = t44;
E_102358f8:
    t45 = xi_divs(eax, 0x64u);
    t46 = xi_mods(eax, 0x64u);
    if ((int32_t)t46 >= 90)
    {
        eax = t45;
        edx = t46;
        goto L_1023590e;
    }
    edx = t46;
E_10235905:
    t47 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t47));
    ecx = 0x64u;
    edx = (edx & 0xffffff00u) | t47;
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    goto L_102359d6;
L_1023590e: ;
E_1023590e:
    t48 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t48));
    *out_eax = (eax & 0xffffff00u) | t48;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));

    t49 = rand(XI_CAST(unsigned char *, 0x64u), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    eax = t49;
    esi = esi + 1u;
    edi = edi + 1u;
E_10235919:
    t50 = xi_divs(eax, 0x78u);
    t51 = xi_mods(eax, 0x78u);
    if ((int32_t)t51 >= 20)
    {
        edx = t51;
E_10235936:
        if ((int32_t)edx >= 40)
        {
E_1023594b:
            if ((int32_t)edx < 60) goto L_102359c5;
E_10235950:
            if ((int32_t)edx >= 80) goto L_10235962;
E_10235955:
            t54 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x6fu));
            xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)t54));
            ecx = 0x78u;
            edx = (edx & 0xffffff00u) | t54;
            ebx = ebx + 1u;
            esi = esi + 2u;
            edi = edi + 1u;
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
            loc_50 = xi_ld32(pnx_sp0 + (-80));
            loc_54 = xi_ld32(pnx_sp0 + (-84));
        }
        else
        {
E_1023593b:
            t53 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x65u));
            xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)t53));
            ecx = 0x78u;
            edx = (edx & 0xffffff00u) | t53;
            ebx = ebx + 1u;
            esi = esi + 2u;
            edi = edi + 1u;
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
            loc_50 = xi_ld32(pnx_sp0 + (-80));
            loc_54 = xi_ld32(pnx_sp0 + (-84));
        }
    }
    else
    {
        edx = t51;
E_10235926:
        t52 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x61u));
        xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)t52));
        ecx = 0x78u;
        edx = (edx & 0xffffff00u) | t52;
        ebx = ebx + 1u;
        esi = esi + 2u;
        edi = edi + 1u;
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
    }
    goto L_102359d8;
L_10235962: ;
E_10235962:
    if ((int32_t)edx >= 100) goto L_10235974;
E_10235967:
    t55 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x75u));
    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)t55));
    ecx = 0x78u;
    edx = (edx & 0xffffff00u) | t55;
    ebx = ebx + 1u;
    esi = esi + 2u;
    edi = edi + 1u;
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    goto L_102359d8;
L_10235974: ;
E_10235974:
    if (ebx == 0u) goto L_1023597e;
E_10235978:
    t56 = xi_ld8(XI_PTR(unsigned char *, edi) + (-1));
    if ((uint8_t)t56 == 0x79u) goto L_10235996;
L_1023597e: ;
E_1023597e:
    t57 = xi_ld8(XI_PTR(unsigned char *, edi) + (1));
    if ((uint8_t)t57 == 0x79u) goto L_10235996;
E_10235984:
    if ((int32_t)edx >= 110) goto L_10235996;
E_10235989:
    t58 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x79u));
    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)t58));
    ecx = 0x78u;
    edx = (edx & 0xffffff00u) | t58;
    ebx = ebx + 1u;
    esi = esi + 2u;
    edi = edi + 1u;
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    goto L_102359d8;
L_10235996: ;
E_10235996:
    if (ebx == 0u) goto L_102359a0;
E_1023599a:
    t59 = xi_ld8(XI_PTR(unsigned char *, edi) + (-1));
    if ((uint8_t)t59 == 0x68u) goto L_102359b3;
L_102359a0: ;
E_102359a0:
    t60 = xi_ld8(XI_PTR(unsigned char *, edi) + (1));
    if ((uint8_t)t60 == 0x68u) goto L_102359b3;
E_102359a6:
    t61 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x68u));
    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)t61));
    ecx = 0x78u;
    edx = (edx & 0xffffff00u) | t61;
    ebx = ebx + 1u;
    esi = esi + 2u;
    edi = edi + 1u;
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    goto L_102359d8;
L_102359b3: ;
E_102359b3:
    if (!(edx & 1u)) goto L_102359c5;
E_102359b8:
    t62 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x61u));
    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)t62));
    ecx = 0x78u;
    edx = (edx & 0xffffff00u) | t62;
    ebx = ebx + 1u;
    esi = esi + 2u;
    edi = edi + 1u;
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    goto L_102359d8;
L_102359c5: ;
E_102359c5:
    t63 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x69u));
    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)t63));
    ecx = 0x78u;
    edx = (edx & 0xffffff00u) | t63;
    ebx = ebx + 1u;
    esi = esi + 2u;
    edi = edi + 1u;
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    goto L_102359d8;
L_102359d2: ;
E_102359d2:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edi) + (0))));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    goto L_102359d6;
L_10235a2e: ;
E_10235a2e:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));

    t98 = rand(XI_CAST(unsigned char *, ecx), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    eax = t98;
E_10235a33:
    t99 = xi_divs(eax, 0x64u);
    t100 = xi_mods(eax, 0x64u);
    if ((int32_t)t100 >= 25)
    {
        eax = t99;
        edx = t100;
        goto L_10235a60;
    }
    eax = t99;
    edx = t100;
E_10235a40:
    if (edi == 0u) goto L_10235a4d;
    zf = edi == 0u;
    sf = (int32_t)edi < 0;
E_10235a44:
    if (zf || sf) goto L_10235a8a;
E_10235a46:
    t101 = xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65))));
    if ((uint8_t)t101 == 0x61u) goto L_10235a8a;
L_10235a4d: ;
E_10235a4d:
    t102 = xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-63))));
    if ((uint8_t)t102 == 0x61u) goto L_10235a8a;
E_10235a54:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x61u));
    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)(0x61u));
    esi = esi + 1u;
L_10235d67: ;
E_10235d67:
    esi = esi + 1u;
L_10235d68: ;
E_10235d68:
    t113 = xi_ld32(pnx_sp0 + (-68)) + 1u;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t113));
    if ((int32_t)(edi + 1u) < (int32_t)ebp)
    {
        ecx = 0x64u;
        edi = edi + 1u;
        loc_44 = t113;
        goto L_10235a0a;
    }
    edx = t113;
L_10235d7a: ;
E_10235d7a:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0xfu));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    t114 = arg_0x4;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t114));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));

    fn_10312090(t114, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), 0xfu, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    esi = t114;
E_10235d8e:
    xi_st8(XI_PTR(unsigned char *, esi) + (15), (uint8_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-72));
    *out_esi = xi_ld32(pnx_sp0 + (-80));
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    *out_ebp = xi_ld32(pnx_sp0 + (-76));
    return;
L_10235a60: ;
E_10235a60:
    if ((int32_t)edx >= 30) goto L_10235a78;
E_10235a65:
    t103 = xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-63))));
    if ((uint8_t)t103 == 0x68u) goto L_10235a8a;
E_10235a6c:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x61u));
    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)(0x68u));
    esi = esi + 1u;
    goto L_10235d67;
L_10235a78: ;
E_10235a78:
    if ((int32_t)edx >= 35)
    {
        zf = edx == 0x23u;
        goto L_10235ac2;
    }
E_10235a7d:
    if (edi == 0u) goto L_10235ab6;
    zf = edi == 0u;
    sf = (int32_t)edi < 0;
E_10235a81:
    if (zf || sf) goto L_10235a8a;
E_10235a83:
    t104 = xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65))));
    if ((uint8_t)t104 != 0x68u) goto L_10235ab6;
L_10235a8a: ;
E_10235a8a:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));

    t105 = rand(XI_CAST(unsigned char *, 0x64u), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    eax = t105;
E_10235a8f:
    t106 = xi_divs(eax, 0x64u);
    t107 = xi_mods(eax, 0x64u);
    if (t107 != 1u)
    {
        eax = t106;
        zf = t107 == 1u;
        sf = (int32_t)(t107 - 1u) < 0;
        of = ((t107 ^ 1u) & (t107 ^ t107 - 1u)) >> 0x1fu;
        goto L_10235aa8;
    }
    eax = t106;
E_10235a9c:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x79u));
    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)(0x61u));
    esi = esi + 1u;
    goto L_10235d67;
L_10235aa8: ;
E_10235aa8:
    if (zf || sf != of) goto L_10235d68;
E_10235aae:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x61u));
    goto L_10235d67;
L_10235ab6: ;
E_10235ab6:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x68u));
    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)(0x61u));
    esi = esi + 1u;
    goto L_10235d67;
L_10235ac2: ;
E_10235ac2:
    if (!zf) goto L_10235add;
E_10235ac4:
    if (edi == 0u) goto L_10235ad1;
    zf = edi == 0u;
    sf = (int32_t)edi < 0;
E_10235ac8:
    if (zf || sf) goto L_10235ad5;
E_10235aca:
    t108 = xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65))));
    if ((uint8_t)t108 == 0x79u) goto L_10235ad5;
L_10235ad1: ;
E_10235ad1:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x79u));
    esi = esi + 1u;
L_10235ad5: ;
E_10235ad5:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x61u));
    goto L_10235d67;
L_10235add: ;
E_10235add:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x61u));
    esi = esi + 1u;
    zf = edx == 0x24u;
L_10235c47: ;
E_10235c47:
    if (!zf) goto L_10235d68;
E_10235c4d:
    t109 = xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-63))));
    if ((uint8_t)t109 == 0x79u) goto L_10235d68;
E_10235c58:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x79u));
    goto L_10235d67;
L_10235ae9: ;
E_10235ae9:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));

    t87 = rand(XI_CAST(unsigned char *, ecx), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    eax = t87;
E_10235aee:
    t88 = xi_divs(eax, 0x64u);
    t89 = xi_mods(eax, 0x64u);
    if ((int32_t)t89 >= 10)
    {
        eax = t88;
        edx = t89;
        goto L_10235b1b;
    }
    eax = t88;
    edx = t89;
E_10235afb:
    if (edi == 0u) goto L_10235b08;
    zf = edi == 0u;
    sf = (int32_t)edi < 0;
E_10235aff:
    if (zf || sf) goto L_10235b51;
E_10235b01:
    t90 = xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65))));
    if ((uint8_t)t90 == 0x69u) goto L_10235b51;
L_10235b08: ;
E_10235b08:
    t91 = xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-63))));
    if ((uint8_t)t91 == 0x69u) goto L_10235b51;
E_10235b0f:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x69u));
    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)(0x69u));
    esi = esi + 1u;
    goto L_10235d67;
L_10235b1b: ;
E_10235b1b:
    if ((int32_t)edx >= 20) goto L_10235b39;
E_10235b20:
    if (edi == 0u) goto L_10235b2d;
    zf = edi == 0u;
    sf = (int32_t)edi < 0;
E_10235b24:
    if (zf || sf) goto L_10235b51;
E_10235b26:
    t92 = xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65))));
    if ((uint8_t)t92 == 0x68u) goto L_10235b51;
L_10235b2d: ;
E_10235b2d:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x68u));
    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)(0x69u));
    esi = esi + 1u;
    goto L_10235d67;
L_10235b39: ;
E_10235b39:
    if ((int32_t)edx >= 50)
    {
        zf = edx == 0x32u;
        goto L_10235b7d;
    }
E_10235b3e:
    t93 = xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-63))));
    if ((uint8_t)t93 == 0x68u) goto L_10235b51;
E_10235b45:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x69u));
    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)(0x68u));
    esi = esi + 1u;
    goto L_10235d67;
L_10235b51: ;
E_10235b51:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));

    t94 = rand(XI_CAST(unsigned char *, 0x64u), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    eax = t94;
E_10235b56:
    t95 = xi_divs(eax, 0x64u);
    t96 = xi_mods(eax, 0x64u);
    if (t96 != 1u)
    {
        eax = t95;
        zf = t96 == 1u;
        sf = (int32_t)(t96 - 1u) < 0;
        of = ((t96 ^ 1u) & (t96 ^ t96 - 1u)) >> 0x1fu;
        goto L_10235b6f;
    }
    eax = t95;
E_10235b63:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x79u));
    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)(0x69u));
    esi = esi + 1u;
    goto L_10235d67;
L_10235b6f: ;
E_10235b6f:
    if (zf || sf != of) goto L_10235d68;
E_10235b75:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x69u));
    goto L_10235d67;
L_10235b7d: ;
E_10235b7d:
    if (!zf) goto L_10235b98;
E_10235b7f:
    if (edi == 0u) goto L_10235b8c;
    zf = edi == 0u;
    sf = (int32_t)edi < 0;
E_10235b83:
    if (zf || sf) goto L_10235b90;
E_10235b85:
    t97 = xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65))));
    if ((uint8_t)t97 == 0x79u) goto L_10235b90;
L_10235b8c: ;
E_10235b8c:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x79u));
    esi = esi + 1u;
L_10235b90: ;
E_10235b90:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x69u));
    goto L_10235d67;
L_10235b98: ;
E_10235b98:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x69u));
    esi = esi + 1u;
    zf = edx == 0x33u;
    goto L_10235c47;
L_10235ba4: ;
E_10235ba4:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));

    t76 = rand(XI_CAST(unsigned char *, ecx), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    eax = t76;
E_10235ba9:
    t77 = xi_divs(eax, 0x64u);
    t78 = xi_mods(eax, 0x64u);
    if ((int32_t)t78 >= 4)
    {
        eax = t77;
        edx = t78;
        goto L_10235bd0;
    }
    eax = t77;
    edx = t78;
E_10235bb6:
    if (edi == 0u) goto L_10235bc2;
    zf = edi == 0u;
    sf = (int32_t)edi < 0;
E_10235bba:
    if (zf || sf) goto L_10235be2;
E_10235bbc:
    t79 = xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65))));
    if ((uint8_t)t79 == (uint8_t)ebx) goto L_10235be2;
L_10235bc2: ;
E_10235bc2:
    t80 = xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-63))));
    if ((uint8_t)t80 == (uint8_t)ebx) goto L_10235be2;
E_10235bc8:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)ebx));
    esi = esi + 1u;
L_10235d65: ;
E_10235d65:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)ebx));
    goto L_10235d67;
L_10235bd0: ;
E_10235bd0:
    if ((int32_t)edx >= 10) goto L_10235c0a;
E_10235bd5:
    if (edi == 0u) goto L_10235c01;
    zf = edi == 0u;
    sf = (int32_t)edi < 0;
E_10235bd9:
    if (zf || sf) goto L_10235be2;
E_10235bdb:
    t81 = xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65))));
    if ((uint8_t)t81 != 0x68u) goto L_10235c01;
L_10235be2: ;
E_10235be2:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));

    t83 = rand(XI_CAST(unsigned char *, 0x64u), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    eax = t83;
E_10235be7:
    t84 = xi_divs(eax, 0x64u);
    t85 = xi_mods(eax, 0x64u);
    if (t85 != 1u)
    {
        eax = t84;
        zf = t85 == 1u;
        sf = (int32_t)(t85 - 1u) < 0;
        of = ((t85 ^ 1u) & (t85 ^ t85 - 1u)) >> 0x1fu;
        goto L_10235d63;
    }
    eax = t84;
E_10235bf8:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x79u));
    esi = esi + 1u;
    goto L_10235d65;
L_10235c01: ;
E_10235c01:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x68u));
    esi = esi + 1u;
    goto L_10235d65;
L_10235c0a: ;
E_10235c0a:
    if ((int32_t)edx >= 22)
    {
        zf = edx == 0x16u;
        goto L_10235c21;
    }
E_10235c0f:
    t82 = xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-63))));
    if ((uint8_t)t82 == 0x68u) goto L_10235be2;
E_10235c16:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)ebx));
    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)(0x68u));
    esi = esi + 1u;
    goto L_10235d67;
L_10235c21: ;
E_10235c21:
    if (!zf) goto L_10235c41;
E_10235c23:
    if (edi == 0u) goto L_10235c38;
    zf = edi == 0u;
    sf = (int32_t)edi < 0;
E_10235c27:
    if (zf || sf) goto L_10235d65;
E_10235c2d:
    t86 = xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-65))));
    if ((uint8_t)t86 == 0x79u) goto L_10235d65;
L_10235c38: ;
E_10235c38:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x79u));
    esi = esi + 1u;
    goto L_10235d65;
L_10235c41: ;
E_10235c41:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)ebx));
    esi = esi + 1u;
    zf = edx == 0x17u;
    goto L_10235c47;
L_10235c60: ;
E_10235c60:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));

    t71 = rand(XI_CAST(unsigned char *, ecx), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    eax = t71;
E_10235c65:
    t72 = xi_divs(eax, 0x64u);
    t73 = xi_mods(eax, 0x64u);
    if (edi != ebp - 1u)
    {
        eax = ebp - 1u;
        edx = t73;
        goto L_10235c97;
    }
    eax = ebp - 1u;
    edx = t73;
E_10235c74:
    if ((int32_t)ebp <= 3) goto L_10235c97;
E_10235c79:
    if ((int32_t)edx < 10)
    {
E_10235c7e:
        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x6bu));
        esi = esi + 1u;
    }
E_10235c82:
    if ((int32_t)edx < 15)
    {
E_10235c87:
        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x63u));
        xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)(0x68u));
        esi = esi + 2u;
    }
E_10235c8f:
    zf = edx == 0x19u;
    sf = (int32_t)(edx - 0x19u) < 0;
    of = ((edx ^ 0x19u) & (edx ^ edx - 0x19u)) >> 0x1fu;
L_10235d63: ;
E_10235d63:
    if (zf || sf != of) goto L_10235d68;
    goto L_10235d65;
L_10235c97: ;
E_10235c97:
    if ((int32_t)edx >= 10) goto L_10235caf;
E_10235c9c:
    t74 = xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-63))));
    if ((uint8_t)t74 == 0x6bu) goto L_10235d65;
E_10235ca7:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x6bu));
    goto L_10235d67;
L_10235caf: ;
E_10235caf:
    if ((int32_t)edx >= 15) goto L_10235ccb;
E_10235cb4:
    t75 = xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-63))));
    if ((uint8_t)t75 == 0x68u) goto L_10235d65;
E_10235cbf:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x63u));
    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)(0x68u));
    esi = esi + 1u;
    goto L_10235d67;
L_10235ccb: ;
E_10235ccb:
    zf = edx == 0x10u;
    sf = (int32_t)(edx - 0x10u) < 0;
    of = ((edx ^ 0x10u) & (edx ^ edx - 0x10u)) >> 0x1fu;
    goto L_10235d63;
L_10235cd3: ;
E_10235cd3:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));

    t66 = rand(XI_CAST(unsigned char *, ecx), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    eax = t66;
E_10235cd8:
    t67 = xi_divs(eax, 0x64u);
    t68 = xi_mods(eax, 0x64u);
    if (edi != ebp - 1u)
    {
        eax = ebp - 1u;
        edx = t68;
        goto L_10235d09;
    }
    eax = ebp - 1u;
    edx = t68;
E_10235ce7:
    if ((int32_t)ebp <= 3) goto L_10235d09;
E_10235cec:
    if ((int32_t)edx < 2)
    {
E_10235cf1:
        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)ebx));
        xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)ebx));
        esi = esi + 2u;
    }
E_10235cf7:
    if ((int32_t)edx < 5)
    {
E_10235cfc:
        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x70u));
        xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)(0x68u));
        esi = esi + 2u;
    }
E_10235d04:
    zf = edx == 0xfu;
    sf = (int32_t)(edx - 0xfu) < 0;
    of = ((edx ^ 0xfu) & (edx ^ edx - 0xfu)) >> 0x1fu;
    goto L_10235d63;
L_10235d09: ;
E_10235d09:
    if ((int32_t)edx >= 5) goto L_10235d23;
E_10235d0e:
    t69 = xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-63))));
    if ((uint8_t)t69 == 0x66u) goto L_10235d1e;
E_10235d15:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x66u));
    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)(0x66u));
    esi = esi + 1u;
    goto L_10235d67;
L_10235d1e: ;
E_10235d1e:
    zf = edx == 2u;
    sf = (int32_t)(edx - 2u) < 0;
    of = ((edx ^ 2u) & (edx ^ edx - 2u)) >> 0x1fu;
    goto L_10235d63;
L_10235d23: ;
E_10235d23:
    if ((int32_t)edx >= 10) goto L_10235d5c;
E_10235d28:
    t70 = xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-63))));
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x70u));
    if ((uint8_t)t70 == 0x68u)
    {
        eax = (eax & 0xffffff00u) | t70;
        esi = esi + 1u;
        goto L_10235d68;
    }
    eax = (eax & 0xffffff00u) | t70;
    esi = esi + 1u;
E_10235d34:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0x68u));
    goto L_10235d67;
L_10235d39: ;
E_10235d39:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));

    t110 = rand(XI_CAST(unsigned char *, ecx), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    eax = t110;
E_10235d3e:
    t111 = xi_divs(eax, 0x64u);
    t112 = xi_mods(eax, 0x64u);
    if (edi != ebp - 1u)
    {
        eax = ebp - 1u;
        edx = t112;
        goto L_10235d61;
    }
    eax = ebp - 1u;
    edx = t112;
E_10235d4d:
    if ((int32_t)ebp <= 3) goto L_10235d61;
E_10235d52:
    if (edx != 0xau) goto L_10235d5c;
E_10235d57:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)ebx));
    esi = esi + 1u;
    goto L_10235d65;
L_10235d5c: ;
E_10235d5c:
    zf = edx == 0xbu;
    sf = (int32_t)(edx - 0xbu) < 0;
    of = ((edx ^ 0xbu) & (edx ^ edx - 0xbu)) >> 0x1fu;
    goto L_10235d63;
L_10235d61: ;
E_10235d61:
    zf = edx == 0u;
    sf = (int32_t)edx < 0;
    of = 0u;
    goto L_10235d63;
}
