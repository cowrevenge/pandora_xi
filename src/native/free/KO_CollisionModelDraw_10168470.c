/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10168470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_CollisionModelDraw_10168470.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "XiActor_GetHead_10085240.h"
#include "XiActor_GetNext_10085270.h"
#include "XiModelActor_fn_100c4bc0_100c4bc0.h"
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t KO_CollisionModelDraw(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xccu;
double d14;
    double d18;
    double d34;
    double d35;
    double d37;
    double d38;
    double d41;
    double d42;
    double d44;
    double d45;
    double d48;
    double d49;
    double d51;
    double d52;
    double d53;
    double d54;
    double d55;
    double d57;
    double d58;
    double d59;
    double d60;
    double d72;
    double d74;
    double d77;
    double d78;
    double d79;
    double d80;
    double d81;
    double d82;
    double d83;
    double d84;
    double d85;
    double d86;
    double d87;
    double d88;
    double d89;
    double d90;
    double d91;
    double d92;
    double d93;
    double d94;
    double d95;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_64;
    uint32_t loc_6c;
    uint32_t loc_70;
    uint32_t loc_74;
    uint32_t loc_78;
    uint32_t loc_80;
    uint32_t loc_84;
    uint32_t loc_88;
    uint32_t loc_8c;
    uint32_t loc_90;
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
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t125;
    uint32_t t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uint32_t t131;
    uint32_t t132;
    uint32_t t133;
    uint32_t t134;
    uint32_t t135;
    uint32_t t136;
    uint32_t t137;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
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
    uint32_t t36;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t43;
    uint32_t t46;
    uint32_t t47;
    uint32_t t5;
    uint32_t t50;
    uint32_t t56;
    uint32_t t6;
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
    uint32_t t73;
    uint32_t t75;
    uint32_t t76;
    uint32_t t8;
    uint32_t t9;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x10168495u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-184)); in_esi = xi_ld32(pnx_sp0 + (-180)); in_ebp = xi_ld32(pnx_sp0 + (-176)); in_ebx = xi_ld32(pnx_sp0 + (-172)); *out_ebp = xi_ld32(pnx_sp0 + (-176)); *out_ebx = xi_ld32(pnx_sp0 + (-172)); *out_edi = xi_ld32(pnx_sp0 + (-184)); *out_esi = xi_ld32(pnx_sp0 + (-180)); goto E_10168495;
    case 0x101684a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_101684a6;
    case 0x101684b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_101684b4;
    case 0x101684c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_101684c2;
    case 0x101684d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; goto E_101684d9;
    case 0x101684ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_101684ec;
    case 0x101684f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; goto E_101684f8;
    case 0x101684ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; goto E_101684ff;
    case 0x10168505u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; goto E_10168505;
    case 0x10168511u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_10168511;
    case 0x10168515u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_10168515;
    case 0x1016851cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_1016851c;
    case 0x10168522u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_10168522;
    case 0x1016852eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_1016852e;
    case 0x10168532u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_10168532;
    case 0x10168539u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_10168539;
    case 0x10168543u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_10168543;
    case 0x10168545u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_10168545;
    case 0x1016854au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; goto E_1016854a;
    case 0x10168551u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; goto E_10168551;
    case 0x10168557u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; goto E_10168557;
    case 0x10168563u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_10168563;
    case 0x10168567u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_10168567;
    case 0x1016856eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_1016856e;
    case 0x10168574u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_10168574;
    case 0x10168580u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_10168580;
    case 0x10168584u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_10168584;
    case 0x1016858bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_1016858b;
    case 0x10168595u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_10168595;
    case 0x10168597u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_10168597;
    case 0x10168598u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_10168598;
    case 0x1016859cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_1016859c;
    case 0x101685a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_101685a6;
    case 0x101685b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_101685b2;
    case 0x101685b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_101685b6;
    case 0x101685c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_101685c2;
    case 0x101685d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_101685d4;
    case 0x101685e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_101685e8;
    case 0x101685feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_101685fe;
    case 0x10168614u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_10168614;
    case 0x10168622u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_10168622;
    case 0x1016862au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_1016862a;
    case 0x1016862eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_1016862e;
    case 0x1016863du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_1016863d;
    case 0x10168657u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_10168657;
    case 0x10168667u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10168667;
    case 0x10168687u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_10168687;
    case 0x10168764u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_10168764;
    case 0x10168808u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10168808;
    case 0x10168815u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_10168815;
    case 0x1016881cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1016881c;
    case 0x1016881eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_1016881e;
    case 0x10168823u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_10168823;
    case 0x10168849u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10168849;
    case 0x1016884bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_1016884b;
    case 0x10168867u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10168867;
    case 0x10168883u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_10168883;
    case 0x10168887u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_10168887;
    case 0x1016889du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_1016889d;
    case 0x101688a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_101688a1;
    case 0x101688abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_101688ab;
    case 0x101688b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_101688b3;
    case 0x101688c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_101688c4;
    case 0x101688d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_101688d5;
    case 0x101688e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_101688e3;
    case 0x101688e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101688e8;
    case 0x101688f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101688f0;
    case 0x101688f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101688f5;
    case 0x101688ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101688ff;
    case 0x1016890bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1016890b;
    case 0x10168913u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10168913;
    case 0x1016891bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1016891b;
    case 0x1016892fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1016892f;
    case 0x10168937u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10168937;
    case 0x10168a97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10168a97;
    case 0x10168b30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10168b30;
    case 0x10168bc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10168bc9;
    case 0x10168c60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10168c60;
    case 0x10168cf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10168cf9;
    case 0x10168d00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10168d00;
    case 0x10168d0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_10168d0a;
    default: break;
    }
E_10168470:
    xi_st32(pnx_sp0 + (-172), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0x1cu));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(uintptr_t)(self));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb8u);

    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1), 0x1cu, 0u));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_10168495:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0x89u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(arg1));
    *out_eax = eax;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb8u);

    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(arg1), 0x89u, 0u);
    t6 = (*out_ecx);
    eax = t5;
    ecx = t6;
E_101684a6:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0x1bu));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(arg1));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb8u);

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1), 0x1bu, 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    ecx = t8;
    edx = t9;
E_101684b4:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(arg1));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    *out_edx = edx;
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb8u);

    t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1), 0u, 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_101684c2:
    *out_ecx = ecx;
    *out_edx = edx;
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (64)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))) * (double)(XI_GLOBAL(float, 0x10329ce4u)));
    xi_fpush(pnx_st, pnx_top, d14);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb8u);
    t15 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_101684d9:
    *out_ecx = ecx;
    *out_edx = edx;
    d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (68)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8))) * (double)(XI_GLOBAL(float, 0x10329ce4u)));
    xi_fpush(pnx_st, pnx_top, d18);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb8u);
    t19 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    ecx = t20;
    edx = t21;
    edi = eax;
    eax = t19;
E_101684ec:
    if (xi_ld8(self + (213305)) == 0u)
    {
E_1016854a:
        if ((int32_t)(edi - 1u) >= 0)
        {
            ecx = edi - 1u;
E_10168557:
            t24 = xi_ld32(self + (72)) - 1u;
            xi_st32(pnx_sp0 + (-136), (uint32_t)(t24));
            if ((int32_t)ecx > (int32_t)(xi_ld32(self + (72)) - 1u))
            {
                edx = t24;
                loc_88 = t24;
            }
            else
            {
                edx = t24;
E_10168563:
                xi_st32(pnx_sp0 + (-136), (uint32_t)(ecx));
                loc_88 = ecx;
            }
        }
        else
        {
E_10168551:
            xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
            loc_88 = 0u;
        }
E_10168567:
        if ((int32_t)(edi + 1u) >= 0)
        {
            ecx = edi + 1u;
E_10168574:
            t25 = xi_ld32(self + (72)) - 1u;
            xi_st32(pnx_sp0 + (-140), (uint32_t)(t25));
            if ((int32_t)ecx > (int32_t)(xi_ld32(self + (72)) - 1u))
            {
                edx = t25;
                loc_8c = t25;
            }
            else
            {
                edx = t25;
E_10168580:
                xi_st32(pnx_sp0 + (-140), (uint32_t)(ecx));
                loc_8c = ecx;
            }
        }
        else
        {
E_1016856e:
            xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
            loc_8c = 0u;
        }
E_10168584:
        if ((int32_t)(eax - 1u) < 0)
        {
            esi = 0u;
        }
        else
        {
            ecx = eax - 1u;
E_1016858b:
            if ((int32_t)ecx > (int32_t)(xi_ld32(self + (76)) - 1u))
            {
                edx = xi_ld32(self + (76));
                esi = xi_ld32(self + (76)) - 1u;
            }
            else
            {
                edx = xi_ld32(self + (76));
E_10168595:
                esi = ecx;
            }
        }
E_10168597:
        eax = eax + 1u;
    }
    else
    {
E_101684f8:
        if ((int32_t)(edi - 2u) >= 0)
        {
            ecx = edi - 2u;
E_10168505:
            t22 = xi_ld32(self + (72)) - 1u;
            xi_st32(pnx_sp0 + (-136), (uint32_t)(t22));
            if ((int32_t)ecx > (int32_t)(xi_ld32(self + (72)) - 1u))
            {
                edx = t22;
                loc_88 = t22;
            }
            else
            {
                edx = t22;
E_10168511:
                xi_st32(pnx_sp0 + (-136), (uint32_t)(ecx));
                loc_88 = ecx;
            }
        }
        else
        {
E_101684ff:
            xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
            loc_88 = 0u;
        }
E_10168515:
        if ((int32_t)(edi + 2u) >= 0)
        {
            ecx = edi + 2u;
E_10168522:
            t23 = xi_ld32(self + (72)) - 1u;
            xi_st32(pnx_sp0 + (-140), (uint32_t)(t23));
            if ((int32_t)ecx > (int32_t)(xi_ld32(self + (72)) - 1u))
            {
                edx = t23;
                loc_8c = t23;
            }
            else
            {
                edx = t23;
E_1016852e:
                xi_st32(pnx_sp0 + (-140), (uint32_t)(ecx));
                loc_8c = ecx;
            }
        }
        else
        {
E_1016851c:
            xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
            loc_8c = 0u;
        }
E_10168532:
        if ((int32_t)(eax - 2u) < 0)
        {
            esi = 0u;
        }
        else
        {
            ecx = eax - 2u;
E_10168539:
            if ((int32_t)ecx > (int32_t)(xi_ld32(self + (76)) - 1u))
            {
                edx = xi_ld32(self + (76));
                esi = xi_ld32(self + (76)) - 1u;
            }
            else
            {
                edx = xi_ld32(self + (76));
E_10168543:
                esi = ecx;
            }
        }
E_10168545:
        eax = eax + 2u;
    }
E_10168598:
    if ((int32_t)eax >= 0)
    {
E_101685a6:
        t26 = xi_ld32(self + (76)) - 1u;
        xi_st32(pnx_sp0 + (-144), (uint32_t)(t26));
        if ((int32_t)eax > (int32_t)(xi_ld32(self + (76)) - 1u))
        {
            loc_90 = t26;
        }
        else
        {
E_101685b2:
            xi_st32(pnx_sp0 + (-144), (uint32_t)(eax));
            loc_90 = eax;
        }
    }
    else
    {
E_1016859c:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
        loc_90 = 0u;
    }
E_101685b6:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0x42u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb8u);

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(arg1), 0x42u);
E_101685c2:
    xi_st32(pnx_sp0 + (-128), (uint32_t)(esi));
    if ((int32_t)esi > (int32_t)xi_ld32(pnx_sp0 + (-144)))
    {
        eax = xi_ld32(pnx_sp0 + (-144));
        edx = esi;
        goto L_101688d5;
    }
    edx = esi;
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_80 = esi;
L_101685d4: ;
E_101685d4:
    t27 = xi_ld32(pnx_sp0 + (-136));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t27));
    if ((int32_t)xi_ld32(pnx_sp0 + (-136)) > (int32_t)xi_ld32(pnx_sp0 + (-140))) goto L_101688c4;
    eax = t27;
    loc_78 = t27;
L_101685e8: ;
E_101685e8:
    if (xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, ebx) + (96)) + xi_ld32(XI_PTR(unsigned char *, ebx) + (72)) * edx * 4u)) == 0u) goto L_101688b3;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, ebx) + (96)) + xi_ld32(XI_PTR(unsigned char *, ebx) + (72)) * edx * 4u));
L_101685fe: ;
E_101685fe:
    xi_st32(pnx_sp0 + (-132), (uint32_t)(ecx + 4u));
    if ((xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) >> 8u & 0x20u) == 0u)
    {
        eax = ecx + 4u;
        loc_84 = ecx + 4u;
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) & 0x7ffu;
E_10168622:
        if ((int32_t)ecx > 0)
        {
E_1016862a:
            xi_st32(pnx_sp0 + (-112), (uint32_t)(ecx));
            loc_70 = ecx;
L_1016862e: ;
E_1016862e:
            t29 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(t29));
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != 0u)
            {
                edi = t29;
                loc_74 = t29;
E_1016863d:
                if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-124))) + (4)) != xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (188)))
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (188));
                    edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-124))) + (4));
                    ebx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                    esi = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
E_10168657:
                    xi_st32(pnx_sp0 + (-188), (uint32_t)(ebx));
                    xi_st32(pnx_sp0 + (-192), (uint32_t)(0x100u));
                    xi_st32(pnx_sp0 + (-196), (uint32_t)(arg1));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb8u);

                    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (148))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1), 0x100u, (uint32_t)(uintptr_t)(ebx));
E_10168667:
                    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
                    t30 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-116))) + (12));
                    t31 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-116))) + (4));
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(t31));
                    if ((int16_t)t30 <= 0) goto L_10168883;
                    eax = xi_ld32(pnx_sp0 + (-116));
                    edi = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                    loc_6c = 0u;
                    loc_64 = t31;
L_10168687: ;
E_10168687:
                    t32 = xi_ld32(XI_PTR(unsigned char *, edi + (xi_ld16(XI_PTR(unsigned char *, esi) + (0)) & 0x7fffu) * 0xcu));
                    t33 = xi_ld16(XI_PTR(unsigned char *, esi) + (0));
                    XI_GLOBAL(uint32_t, 0x10621988u) = (uint32_t)(t32);
;
                    d34 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + (t33 & 0x7fffu) * 0xcu + 4u));
                    XI_GLOBAL(float, 0x1062198cu) = (float)d34;
;
                    d35 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + (t33 & 0x7fffu) * 0xcu + 8u));
                    XI_GLOBAL(float, 0x10621990u) = (float)d35;
;
                    t36 = xi_ld32(XI_PTR(unsigned char *, edi + (t33 & 0x7fffu) * 0xcu));
                    XI_GLOBAL(uint32_t, 0x106219d8u) = (uint32_t)(t36);
;
                    d37 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + (t33 & 0x7fffu) * 0xcu + 4u));
                    XI_GLOBAL(float, 0x106219dcu) = (float)d37;
;
                    d38 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + (t33 & 0x7fffu) * 0xcu + 8u));
                    XI_GLOBAL(float, 0x106219e0u) = (float)d38;
;
                    t39 = xi_ld32(XI_PTR(unsigned char *, edi + (xi_ld16(XI_PTR(unsigned char *, esi) + (2)) & 0x3fffu) * 0xcu));
                    t40 = xi_ld16(XI_PTR(unsigned char *, esi) + (2));
                    XI_GLOBAL(uint32_t, 0x10621998u) = (uint32_t)(t39);
;
                    d41 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + (t40 & 0x3fffu) * 0xcu + 4u));
                    XI_GLOBAL(float, 0x1062199cu) = (float)d41;
;
                    d42 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + (t40 & 0x3fffu) * 0xcu + 8u));
                    XI_GLOBAL(float, 0x106219a0u) = (float)d42;
;
                    t43 = xi_ld32(XI_PTR(unsigned char *, edi + (t40 & 0x3fffu) * 0xcu));
                    XI_GLOBAL(uint32_t, 0x106219a8u) = (uint32_t)(t43);
;
                    d44 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + (t40 & 0x3fffu) * 0xcu + 4u));
                    XI_GLOBAL(float, 0x106219acu) = (float)d44;
;
                    d45 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + (t40 & 0x3fffu) * 0xcu + 8u));
                    XI_GLOBAL(float, 0x106219b0u) = (float)d45;
;
                    t46 = xi_ld32(XI_PTR(unsigned char *, edi + (xi_ld16(XI_PTR(unsigned char *, esi) + (4)) & 0x3fffu) * 0xcu));
                    t47 = xi_ld16(XI_PTR(unsigned char *, esi) + (4));
                    XI_GLOBAL(uint32_t, 0x106219b8u) = (uint32_t)(t46);
;
                    d48 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + (t47 & 0x3fffu) * 0xcu + 4u));
                    XI_GLOBAL(float, 0x106219bcu) = (float)d48;
;
                    d49 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + (t47 & 0x3fffu) * 0xcu + 8u));
                    XI_GLOBAL(float, 0x106219c0u) = (float)d49;
;
                    t50 = xi_ld32(XI_PTR(unsigned char *, edi + (t47 & 0x3fffu) * 0xcu));
                    XI_GLOBAL(uint32_t, 0x106219c8u) = (uint32_t)(t50);
;
                    d51 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + (t47 & 0x3fffu) * 0xcu + 4u));
                    XI_GLOBAL(float, 0x106219ccu) = (float)d51;
;
                    d52 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + (t47 & 0x3fffu) * 0xcu + 8u));
                    XI_GLOBAL(float, 0x106219d0u) = (float)d52;
;
                    if (arg3 != 2u)
                    {
                        ecx = edi + (t40 & 0x3fffu) * 0xcu;
                        edx = edi + (t47 & 0x3fffu) * 0xcu;
E_1016884b:
                        xi_st32(pnx_sp0 + (-188), (uint32_t)(0x10u));
                        xi_st32(pnx_sp0 + (-192), (uint32_t)(0x10621988u));
                        xi_st32(pnx_sp0 + (-196), (uint32_t)(3u));
                        xi_st32(pnx_sp0 + (-200), (uint32_t)(2u));
                        xi_st32(pnx_sp0 + (-204), (uint32_t)(arg1));
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb8u);

                        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (288))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1), 2u, 3u, 0x10621988u, 0x10u);
                    }
                    else
                    {
                        eax = edi + (t33 & 0x7fffu) * 0xcu;
                        ecx = edi + (t40 & 0x3fffu) * 0xcu;
                        edx = edi + (t47 & 0x3fffu) * 0xcu;
E_10168764:
                        d53 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (8)) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8))) * (double)(XI_GLOBAL(float, 0x1032a84cu)));
                        d54 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (4)) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4))) * (double)(XI_GLOBAL(float, 0x1032a84cu)));
                        d55 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))) * (double)(XI_GLOBAL(float, 0x1032a84cu)));
                        xi_stf32(pnx_sp0 + (-104), (float)((float)(double)(float)d53));
                        t56 = xi_ld16(XI_PTR(unsigned char *, esi) + (6));
                        XI_GLOBAL(float, 0x106219e8u) = (float)d55;
;
                        XI_GLOBAL(float, 0x106219ecu) = (float)d54;
;
                        XI_GLOBAL(float, 0x106219f0u) = (float)d53;
;
                        d57 = xi_fr(pnx_fcw, d55 + (double)xi_ldf32(XI_PTR(unsigned char *, loc_64 + (t56 & 0x7fffu) * 0xcu)));
                        XI_GLOBAL(float, 0x106219f8u) = (float)d57;
;
                        d58 = xi_fr(pnx_fcw, d54 + (double)xi_ldf32(XI_PTR(unsigned char *, loc_64 + (t56 & 0x7fffu) * 0xcu + 4u)));
                        XI_GLOBAL(float, 0x106219fcu) = (float)d58;
;
                        d59 = xi_fr(pnx_fcw, (double)(float)d53 + (double)xi_ldf32(XI_PTR(unsigned char *, loc_64 + (t56 & 0x7fffu) * 0xcu + 8u)));
                        XI_GLOBAL(float, 0x10621a00u) = (float)d59;
;
                        d60 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (156)) * (double)xi_ldf32(XI_PTR(unsigned char *, loc_64 + (t56 & 0x7fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (132)) * (double)xi_ldf32(XI_PTR(unsigned char *, loc_64 + (t56 & 0x7fffu) * 0xcu)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (144)) * (double)xi_ldf32(XI_PTR(unsigned char *, loc_64 + (t56 & 0x7fffu) * 0xcu + 4u))));
                        if ((xi_fsw(d60, (double)(XI_GLOBAL(float, 0x1033663cu)), (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
                        {
                            ecx = loc_64;
                            x0 = d60;
                            goto L_1016881c;
                        }
                        eax = xi_fsw(d60, (double)(XI_GLOBAL(float, 0x1033663cu)), (*pnx_top), 1u, in_fswx) & 0x4100u;
                        ecx = loc_64;
                        x0 = d60;
E_10168808:
                        if (x0 < (double)(XI_GLOBAL(float, 0x10336638u))) goto L_1016881e;
E_10168815:
                        eax = 0x80088008u;
L_10168823: ;
E_10168823:
                        xi_st32(pnx_sp0 + (-188), (uint32_t)(0x10u));
                        xi_st32(pnx_sp0 + (-192), (uint32_t)(0x10621988u));
                        XI_GLOBAL(uint32_t, 0x106219f4u) = (uint32_t)(eax);
;
                        XI_GLOBAL(uint32_t, 0x10621a04u) = (uint32_t)(eax);
;
                        xi_st32(pnx_sp0 + (-196), (uint32_t)(4u));
                        xi_st32(pnx_sp0 + (-200), (uint32_t)(2u));
                        xi_st32(pnx_sp0 + (-204), (uint32_t)(arg1));
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb8u);

                        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (288))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg1), 2u, 4u, 0x10621988u, 0x10u);
E_10168849: ;
                    }
E_10168867:
                    t61 = xi_ld32(pnx_sp0 + (-108)) + 1u;
                    t62 = xi_ld32(pnx_sp0 + (-108));
                    xi_st32(pnx_sp0 + (-108), (uint32_t)(t61));
                    if ((int32_t)(t62 + 1u) < (int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-116))) + (12)))
                    {
                        eax = t61;
                        esi = esi + 8u;
                        loc_6c = t61;
                        loc_64 = xi_ld32(pnx_sp0 + (-100));
                        goto L_10168687;
                    }
L_10168883: ;
E_10168883:
                    eax = xi_ld32(pnx_sp0 + (-132));
                    loc_80 = xi_ld32(pnx_sp0 + (-128));
                    loc_78 = xi_ld32(pnx_sp0 + (-120));
                    loc_70 = xi_ld32(pnx_sp0 + (-112));
                }
            }
E_10168887:
            xi_st32(pnx_sp0 + (-132), (uint32_t)(eax + 8u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(loc_70 - 1u));
            if (loc_70 != 1u)
            {
                loc_84 = eax + 8u;
                eax = eax + 8u;
                loc_70 = loc_70 - 1u;
                goto L_1016862e;
            }
            eax = eax + 8u;
E_1016889d:
            ebx = xi_ld32(pnx_sp0 + (-124));
        }
    }
    else
    {
        eax = ecx + 4u;
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) & 0x7ffu;
E_10168614:
        t28 = eax + ecx * 8u;
        xi_st32(pnx_sp0 + (-132), (uint32_t)(t28));
        eax = t28;
    }
E_101688a1:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_101685fe;
    }
E_101688ab:
    eax = loc_78;
    edx = loc_80;
L_101688b3: ;
E_101688b3:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(eax + 1u));
    if ((int32_t)(eax + 1u) <= (int32_t)xi_ld32(pnx_sp0 + (-140)))
    {
        loc_78 = eax + 1u;
        eax = eax + 1u;
        goto L_101685e8;
    }
L_101688c4: ;
E_101688c4:
    xi_st32(pnx_sp0 + (-128), (uint32_t)(edx + 1u));
    if ((int32_t)(edx + 1u) <= (int32_t)xi_ld32(pnx_sp0 + (-144)))
    {
        loc_80 = edx + 1u;
        edx = edx + 1u;
        goto L_101685d4;
    }
    eax = xi_ld32(pnx_sp0 + (-144));
    edx = edx + 1u;
L_101688d5: ;
E_101688d5:
    if ((XI_GLOBAL(uint32_t, 0x106631d4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106631d4u));
E_101688e3:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb8u);

        t63 = (YkMyroom_YkMyroom_IsRent((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t64 = (*out_ecx);
        t65 = (*out_edx);
        eax = t63;
        ecx = t64;
        edx = t65;
E_101688e8:
        if ((uint8_t)eax == 0u)
        {
E_101688f0:
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb8u);
            t66 = (XiActor_GetHead((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t67 = (*out_edx);
            eax = t66;
            edx = t67;
E_101688f5:
            if (eax == 0u) goto L_10168d0a;
            esi = eax;
L_101688ff: ;
E_101688ff:
            xi_st32(pnx_sp0 + (-188), (uint32_t)(0x10330684u));
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb8u);

            t68 = CYyObject_IsKindOf(XI_CAST(unsigned char *, esi), 0x10330684u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t69 = (*out_edx);
            eax = t68;
            edx = t69;
E_1016890b:
            if ((uint8_t)eax != 0u)
            {
E_10168913:
                if (esi != 0u)
                {
E_1016891b:
                    xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-96))));
                    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-96));
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb8u);

                    t70 = (XiModelActor_fn_100c4bc0(esi, XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-96))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                    t71 = (*out_edx);
                    eax = t70;
                    edx = t71;
E_1016892f:
                    if (eax != 0u)
                    {
E_10168937:
                        d72 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (1892));
                        t73 = xi_ld32(XI_PTR(unsigned char *, esi) + (1900));
                        d74 = xi_fr(pnx_fcw, d72 * (double)(XI_GLOBAL(float, 0x1032a3d0u)));
                        xi_st32(pnx_sp0 + (-128), (uint32_t)(t73));
                        t75 = xi_ld32(pnx_sp0 + (-16));
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(t75));
                        t76 = xi_ld32(pnx_sp0 + (-12));
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(t76));
                        xi_stf32(pnx_sp0 + (-168), (float)((float)(double)(float)d74));
                        d77 = xi_fr(pnx_fcw, d72 * (double)(XI_GLOBAL(float, 0x10329a08u)));
                        xi_stf32(pnx_sp0 + (-164), (float)((float)(double)(float)d77));
                        d78 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032a3d0u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (1896)));
                        xi_stf32(pnx_sp0 + (-160), (float)((float)(double)(float)d78));
                        d79 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (1896)) * (double)(XI_GLOBAL(float, 0x10329a08u)));
                        xi_stf32(pnx_sp0 + (-156), (float)((float)(double)(float)d79));
                        d80 = xi_fr(pnx_fcw, cow_bits2f(t73) * (double)(XI_GLOBAL(float, 0x1032a3d0u)));
                        xi_stf32(pnx_sp0 + (-152), (float)((float)(double)(float)d80));
                        d81 = xi_fr(pnx_fcw, cow_bits2f(t73) * (double)(XI_GLOBAL(float, 0x10329a08u)));
                        xi_stf32(pnx_sp0 + (-148), (float)((float)(double)(float)d81));
                        d82 = xi_fr(pnx_fcw, cos((double)xi_ldf32(pnx_sp0 + (-88))));
                        d83 = xi_fr(pnx_fcw, d82 * xi_fr(pnx_fcw, cos((double)xi_ldf32(pnx_sp0 + (-92)))));
                        d84 = xi_fr(pnx_fcw, sin((double)xi_ldf32(pnx_sp0 + (-88))));
                        d85 = xi_fr(pnx_fcw, sin((double)xi_ldf32(pnx_sp0 + (-92))));
                        d86 = xi_fr(pnx_fcw, sin((double)xi_ldf32(pnx_sp0 + (-96))));
                        d87 = xi_fr(pnx_fcw, cos((double)xi_ldf32(pnx_sp0 + (-92))));
                        d88 = xi_fr(pnx_fcw, cos((double)xi_ldf32(pnx_sp0 + (-96))));
                        xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)d83));
                        pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d84 * d88);
                        d89 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d85 * d86) * d82) - xi_fr(pnx_fcw, d84 * d88));
                        xi_stf32(pnx_sp0 + (-64), (float)((float)d89));
                        pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d84 * d86);
                        d90 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d85 * d82) * d88) + xi_fr(pnx_fcw, d84 * d86));
                        xi_stf32(pnx_sp0 + (-48), (float)((float)d90));
                        d91 = (double)(float)xi_fr(pnx_fcw, d84 * d87);
                        xi_stf32(pnx_sp0 + (-76), (float)((float)d91));
                        pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d86 * xi_fr(pnx_fcw, d84 * d85));
                        d92 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d82 * d88) + xi_fr(pnx_fcw, d86 * xi_fr(pnx_fcw, d84 * d85)));
                        xi_stf32(pnx_sp0 + (-60), (float)((float)d92));
                        pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d86 * d82);
                        d93 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d88 * xi_fr(pnx_fcw, d84 * d85)) - xi_fr(pnx_fcw, d86 * d82));
                        xi_stf32(pnx_sp0 + (-44), (float)((float)d93));
                        xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)-d85));
                        d94 = (double)(float)xi_fr(pnx_fcw, d86 * d87);
                        xi_stf32(pnx_sp0 + (-56), (float)((float)d94));
                        d95 = (double)(float)xi_fr(pnx_fcw, d87 * d88);
                        xi_stf32(pnx_sp0 + (-40), (float)((float)d95));
                        t96 = xi_ld32(pnx_sp0 + (-8));
                        xi_st32(pnx_sp0 + (-24), (uint32_t)(t96));
                        xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
                        xi_st32(pnx_sp0 + (-192), (uint32_t)(0x100u));
                        xi_st32(pnx_sp0 + (-196), (uint32_t)(arg1));
                        xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3f800000u));
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb8u);

                        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (148))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))), (uint32_t)(uintptr_t)(arg1), 0x100u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
E_10168a97:
                        t97 = xi_ld32(pnx_sp0 + (-168));
                        t98 = xi_ld32(pnx_sp0 + (-160));
                        XI_GLOBAL(uint32_t, 0x10621988u) = (uint32_t)(t97);
;
                        t99 = xi_ld32(pnx_sp0 + (-164));
                        t100 = xi_ld32(pnx_sp0 + (-152));
                        XI_GLOBAL(uint32_t, 0x10621998u) = (uint32_t)(t99);
;
                        XI_GLOBAL(uint32_t, 0x106219a8u) = (uint32_t)(t99);
;
                        t101 = xi_ld32(pnx_sp0 + (-168));
                        XI_GLOBAL(uint32_t, 0x1062198cu) = (uint32_t)(t98);
;
                        XI_GLOBAL(uint32_t, 0x1062199cu) = (uint32_t)(t98);
;
                        t102 = xi_ld32(pnx_sp0 + (-156));
                        XI_GLOBAL(uint32_t, 0x106219b8u) = (uint32_t)(t101);
;
                        t103 = (XI_GLOBAL(uint32_t, 0x10621988u));
                        XI_GLOBAL(uint32_t, 0x106219acu) = (uint32_t)(t102);
;
                        XI_GLOBAL(uint32_t, 0x106219bcu) = (uint32_t)(t102);
;
                        t104 = (XI_GLOBAL(uint32_t, 0x1062198cu));
                        XI_GLOBAL(uint32_t, 0x106219c8u) = (uint32_t)(t103);
;
                        xi_st32(pnx_sp0 + (-188), (uint32_t)(0x10u));
                        xi_st32(pnx_sp0 + (-192), (uint32_t)(0x10621988u));
                        t105 = (XI_GLOBAL(uint32_t, 0x10621994u));
                        XI_GLOBAL(uint32_t, 0x10621990u) = (uint32_t)(t100);
;
                        XI_GLOBAL(uint32_t, 0x106219a0u) = (uint32_t)(t100);
;
                        XI_GLOBAL(uint32_t, 0x106219b0u) = (uint32_t)(t100);
;
                        XI_GLOBAL(uint32_t, 0x106219c0u) = (uint32_t)(t100);
;
                        XI_GLOBAL(uint32_t, 0x106219ccu) = (uint32_t)(t104);
;
                        XI_GLOBAL(uint32_t, 0x106219d0u) = (uint32_t)(t100);
;
                        XI_GLOBAL(uint32_t, 0x106219d4u) = (uint32_t)(t105);
;
                        xi_st32(pnx_sp0 + (-196), (uint32_t)(4u));
                        xi_st32(pnx_sp0 + (-200), (uint32_t)(3u));
                        xi_st32(pnx_sp0 + (-204), (uint32_t)(arg1));
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb8u);

                        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (288))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t100), (uint32_t)(uintptr_t)(arg1), 3u, 4u, 0x10621988u, 0x10u);
E_10168b30:
                        t106 = xi_ld32(pnx_sp0 + (-152));
                        t107 = xi_ld32(pnx_sp0 + (-168));
                        t108 = xi_ld32(pnx_sp0 + (-160));
                        XI_GLOBAL(uint32_t, 0x10621990u) = (uint32_t)(t106);
;
                        t109 = xi_ld32(pnx_sp0 + (-148));
                        XI_GLOBAL(uint32_t, 0x1062198cu) = (uint32_t)(t108);
;
                        XI_GLOBAL(uint32_t, 0x1062199cu) = (uint32_t)(t108);
;
                        t110 = xi_ld32(pnx_sp0 + (-156));
                        XI_GLOBAL(uint32_t, 0x106219a0u) = (uint32_t)(t109);
;
                        XI_GLOBAL(uint32_t, 0x106219b0u) = (uint32_t)(t109);
;
                        t111 = xi_ld32(pnx_sp0 + (-152));
                        XI_GLOBAL(uint32_t, 0x10621988u) = (uint32_t)(t107);
;
                        XI_GLOBAL(uint32_t, 0x10621998u) = (uint32_t)(t107);
;
                        XI_GLOBAL(uint32_t, 0x106219a8u) = (uint32_t)(t107);
;
                        XI_GLOBAL(uint32_t, 0x106219acu) = (uint32_t)(t110);
;
                        XI_GLOBAL(uint32_t, 0x106219b8u) = (uint32_t)(t107);
;
                        XI_GLOBAL(uint32_t, 0x106219bcu) = (uint32_t)(t110);
;
                        t112 = (XI_GLOBAL(uint32_t, 0x1062198cu));
                        XI_GLOBAL(uint32_t, 0x106219c0u) = (uint32_t)(t111);
;
                        t113 = (XI_GLOBAL(uint32_t, 0x10621990u));
                        XI_GLOBAL(uint32_t, 0x106219c8u) = (uint32_t)(t107);
;
                        xi_st32(pnx_sp0 + (-188), (uint32_t)(0x10u));
                        xi_st32(pnx_sp0 + (-192), (uint32_t)(0x10621988u));
                        t114 = (XI_GLOBAL(uint32_t, 0x10621994u));
                        XI_GLOBAL(uint32_t, 0x106219ccu) = (uint32_t)(t112);
;
                        XI_GLOBAL(uint32_t, 0x106219d0u) = (uint32_t)(t113);
;
                        XI_GLOBAL(uint32_t, 0x106219d4u) = (uint32_t)(t114);
;
                        xi_st32(pnx_sp0 + (-196), (uint32_t)(4u));
                        xi_st32(pnx_sp0 + (-200), (uint32_t)(3u));
                        xi_st32(pnx_sp0 + (-204), (uint32_t)(arg1));
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb8u);

                        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (288))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t114), (uint32_t)(uintptr_t)(arg1), 3u, 4u, 0x10621988u, 0x10u);
E_10168bc9:
                        t115 = xi_ld32(pnx_sp0 + (-168));
                        t116 = xi_ld32(pnx_sp0 + (-160));
                        XI_GLOBAL(uint32_t, 0x10621988u) = (uint32_t)(t115);
;
                        t117 = xi_ld32(pnx_sp0 + (-164));
                        t118 = xi_ld32(pnx_sp0 + (-148));
                        XI_GLOBAL(uint32_t, 0x10621998u) = (uint32_t)(t117);
;
                        XI_GLOBAL(uint32_t, 0x106219a8u) = (uint32_t)(t117);
;
                        t119 = xi_ld32(pnx_sp0 + (-168));
                        XI_GLOBAL(uint32_t, 0x1062198cu) = (uint32_t)(t116);
;
                        XI_GLOBAL(uint32_t, 0x1062199cu) = (uint32_t)(t116);
;
                        t120 = xi_ld32(pnx_sp0 + (-156));
                        XI_GLOBAL(uint32_t, 0x106219b8u) = (uint32_t)(t119);
;
                        t121 = (XI_GLOBAL(uint32_t, 0x10621988u));
                        XI_GLOBAL(uint32_t, 0x106219acu) = (uint32_t)(t120);
;
                        XI_GLOBAL(uint32_t, 0x106219bcu) = (uint32_t)(t120);
;
                        t122 = (XI_GLOBAL(uint32_t, 0x1062198cu));
                        XI_GLOBAL(uint32_t, 0x106219c8u) = (uint32_t)(t121);
;
                        xi_st32(pnx_sp0 + (-188), (uint32_t)(0x10u));
                        xi_st32(pnx_sp0 + (-192), (uint32_t)(0x10621988u));
                        t123 = (XI_GLOBAL(uint32_t, 0x10621994u));
                        XI_GLOBAL(uint32_t, 0x10621990u) = (uint32_t)(t118);
;
                        XI_GLOBAL(uint32_t, 0x106219a0u) = (uint32_t)(t118);
;
                        XI_GLOBAL(uint32_t, 0x106219b0u) = (uint32_t)(t118);
;
                        XI_GLOBAL(uint32_t, 0x106219c0u) = (uint32_t)(t118);
;
                        XI_GLOBAL(uint32_t, 0x106219ccu) = (uint32_t)(t122);
;
                        XI_GLOBAL(uint32_t, 0x106219d0u) = (uint32_t)(t118);
;
                        XI_GLOBAL(uint32_t, 0x106219d4u) = (uint32_t)(t123);
;
                        xi_st32(pnx_sp0 + (-196), (uint32_t)(4u));
                        xi_st32(pnx_sp0 + (-200), (uint32_t)(3u));
                        xi_st32(pnx_sp0 + (-204), (uint32_t)(arg1));
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb8u);

                        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (288))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(arg1), 3u, 4u, 0x10621988u, 0x10u);
E_10168c60:
                        t124 = xi_ld32(pnx_sp0 + (-152));
                        t125 = xi_ld32(pnx_sp0 + (-160));
                        t126 = xi_ld32(pnx_sp0 + (-164));
                        XI_GLOBAL(uint32_t, 0x10621990u) = (uint32_t)(t124);
;
                        t127 = xi_ld32(pnx_sp0 + (-148));
                        XI_GLOBAL(uint32_t, 0x1062198cu) = (uint32_t)(t125);
;
                        XI_GLOBAL(uint32_t, 0x1062199cu) = (uint32_t)(t125);
;
                        t128 = xi_ld32(pnx_sp0 + (-156));
                        XI_GLOBAL(uint32_t, 0x106219a0u) = (uint32_t)(t127);
;
                        XI_GLOBAL(uint32_t, 0x106219b0u) = (uint32_t)(t127);
;
                        t129 = xi_ld32(pnx_sp0 + (-152));
                        XI_GLOBAL(uint32_t, 0x10621988u) = (uint32_t)(t126);
;
                        XI_GLOBAL(uint32_t, 0x10621998u) = (uint32_t)(t126);
;
                        XI_GLOBAL(uint32_t, 0x106219a8u) = (uint32_t)(t126);
;
                        XI_GLOBAL(uint32_t, 0x106219acu) = (uint32_t)(t128);
;
                        XI_GLOBAL(uint32_t, 0x106219b8u) = (uint32_t)(t126);
;
                        XI_GLOBAL(uint32_t, 0x106219bcu) = (uint32_t)(t128);
;
                        t130 = (XI_GLOBAL(uint32_t, 0x1062198cu));
                        XI_GLOBAL(uint32_t, 0x106219c0u) = (uint32_t)(t129);
;
                        t131 = (XI_GLOBAL(uint32_t, 0x10621990u));
                        XI_GLOBAL(uint32_t, 0x106219c8u) = (uint32_t)(t126);
;
                        xi_st32(pnx_sp0 + (-188), (uint32_t)(0x10u));
                        xi_st32(pnx_sp0 + (-192), (uint32_t)(0x10621988u));
                        t132 = (XI_GLOBAL(uint32_t, 0x10621994u));
                        XI_GLOBAL(uint32_t, 0x106219ccu) = (uint32_t)(t130);
;
                        XI_GLOBAL(uint32_t, 0x106219d0u) = (uint32_t)(t131);
;
                        XI_GLOBAL(uint32_t, 0x106219d4u) = (uint32_t)(t132);
;
                        xi_st32(pnx_sp0 + (-196), (uint32_t)(4u));
                        xi_st32(pnx_sp0 + (-200), (uint32_t)(3u));
                        xi_st32(pnx_sp0 + (-204), (uint32_t)(arg1));
                        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                        *out_edx = t132;
                        t133 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb8u);

                        t134 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t133) + (288))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t131), (uint32_t)(uintptr_t)(arg1), 3u, 4u, 0x10621988u, 0x10u);
                        t135 = (*out_edx);
                        eax = t134;
                        edx = t135;
                    }
                }
            }
E_10168cf9:
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb8u);

            t136 = (XiActor_GetNext(XI_CAST(uint32_t *, esi), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t137 = (*out_edx);
            eax = t136;
            edx = t137;
E_10168d00:
            if (eax != 0u)
            {
                esi = eax;
                goto L_101688ff;
            }
        }
    }
L_10168d0a: ;
E_10168d0a:
    *out_ebx = xi_ld32(pnx_sp0 + (-172));
    *out_esi = xi_ld32(pnx_sp0 + (-180));
    *out_edi = xi_ld32(pnx_sp0 + (-184));
    *out_ebp = xi_ld32(pnx_sp0 + (-176));
    *out_edx = edx;
    return eax;
L_1016881c: ;
E_1016881c:
L_1016881e: ;
E_1016881e:
    eax = 0x80080880u;
    goto L_10168823;
}
