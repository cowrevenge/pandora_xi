/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1016b1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMapLoad_SegmentHitWithObjects_1016b1d0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "KaMenuBuff_fn_10193890_10193890.h"
#include "XiActor_GetHead_10085240.h"
#include "XiActor_GetNext_10085270.h"
#include "XiModelActor_fn_100c4bc0_100c4bc0.h"
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"
#include "ZoneMapLoad_SegmentHitObjectTriangles_1016c5d0.h"
#include "ZoneMap_IsPointInTriangle_1016c390.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t ZoneMapLoad_SegmentHitWithObjects(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d22;
    double d23;
    double d28;
    double d30;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d39;
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d48;
    double d49;
    double d50;
    double d6;
    double d63;
    double d65;
    double d67;
    double d68;
    double d69;
    double d70;
    double d71;
    double d72;
    double d74;
    double d75;
    double d76;
    double d77;
    double d78;
    double d79;
    double d8;
    double d80;
    double d81;
    double d82;
    double d83;
    double d84;
    double d85;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    double loc_58_f;
    double loc_5c_f;
    double loc_60_f;
    uint32_t loc_88;
    double loc_8c_f;
    double loc_90_f;
    double loc_94_f;
    uint32_t loc_98;
    uint32_t loc_9c;
    double loc_a0_f;
    double loc_a4_f;
    double loc_a8_f;
    uint32_t loc_ac;
    double loc_b0_f;
    double loc_b4_f;
    double loc_b8_f;
    uint32_t loc_bc;
    double loc_cc_f;
    uint32_t loc_d4;
    uint32_t loc_d8;
    uint32_t loc_dc;
    uint32_t loc_e0;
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
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t29;
    uint32_t t3;
    uint32_t t31;
    uint32_t t38;
    uint32_t t4;
    uint32_t t5;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t64;
    uint32_t t66;
    uint32_t t7;
    uint32_t t73;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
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
    double x0;
    switch (pnx_entry)
    {
    case 0x1016b1f1u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-224)); in_esi = xi_ld32(pnx_sp0 + (-220)); in_ebp = xi_ld32(pnx_sp0 + (-216)); in_ebx = xi_ld32(pnx_sp0 + (-212)); *out_ebp = xi_ld32(pnx_sp0 + (-216)); *out_ebx = xi_ld32(pnx_sp0 + (-212)); *out_edi = xi_ld32(pnx_sp0 + (-224)); *out_esi = xi_ld32(pnx_sp0 + (-220)); goto E_1016b1f1;
    case 0x1016b208u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1016b208;
    case 0x1016b212u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1016b212;
    case 0x1016b21du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1016b21d;
    case 0x1016b22eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1016b22e;
    case 0x1016b236u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1016b236;
    case 0x1016b241u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1016b241;
    case 0x1016b248u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1016b248;
    case 0x1016b255u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1016b255;
    case 0x1016b263u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1016b263;
    case 0x1016b26au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1016b26a;
    case 0x1016b271u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1016b271;
    case 0x1016b27bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1016b27b;
    case 0x1016b286u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1016b286;
    case 0x1016b28au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1016b28a;
    case 0x1016b291u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1016b291;
    case 0x1016b295u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1016b295;
    case 0x1016b29cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1016b29c;
    case 0x1016b29eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1016b29e;
    case 0x1016b2a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1016b2a5;
    case 0x1016b2afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1016b2af;
    case 0x1016b2bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1016b2ba;
    case 0x1016b2beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1016b2be;
    case 0x1016b2d9u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1016b2d9;
    case 0x1016b2e1u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1016b2e1;
    case 0x1016b2e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1016b2e7;
    case 0x1016b317u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016b317;
    case 0x1016b333u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016b333;
    case 0x1016b349u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016b349;
    case 0x1016b361u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016b361;
    case 0x1016b369u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016b369;
    case 0x1016b371u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016b371;
    case 0x1016b378u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016b378;
    case 0x1016b387u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016b387;
    case 0x1016b3a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016b3a6;
    case 0x1016b3beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016b3be;
    case 0x1016b3cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016b3cf;
    case 0x1016b4aau: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016b4aa;
    case 0x1016b4b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016b4b4;
    case 0x1016b596u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1016b596;
    case 0x1016b603u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016b603;
    case 0x1016b61au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016b61a;
    case 0x1016b65bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1016b65b;
    case 0x1016b663u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1016b663;
    case 0x1016b704u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1016b704;
    case 0x1016b882u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1016b882;
    case 0x1016b884u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); goto E_1016b884;
    case 0x1016b88au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1016b88a;
    case 0x1016b88cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016b88c;
    case 0x1016b8a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016b8a4;
    case 0x1016b8b0u: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016b8b0;
    case 0x1016b8bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016b8ba;
    case 0x1016b8c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016b8c4;
    case 0x1016b9a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1016b9a6;
    case 0x1016ba13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016ba13;
    case 0x1016ba2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016ba2a;
    case 0x1016ba6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1016ba6b;
    case 0x1016ba73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1016ba73;
    case 0x1016bb14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1016bb14;
    case 0x1016bc92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1016bc92;
    case 0x1016bc94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); goto E_1016bc94;
    case 0x1016bc9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1016bc9a;
    case 0x1016bc9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016bc9c;
    case 0x1016bca3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016bca3;
    case 0x1016bcbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016bcbb;
    case 0x1016bce1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016bce1;
    case 0x1016bcebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016bceb;
    case 0x1016bcf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016bcf9;
    case 0x1016bd0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016bd0d;
    case 0x1016bd21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_60_f = xi_ldf32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1016bd21;
    case 0x1016bd28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1016bd28;
    case 0x1016bd33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1016bd33;
    case 0x1016bd41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1016bd41;
    case 0x1016bd46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1016bd46;
    case 0x1016bd4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1016bd4a;
    case 0x1016bd4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1016bd4f;
    case 0x1016bd55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1016bd55;
    case 0x1016bd61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1016bd61;
    case 0x1016bd65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1016bd65;
    case 0x1016bd69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1016bd69;
    case 0x1016bd80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1016bd80;
    case 0x1016bd84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1016bd84;
    case 0x1016bdb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1016bdb2;
    case 0x1016bdb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1016bdb6;
    case 0x1016bdbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1016bdbb;
    case 0x1016bdc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1016bdc2;
    case 0x1016bdc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1016bdc8;
    case 0x1016bdd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_1016bdd9;
    default: break;
    }

    xi_st32(pnx_sp0 + (-212), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1807cu), (uint32_t)(0u));
    if (t1 == 0u)
    {
        eax = t1;
        loc_d4 = in_ebx;
        loc_d8 = in_ebp;
        loc_dc = in_esi;
        loc_e0 = in_edi;
        goto L_1016bdd9;
    }
    eax = t1;
    E_1016b1f1: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1))) * (double)(XI_GLOBAL(float, 0x10329ce4u)));
    xi_fpush(pnx_st, pnx_top, d2);
    t3 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    E_1016b208: ;
    if ((int32_t)eax < 0)
    {
        loc_d4 = xi_ld32(pnx_sp0 + (-212));
        loc_d8 = xi_ld32(pnx_sp0 + (-216));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_e0 = xi_ld32(pnx_sp0 + (-224));
        goto L_1016bdd9;
    }
    esi = eax;
    E_1016b212: ;
    if ((int32_t)esi >= (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u)))
    {
        loc_d4 = xi_ld32(pnx_sp0 + (-212));
        loc_d8 = xi_ld32(pnx_sp0 + (-216));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_e0 = xi_ld32(pnx_sp0 + (-224));
        goto L_1016bdd9;
    }
    ebp = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
    E_1016b21d: ;
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 8u))) * (double)(XI_GLOBAL(float, 0x10329ce4u)));
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    eax = t7;
    E_1016b22e: ;
    if ((int32_t)eax < 0)
    {
        loc_d4 = xi_ld32(pnx_sp0 + (-212));
        loc_d8 = xi_ld32(pnx_sp0 + (-216));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_e0 = xi_ld32(pnx_sp0 + (-224));
        goto L_1016bdd9;
    }
    E_1016b236: ;
    if ((int32_t)eax >= (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)))
    {
        loc_d4 = xi_ld32(pnx_sp0 + (-212));
        loc_d8 = xi_ld32(pnx_sp0 + (-216));
        loc_dc = xi_ld32(pnx_sp0 + (-220));
        loc_e0 = xi_ld32(pnx_sp0 + (-224));
        goto L_1016bdd9;
    }
    ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
    E_1016b241: ;
    if ((int32_t)(esi - 2u) >= 0)
    {
        ecx = esi - 2u;
    E_1016b255: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp - 1u));
        if ((int32_t)ecx > (int32_t)(ebp - 1u))
        {
            loc_48 = ebp - 1u;
        }
        else
        {
    E_1016b263: ;
            xi_st32(pnx_sp0 + (-72), (uint32_t)(ecx));
            loc_48 = ecx;
        }
    }
    else
    {
    E_1016b248: ;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
        loc_48 = 0u;
    }
    E_1016b26a: ;
    if ((int32_t)(esi + 2u) >= 0)
    {
        ecx = esi + 2u;
    E_1016b27b: ;
        xi_st32(pnx_sp0 + (-152), (uint32_t)(ebp - 1u));
        if ((int32_t)ecx > (int32_t)(ebp - 1u))
        {
            loc_98 = ebp - 1u;
        }
        else
        {
    E_1016b286: ;
            xi_st32(pnx_sp0 + (-152), (uint32_t)(ecx));
            loc_98 = ecx;
        }
    }
    else
    {
    E_1016b271: ;
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        loc_98 = 0u;
    }
    E_1016b28a: ;
    if ((int32_t)(eax - 2u) >= 0)
    {
        ecx = eax - 2u;
    E_1016b295: ;
        if ((int32_t)ecx > (int32_t)(ebx - 1u))
        {
            edx = ebx - 1u;
    E_1016b29c: ;
            ecx = edx;
        }
    }
    else
    {
    E_1016b291: ;
        ecx = 0u;
    }
    E_1016b29e: ;
    if ((int32_t)(eax + 2u) >= 0)
    {
        eax = eax + 2u;
    E_1016b2af: ;
        xi_st32(pnx_sp0 + (-156), (uint32_t)(ebx - 1u));
        if ((int32_t)eax > (int32_t)(ebx - 1u))
        {
            loc_9c = ebx - 1u;
        }
        else
        {
    E_1016b2ba: ;
            xi_st32(pnx_sp0 + (-156), (uint32_t)(eax));
            loc_9c = eax;
        }
    }
    else
    {
        eax = eax + 2u;
    E_1016b2a5: ;
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
        loc_9c = 0u;
    }
    E_1016b2be: ;
    d8 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 4u));
    d9 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 4u));
    if (!(d8 < d9))
    {
    E_1016b2e1: ;
        eax = xi_ld32(XI_PTR(unsigned char *, arg2 + 4u));
        edx = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
    }
    else
    {
    E_1016b2d9: ;
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
        edx = xi_ld32(XI_PTR(unsigned char *, arg2 + 4u));
    }
    E_1016b2e7: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0x49742400u));
    xi_st8(pnx_sp0 + (-205), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(ecx));
    if ((int32_t)ecx > (int32_t)loc_9c)
    {
        eax = loc_9c;
        edx = ecx;
        goto L_1016bd21;
    }
    loc_38 = eax;
    loc_30 = edx;
    edx = ecx;
    loc_bc = 0x49742400u;
    loc_34 = ecx;
L_1016b317: ;
    E_1016b317: ;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(loc_48));
    if ((int32_t)loc_48 > (int32_t)loc_98)
    {
        ecx = loc_48;
        goto L_1016bd0d;
    }
    ecx = loc_48;
    loc_40 = loc_48;
L_1016b333: ;
    E_1016b333: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u)) * edx * 4u)) == 0u) goto L_1016bcf9;
    eax = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u)) * edx * 4u));
L_1016b349: ;
    E_1016b349: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax + 4u));
    if ((xi_ld32(XI_PTR(unsigned char *, eax)) >> 8u & 0x20u) == 0u)
    {
        edx = eax + 4u;
        loc_44 = eax + 4u;
        eax = xi_ld32(XI_PTR(unsigned char *, eax)) & 0x7ffu;
    E_1016b369: ;
        if ((int32_t)eax > 0)
        {
    E_1016b371: ;
            xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
            loc_3c = eax;
L_1016b378: ;
    E_1016b378: ;
            t10 = xi_ld32(XI_PTR(unsigned char *, edx + 4u));
            xi_st32(pnx_sp0 + (-136), (uint32_t)(t10));
            if (xi_ld32(XI_PTR(unsigned char *, edx + 4u)) != 0u)
            {
                ecx = t10;
                loc_88 = t10;
    E_1016b387: ;
                d11 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx)) + 0xb4u));
                if ((xi_fsw(d11, cow_bits2f(loc_30), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d11, cow_bits2f(loc_30), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    ebp = xi_ld32(XI_PTR(unsigned char *, ecx + 8u));
                    esi = xi_ld32(XI_PTR(unsigned char *, edx));
    E_1016b3a6: ;
                    d12 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0xb8u));
                    if (!(d12 < cow_bits2f(loc_38)))
                    {
    E_1016b3be: ;
                        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) != xi_ld32(XI_PTR(unsigned char *, esi + 0xbcu)))
                        {
    E_1016b3cf: ;
                            d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x60u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x50u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x40u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x70u)));
                            xi_stf32(pnx_sp0 + (-168), (float)((float)(double)(float)d13));
                            d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x64u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x54u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x44u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x74u)));
                            xi_stf32(pnx_sp0 + (-164), (float)((float)(double)(float)d14));
                            d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x68u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x58u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x48u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x78u)));
                            xi_stf32(pnx_sp0 + (-160), (float)((float)(double)(float)d15));
                            d16 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x58u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 4u)));
                            d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x48u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x68u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 8u))));
                            d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x44u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x64u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x54u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 4u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x74u)));
                            d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x60u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x50u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x40u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x70u)));
                            xi_st32(pnx_sp0 + (-172), (uint32_t)(0u));
                            d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d17 + d16) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x78u)));
                            xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d20));
                            d21 = (double)(float)xi_fr(pnx_fcw, d19 - (double)(float)d13);
                            xi_stf32(pnx_sp0 + (-148), (float)((float)d21));
                            d22 = (double)(float)xi_fr(pnx_fcw, d18 - (double)(float)d14);
                            xi_stf32(pnx_sp0 + (-144), (float)((float)d22));
                            d23 = (double)(float)xi_fr(pnx_fcw, (double)(float)d20 - (double)(float)d15);
                            xi_stf32(pnx_sp0 + (-140), (float)((float)d23));
                            if (xi_ld16(XI_PTR(unsigned char *, ecx + 0xeu)) != 0u)
                            {
                                loc_a8_f = (double)(float)d13;
                                loc_a4_f = (double)(float)d14;
                                loc_a0_f = (double)(float)d15;
                                loc_94_f = d21;
                                loc_90_f = d22;
                                loc_8c_f = d23;
    E_1016b8b0: ;
                                if ((int16_t)xi_ld16(XI_PTR(unsigned char *, ecx + 0xcu)) <= 0) goto L_1016bcbb;
                                eax = 0u;
                                loc_ac = 0u;
L_1016b8ba: ;
    E_1016b8ba: ;
                                if ((xi_ld8(XI_PTR(unsigned char *, ebp + 5u)) & 0x40u) == 0u)
                                {
    E_1016b8c4: ;
                                    t59 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx + 4u)) + (xi_ld16(XI_PTR(unsigned char *, ebp + 6u)) & 0x7fffu) * 0xcu));
                                    xi_st32(pnx_sp0 + (-96), (uint32_t)(t59));
                                    t60 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx + 4u)) + (xi_ld16(XI_PTR(unsigned char *, ebp + 6u)) & 0x7fffu) * 0xcu + 4u));
                                    xi_st32(pnx_sp0 + (-92), (uint32_t)(t60));
                                    t61 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx + 4u)) + (xi_ld16(XI_PTR(unsigned char *, ebp + 6u)) & 0x7fffu) * 0xcu + 8u));
                                    xi_st32(pnx_sp0 + (-88), (uint32_t)(t61));
                                    t62 = xi_ld32(XI_PTR(unsigned char *, ecx)) + (xi_ld16(XI_PTR(unsigned char *, ebp)) & 0x7fffu) * 0xcu;
                                    d63 = xi_fr(pnx_fcw, cow_bits2f(t59) * (double)(XI_GLOBAL(float, 0x1032a3f0u)));
                                    xi_st32(pnx_sp0 + (-84), (uint32_t)(t62));
                                    t64 = xi_ld32(XI_PTR(unsigned char *, ecx)) + (xi_ld16(XI_PTR(unsigned char *, ebp + 2u)) & 0x3fffu) * 0xcu;
                                    xi_st32(pnx_sp0 + (-80), (uint32_t)(t64));
                                    xi_stf32(pnx_sp0 + (-96), (float)((float)(double)(float)d63));
                                    d65 = xi_fr(pnx_fcw, cow_bits2f(t60) * (double)(XI_GLOBAL(float, 0x1032a3f0u)));
                                    xi_stf32(pnx_sp0 + (-92), (float)((float)(double)(float)d65));
                                    t66 = xi_ld32(XI_PTR(unsigned char *, ecx)) + (xi_ld16(XI_PTR(unsigned char *, ebp + 4u)) & 0x3fffu) * 0xcu;
                                    d67 = xi_fr(pnx_fcw, cow_bits2f(t61) * (double)(XI_GLOBAL(float, 0x1032a3f0u)));
                                    xi_st32(pnx_sp0 + (-76), (uint32_t)(t66));
                                    xi_stf32(pnx_sp0 + (-88), (float)((float)(double)(float)d67));
                                    d68 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d67 * loc_8c_f) + xi_fr(pnx_fcw, (double)(float)d65 * loc_90_f)) + xi_fr(pnx_fcw, (double)(float)d63 * loc_94_f));
                                    if (d68 == (double)(XI_GLOBAL(float, 0x103295d8u)))
                                    {
                                        x0 = d68;
    E_1016bc9a: ;
                                    }
                                    else
                                    {
                                        eax = (t66 & 0xffff0000u) | (uint16_t)xi_fsw(d68, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                                        edx = t62;
                                        loc_60_f = (double)(float)d63;
                                        loc_5c_f = (double)(float)d65;
                                        loc_58_f = (double)(float)d67;
                                        x0 = d68;
    E_1016b9a6: ;
                                        d69 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_58_f * loc_a0_f) + xi_fr(pnx_fcw, loc_5c_f * loc_a4_f)) + xi_fr(pnx_fcw, loc_60_f * loc_a8_f)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_58_f * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 8u))) + xi_fr(pnx_fcw, loc_5c_f * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 4u)))) + xi_fr(pnx_fcw, loc_60_f * (double)xi_ldf32(XI_PTR(unsigned char *, edx))))) * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032a3f0u)) / x0));
                                        xi_stf32(pnx_sp0 + (-204), (float)((float)(double)(float)d69));
                                        if (!((double)(float)d69 < (double)(XI_GLOBAL(float, 0x103295d8u))))
                                        {
                                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(float)d69, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                                            loc_cc_f = (double)(float)d69;
    E_1016ba13: ;
                                            if ((xi_fsw(loc_cc_f, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
                                            {
                                                eax = xi_fsw(loc_cc_f, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x100u;
    E_1016ba2a: ;
                                                xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-132))));
                                                xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-200))));
                                                d70 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_cc_f * loc_94_f) + loc_a8_f);
                                                xi_stf32(pnx_sp0 + (-200), (float)((float)d70));
                                                d71 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_cc_f * loc_90_f) + loc_a4_f);
                                                xi_stf32(pnx_sp0 + (-196), (float)((float)d71));
                                                d72 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_cc_f * loc_8c_f) + loc_a0_f);
                                                xi_stf32(pnx_sp0 + (-192), (float)((float)d72));
                                                t73 = ZoneMap_IsPointInTriangle((uint32_t)(pnx_sp0_src + (uint32_t)(-200)), (uint32_t)(pnx_sp0_src + (uint32_t)(-132)), eax, (*out_edx), in_fswx, pnx_st, pnx_top, pnx_fcw, out_edx);
                                                eax = t73;
    E_1016ba6b: ;
                                                if ((uint8_t)eax == 0u) goto L_1016bc94;
    E_1016ba73: ;
                                                d74 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-192)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x20u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-196)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x10u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-200)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x30u)));
                                                xi_stf32(pnx_sp0 + (-184), (float)((float)(double)(float)d74));
                                                d75 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-192)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x24u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-196)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x14u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-200)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 4u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x34u)));
                                                xi_stf32(pnx_sp0 + (-180), (float)((float)(double)(float)d75));
                                                d76 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-192)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x28u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-196)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x18u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-200)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 8u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x38u)));
                                                xi_stf32(pnx_sp0 + (-176), (float)((float)(double)(float)d76));
                                                d77 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 8u)) - (double)(float)d76);
                                                d78 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 4u)) - (double)(float)d75);
                                                d79 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1)) - (double)(float)d74);
                                                d80 = (double)xi_ldf32(pnx_sp0 + (-188));
                                                d81 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d77 * d77) + xi_fr(pnx_fcw, d78 * d78)) + xi_fr(pnx_fcw, d79 * d79));
                                                if (d80 <= d81)
                                                {
                                                    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d77 * d77) + xi_fr(pnx_fcw, d78 * d78)) + xi_fr(pnx_fcw, d79 * d79));
                                                    goto L_1016bc92;
                                                }
                                                loc_b8_f = (double)(float)d74;
                                                loc_b4_f = (double)(float)d75;
                                                loc_b0_f = (double)(float)d76;
                                                x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d77 * d77) + xi_fr(pnx_fcw, d78 * d78)) + xi_fr(pnx_fcw, d79 * d79));
    E_1016bb14: ;
                                                xi_stf32(pnx_sp0 + (-188), (float)((float)(double)(float)x0));
                                                d82 = (double)xi_ldf32(pnx_sp0 + (-88));
                                                xi_st32(XI_PTR(unsigned char *, arg3), (uint32_t)(cow_f2bits(loc_b8_f)));
                                                xi_st32(XI_PTR(unsigned char *, arg3 + 4u), (uint32_t)(cow_f2bits(loc_b4_f)));
                                                xi_st32(XI_PTR(unsigned char *, arg3 + 8u), (uint32_t)(cow_f2bits(loc_b0_f)));
                                                d83 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d82 * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x98u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-92)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x8cu)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-96)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x80u))));
                                                xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3413cu), (float)((float)d83));
                                                d84 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-88)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x9cu))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-92)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x90u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-96)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x84u))));
                                                xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34140u), (float)((float)d84));
                                                d85 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-88)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0xa0u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-92)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x94u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-96)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x88u))));
                                                xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34144u), (float)((float)d85));
                                                t86 = (((xi_ld16(XI_PTR(unsigned char *, ebp + 6u)) >> 0xfu) * 2u | xi_ld16(XI_PTR(unsigned char *, ebp + 4u)) >> 0xfu) * 2u | xi_ld16(XI_PTR(unsigned char *, ebp + 2u)) >> 0xfu) * 2u | xi_ld16(XI_PTR(unsigned char *, ebp)) >> 0xfu;
                                                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34148u), (uint32_t)(t86));
                                                t87 = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, esi + 0xa4u)) << 6u) >> 0xcu);
                                                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3414cu), (uint32_t)(t87));
                                                t88 = xi_ld32(XI_PTR(unsigned char *, esi + 0xa4u)) >> 2u & 1u;
                                                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34150u), (uint32_t)(t88));
                                                t89 = xi_ld32(XI_PTR(unsigned char *, esi + 0xa4u));
                                                t90 = (t89 >> 0x1au & 3u) << 3u | (t89 >> 3u & 7u);
                                                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34154u), (uint32_t)(t90));
                                                t91 = xi_ld32(XI_PTR(unsigned char *, esi + 0xb0u));
                                                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34158u), (uint32_t)(t91));
                                                t92 = xi_ld8(XI_PTR(unsigned char *, esi + 0xacu));
                                                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3415cu), (uint8_t)((uint8_t)t92));
                                                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3415du), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi + 0xadu))));
                                                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3415eu), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi + 0xaeu))));
                                                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3415fu), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi + 0xafu))));
                                                t93 = xi_ld32(XI_PTR(unsigned char *, esi + 0xa8u));
                                                xi_st8(pnx_sp0 + (-205), (uint8_t)(1u));
                                                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1807cu), (uint32_t)(t93));
                                                ecx = xi_ld32(pnx_sp0 + (-136));
                                                loc_48 = xi_ld32(pnx_sp0 + (-72));
                                                loc_98 = xi_ld32(pnx_sp0 + (-152));
                                                loc_9c = xi_ld32(pnx_sp0 + (-156));
                                                loc_38 = xi_ld32(pnx_sp0 + (-56));
                                                loc_30 = xi_ld32(pnx_sp0 + (-48));
                                                loc_34 = xi_ld32(pnx_sp0 + (-52));
                                                loc_40 = xi_ld32(pnx_sp0 + (-64));
                                                loc_44 = xi_ld32(pnx_sp0 + (-68));
                                                loc_3c = xi_ld32(pnx_sp0 + (-60));
                                                loc_88 = xi_ld32(pnx_sp0 + (-136));
                                                loc_a8_f = (double)xi_ldf32(pnx_sp0 + (-168));
                                                loc_a4_f = (double)xi_ldf32(pnx_sp0 + (-164));
                                                loc_a0_f = (double)xi_ldf32(pnx_sp0 + (-160));
                                                loc_ac = xi_ld32(pnx_sp0 + (-172));
                                                loc_94_f = (double)xi_ldf32(pnx_sp0 + (-148));
                                                loc_90_f = (double)xi_ldf32(pnx_sp0 + (-144));
                                                loc_8c_f = (double)xi_ldf32(pnx_sp0 + (-140));
                                            }
                                        }
                                    }
L_1016bc9c: ;
    E_1016bc9c: ;
                                    loc_bc = xi_ld32(pnx_sp0 + (-188));
                                }
    E_1016bca3: ;
                                xi_st32(pnx_sp0 + (-172), (uint32_t)(loc_ac + 1u));
                                if ((int32_t)(loc_ac + 1u) < (int16_t)xi_ld16(XI_PTR(unsigned char *, ecx + 0xcu)))
                                {
                                    eax = loc_ac + 1u;
                                    ebp = ebp + 8u;
                                    loc_ac = loc_ac + 1u;
                                    goto L_1016b8ba;
                                }
                            }
                            else
                            {
                                loc_a8_f = (double)(float)d13;
                                loc_a4_f = (double)(float)d14;
                                loc_a0_f = (double)(float)d15;
                                loc_94_f = d21;
                                loc_90_f = d22;
                                loc_8c_f = d23;
    E_1016b4aa: ;
                                if ((int16_t)xi_ld16(XI_PTR(unsigned char *, ecx + 0xcu)) <= 0) goto L_1016bcbb;
                                eax = 0u;
                                loc_ac = 0u;
L_1016b4b4: ;
    E_1016b4b4: ;
                                t24 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx + 4u)) + (xi_ld16(XI_PTR(unsigned char *, ebp + 6u)) & 0x7fffu) * 0xcu));
                                xi_st32(pnx_sp0 + (-96), (uint32_t)(t24));
                                t25 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx + 4u)) + (xi_ld16(XI_PTR(unsigned char *, ebp + 6u)) & 0x7fffu) * 0xcu + 4u));
                                xi_st32(pnx_sp0 + (-92), (uint32_t)(t25));
                                t26 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx + 4u)) + (xi_ld16(XI_PTR(unsigned char *, ebp + 6u)) & 0x7fffu) * 0xcu + 8u));
                                xi_st32(pnx_sp0 + (-88), (uint32_t)(t26));
                                t27 = xi_ld32(XI_PTR(unsigned char *, ecx)) + (xi_ld16(XI_PTR(unsigned char *, ebp)) & 0x7fffu) * 0xcu;
                                d28 = xi_fr(pnx_fcw, cow_bits2f(t24) * (double)(XI_GLOBAL(float, 0x1032a3f0u)));
                                xi_st32(pnx_sp0 + (-84), (uint32_t)(t27));
                                t29 = xi_ld32(XI_PTR(unsigned char *, ecx)) + (xi_ld16(XI_PTR(unsigned char *, ebp + 2u)) & 0x3fffu) * 0xcu;
                                xi_st32(pnx_sp0 + (-80), (uint32_t)(t29));
                                xi_stf32(pnx_sp0 + (-96), (float)((float)(double)(float)d28));
                                d30 = xi_fr(pnx_fcw, cow_bits2f(t25) * (double)(XI_GLOBAL(float, 0x1032a3f0u)));
                                xi_stf32(pnx_sp0 + (-92), (float)((float)(double)(float)d30));
                                t31 = xi_ld32(XI_PTR(unsigned char *, ecx)) + (xi_ld16(XI_PTR(unsigned char *, ebp + 4u)) & 0x3fffu) * 0xcu;
                                d32 = xi_fr(pnx_fcw, cow_bits2f(t26) * (double)(XI_GLOBAL(float, 0x1032a3f0u)));
                                xi_st32(pnx_sp0 + (-76), (uint32_t)(t31));
                                xi_stf32(pnx_sp0 + (-88), (float)((float)(double)(float)d32));
                                d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d32 * loc_8c_f) + xi_fr(pnx_fcw, (double)(float)d30 * loc_90_f)) + xi_fr(pnx_fcw, (double)(float)d28 * loc_94_f));
                                if (d33 == (double)(XI_GLOBAL(float, 0x103295d8u)))
                                {
                                    x0 = d33;
    E_1016b88a: ;
                                }
                                else
                                {
                                    eax = (t31 & 0xffff0000u) | (uint16_t)xi_fsw(d33, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                                    edx = t27;
                                    loc_60_f = (double)(float)d28;
                                    loc_5c_f = (double)(float)d30;
                                    loc_58_f = (double)(float)d32;
                                    x0 = d33;
    E_1016b596: ;
                                    d34 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_58_f * loc_a0_f) + xi_fr(pnx_fcw, loc_5c_f * loc_a4_f)) + xi_fr(pnx_fcw, loc_60_f * loc_a8_f)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_58_f * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 8u))) + xi_fr(pnx_fcw, loc_5c_f * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 4u)))) + xi_fr(pnx_fcw, loc_60_f * (double)xi_ldf32(XI_PTR(unsigned char *, edx))))) * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032a3f0u)) / x0));
                                    xi_stf32(pnx_sp0 + (-204), (float)((float)(double)(float)d34));
                                    if (!((double)(float)d34 < (double)(XI_GLOBAL(float, 0x103295d8u))))
                                    {
                                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(float)d34, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                                        loc_cc_f = (double)(float)d34;
    E_1016b603: ;
                                        if ((xi_fsw(loc_cc_f, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
                                        {
                                            eax = xi_fsw(loc_cc_f, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x100u;
    E_1016b61a: ;
                                            xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-132))));
                                            xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-200))));
                                            d35 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_cc_f * loc_94_f) + loc_a8_f);
                                            xi_stf32(pnx_sp0 + (-200), (float)((float)d35));
                                            d36 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_cc_f * loc_90_f) + loc_a4_f);
                                            xi_stf32(pnx_sp0 + (-196), (float)((float)d36));
                                            d37 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_cc_f * loc_8c_f) + loc_a0_f);
                                            xi_stf32(pnx_sp0 + (-192), (float)((float)d37));
                                            t38 = ZoneMap_IsPointInTriangle((uint32_t)(pnx_sp0_src + (uint32_t)(-200)), (uint32_t)(pnx_sp0_src + (uint32_t)(-132)), eax, (*out_edx), in_fswx, pnx_st, pnx_top, pnx_fcw, out_edx);
                                            eax = t38;
    E_1016b65b: ;
                                            if ((uint8_t)eax == 0u) goto L_1016b884;
    E_1016b663: ;
                                            d39 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-192)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x20u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-196)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x10u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-200)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x30u)));
                                            xi_stf32(pnx_sp0 + (-184), (float)((float)(double)(float)d39));
                                            d40 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-192)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x24u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-196)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x14u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-200)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 4u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x34u)));
                                            xi_stf32(pnx_sp0 + (-180), (float)((float)(double)(float)d40));
                                            d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-192)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x28u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-196)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x18u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-200)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 8u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x38u)));
                                            xi_stf32(pnx_sp0 + (-176), (float)((float)(double)(float)d41));
                                            d42 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 8u)) - (double)(float)d41);
                                            d43 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 4u)) - (double)(float)d40);
                                            d44 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1)) - (double)(float)d39);
                                            d45 = (double)xi_ldf32(pnx_sp0 + (-188));
                                            d46 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d42 * d42) + xi_fr(pnx_fcw, d43 * d43)) + xi_fr(pnx_fcw, d44 * d44));
                                            if (d45 <= d46)
                                            {
                                                x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d42 * d42) + xi_fr(pnx_fcw, d43 * d43)) + xi_fr(pnx_fcw, d44 * d44));
                                                goto L_1016b882;
                                            }
                                            loc_b8_f = (double)(float)d39;
                                            loc_b4_f = (double)(float)d40;
                                            loc_b0_f = (double)(float)d41;
                                            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d42 * d42) + xi_fr(pnx_fcw, d43 * d43)) + xi_fr(pnx_fcw, d44 * d44));
    E_1016b704: ;
                                            xi_stf32(pnx_sp0 + (-188), (float)((float)(double)(float)x0));
                                            d47 = (double)xi_ldf32(pnx_sp0 + (-88));
                                            xi_st32(XI_PTR(unsigned char *, arg3), (uint32_t)(cow_f2bits(loc_b8_f)));
                                            xi_st32(XI_PTR(unsigned char *, arg3 + 4u), (uint32_t)(cow_f2bits(loc_b4_f)));
                                            xi_st32(XI_PTR(unsigned char *, arg3 + 8u), (uint32_t)(cow_f2bits(loc_b0_f)));
                                            d48 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d47 * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x98u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-92)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x8cu)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-96)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x80u))));
                                            xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3413cu), (float)((float)d48));
                                            d49 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-88)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x9cu))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-92)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x90u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-96)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x84u))));
                                            xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34140u), (float)((float)d49));
                                            d50 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-88)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0xa0u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-92)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x94u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-96)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x88u))));
                                            xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34144u), (float)((float)d50));
                                            t51 = (((xi_ld16(XI_PTR(unsigned char *, ebp + 6u)) >> 0xfu) * 2u | xi_ld16(XI_PTR(unsigned char *, ebp + 4u)) >> 0xfu) * 2u | xi_ld16(XI_PTR(unsigned char *, ebp + 2u)) >> 0xfu) * 2u | xi_ld16(XI_PTR(unsigned char *, ebp)) >> 0xfu;
                                            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34148u), (uint32_t)(t51));
                                            t52 = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, esi + 0xa4u)) << 6u) >> 0xcu);
                                            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3414cu), (uint32_t)(t52));
                                            t53 = xi_ld32(XI_PTR(unsigned char *, esi + 0xa4u)) >> 2u & 1u;
                                            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34150u), (uint32_t)(t53));
                                            t54 = xi_ld32(XI_PTR(unsigned char *, esi + 0xa4u));
                                            t55 = (t54 >> 0x1au & 3u) << 3u | (t54 >> 3u & 7u);
                                            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34154u), (uint32_t)(t55));
                                            t56 = xi_ld32(XI_PTR(unsigned char *, esi + 0xb0u));
                                            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34158u), (uint32_t)(t56));
                                            t57 = xi_ld8(XI_PTR(unsigned char *, esi + 0xacu));
                                            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3415cu), (uint8_t)((uint8_t)t57));
                                            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3415du), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi + 0xadu))));
                                            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3415eu), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi + 0xaeu))));
                                            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3415fu), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi + 0xafu))));
                                            t58 = xi_ld32(XI_PTR(unsigned char *, esi + 0xa8u));
                                            xi_st8(pnx_sp0 + (-205), (uint8_t)(1u));
                                            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1807cu), (uint32_t)(t58));
                                            ecx = xi_ld32(pnx_sp0 + (-136));
                                            loc_48 = xi_ld32(pnx_sp0 + (-72));
                                            loc_98 = xi_ld32(pnx_sp0 + (-152));
                                            loc_9c = xi_ld32(pnx_sp0 + (-156));
                                            loc_38 = xi_ld32(pnx_sp0 + (-56));
                                            loc_30 = xi_ld32(pnx_sp0 + (-48));
                                            loc_34 = xi_ld32(pnx_sp0 + (-52));
                                            loc_40 = xi_ld32(pnx_sp0 + (-64));
                                            loc_44 = xi_ld32(pnx_sp0 + (-68));
                                            loc_3c = xi_ld32(pnx_sp0 + (-60));
                                            loc_88 = xi_ld32(pnx_sp0 + (-136));
                                            loc_a8_f = (double)xi_ldf32(pnx_sp0 + (-168));
                                            loc_a4_f = (double)xi_ldf32(pnx_sp0 + (-164));
                                            loc_a0_f = (double)xi_ldf32(pnx_sp0 + (-160));
                                            loc_ac = xi_ld32(pnx_sp0 + (-172));
                                            loc_94_f = (double)xi_ldf32(pnx_sp0 + (-148));
                                            loc_90_f = (double)xi_ldf32(pnx_sp0 + (-144));
                                            loc_8c_f = (double)xi_ldf32(pnx_sp0 + (-140));
                                        }
                                    }
                                }
L_1016b88c: ;
    E_1016b88c: ;
                                xi_st32(pnx_sp0 + (-172), (uint32_t)(loc_ac + 1u));
                                if ((int32_t)(loc_ac + 1u) < (int16_t)xi_ld16(XI_PTR(unsigned char *, ecx + 0xcu)))
                                {
                                    eax = loc_ac + 1u;
                                    ebp = ebp + 8u;
                                    loc_bc = xi_ld32(pnx_sp0 + (-188));
                                    loc_ac = loc_ac + 1u;
                                    goto L_1016b4b4;
                                }
    E_1016b8a4: ;
                                loc_bc = xi_ld32(pnx_sp0 + (-188));
                            }
                        }
                    }
                }
            }
L_1016bcbb: ;
    E_1016bcbb: ;
            xi_st32(pnx_sp0 + (-68), (uint32_t)(loc_44 + 8u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(loc_3c - 1u));
            if (loc_3c != 1u)
            {
                eax = loc_3c - 1u;
                edx = loc_44 + 8u;
                loc_44 = loc_44 + 8u;
                loc_3c = loc_3c - 1u;
                goto L_1016b378;
            }
            edx = loc_44 + 8u;
        }
    }
    else
    {
        edx = eax + 4u;
        eax = xi_ld32(XI_PTR(unsigned char *, eax)) & 0x7ffu;
    E_1016b361: ;
        edx = eax * 8u + edx;
    }
    E_1016bce1: ;
    if (xi_ld32(XI_PTR(unsigned char *, edx)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edx));
        goto L_1016b349;
    }
    E_1016bceb: ;
    ecx = loc_40;
    edx = loc_34;
L_1016bcf9: ;
    E_1016bcf9: ;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(ecx + 1u));
    if ((int32_t)(ecx + 1u) <= (int32_t)loc_98)
    {
        loc_40 = ecx + 1u;
        ecx = ecx + 1u;
        goto L_1016b333;
    }
    ecx = ecx + 1u;
L_1016bd0d: ;
    E_1016bd0d: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edx + 1u));
    if ((int32_t)(edx + 1u) <= (int32_t)loc_9c)
    {
        loc_34 = edx + 1u;
        edx = edx + 1u;
        goto L_1016b317;
    }
    eax = loc_9c;
    edx = edx + 1u;
L_1016bd21: ;
    E_1016bd21: ;
    xi_st32(pnx_sp0 + (-228), (uint32_t)(6u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t94 = (KaMenuBuff_fn_10193890(6u, (pnx_sp0_src - 0xe8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t95 = (*out_edx);
    eax = t94;
    edx = t95;
    E_1016bd28: ;
    if ((uint8_t)eax == 0u)
    {
    E_1016bd33: ;
        if ((XI_GLOBAL(uint32_t, 0x106631d4u)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x106631d4u));
    E_1016bd41: ;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t96 = (YkMyroom_YkMyroom_IsRent(&pnx_callee_eax), pnx_callee_eax); }
            t97 = (*out_ecx);
            t98 = (*out_edx);
            eax = t96;
            ecx = t97;
            edx = t98;
    E_1016bd46: ;
            if ((uint8_t)eax == 0u)
            {
    E_1016bd4a: ;
                *out_eax = eax;
                { pnx_callee_eax = (*out_eax); *out_edx = edx; pnx_callee_esi = (*out_esi); t99 = (XiActor_GetHead(&pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
                t100 = (*out_edx);
                eax = t99;
                edx = t100;
    E_1016bd4f: ;
                if (eax == 0u) goto L_1016bdc8;
                esi = eax;
L_1016bd55: ;
    E_1016bd55: ;
                xi_st32(pnx_sp0 + (-228), (uint32_t)(0x10330684u));
                *out_eax = eax;
                t101 = CYyObject_IsKindOf(XI_CAST(unsigned char *, esi), 0x10330684u, edx, &pnx_callee_eax, out_edx);
                t102 = (*out_edx);
                eax = t101;
                edx = t102;
    E_1016bd61: ;
                if ((uint8_t)eax != 0u)
                {
    E_1016bd65: ;
                    if (esi != 0u)
                    {
    E_1016bd69: ;
                        xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                        xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
                        *out_edx = edx;
                        { pnx_callee_eax = (*out_eax); t103 = (XiModelActor_fn_100c4bc0(esi, XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), &pnx_callee_eax), pnx_callee_eax); }
                        t104 = (*out_edx);
                        eax = t103;
                        edx = t104;
    E_1016bd80: ;
                        if (eax != 0u)
                        {
    E_1016bd84: ;
                            xi_st32(pnx_sp0 + (-228), (uint32_t)(arg3));
                            xi_st32(pnx_sp0 + (-232), (uint32_t)(arg2));
                            xi_st32(pnx_sp0 + (-236), (uint32_t)(arg1));
                            xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                            xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                            xi_st32(pnx_sp0 + (-248), (uint32_t)(eax));
                            xi_st32(pnx_sp0 + (-252), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-188))));
                            *out_eax = eax;
                            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-188));
                            t105 = (ZoneMapLoad_SegmentHitObjectTriangles(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), arg1, arg2, arg3, (uint32_t)(pnx_sp0_src + (uint32_t)(-188)), eax, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x100u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
                            t106 = (*out_edx);
                            eax = t105;
                            edx = t106;
    E_1016bdb2: ;
                            if ((uint8_t)eax != 0u)
                            {
    E_1016bdb6: ;
                                xi_st8(pnx_sp0 + (-205), (uint8_t)(1u));
                            }
                        }
                    }
                }
    E_1016bdbb: ;
                *out_eax = eax;
                { pnx_callee_eax = (*out_eax); *out_edx = edx; t107 = (XiActor_GetNext(XI_CAST(uint32_t *, esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                t108 = (*out_edx);
                eax = t107;
                edx = t108;
    E_1016bdc2: ;
                if (eax != 0u)
                {
                    esi = eax;
                    goto L_1016bd55;
                }
            }
        }
    }
L_1016bdc8: ;
    E_1016bdc8: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-212));
    *out_esi = xi_ld32(pnx_sp0 + (-220));
    *out_edi = xi_ld32(pnx_sp0 + (-224));
    *out_ebp = xi_ld32(pnx_sp0 + (-216));
    return (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-205));
L_1016b882: ;
    E_1016b882: ;
L_1016b884: ;
    E_1016b884: ;
    ecx = xi_ld32(pnx_sp0 + (-136));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_98 = xi_ld32(pnx_sp0 + (-152));
    loc_9c = xi_ld32(pnx_sp0 + (-156));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_88 = xi_ld32(pnx_sp0 + (-136));
    loc_a8_f = (double)xi_ldf32(pnx_sp0 + (-168));
    loc_a4_f = (double)xi_ldf32(pnx_sp0 + (-164));
    loc_a0_f = (double)xi_ldf32(pnx_sp0 + (-160));
    loc_ac = xi_ld32(pnx_sp0 + (-172));
    loc_94_f = (double)xi_ldf32(pnx_sp0 + (-148));
    loc_90_f = (double)xi_ldf32(pnx_sp0 + (-144));
    loc_8c_f = (double)xi_ldf32(pnx_sp0 + (-140));
    goto L_1016b88c;
L_1016bc92: ;
    E_1016bc92: ;
L_1016bc94: ;
    E_1016bc94: ;
    ecx = xi_ld32(pnx_sp0 + (-136));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_98 = xi_ld32(pnx_sp0 + (-152));
    loc_9c = xi_ld32(pnx_sp0 + (-156));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_88 = xi_ld32(pnx_sp0 + (-136));
    loc_a8_f = (double)xi_ldf32(pnx_sp0 + (-168));
    loc_a4_f = (double)xi_ldf32(pnx_sp0 + (-164));
    loc_a0_f = (double)xi_ldf32(pnx_sp0 + (-160));
    loc_ac = xi_ld32(pnx_sp0 + (-172));
    loc_94_f = (double)xi_ldf32(pnx_sp0 + (-148));
    loc_90_f = (double)xi_ldf32(pnx_sp0 + (-144));
    loc_8c_f = (double)xi_ldf32(pnx_sp0 + (-140));
    goto L_1016bc9c;
L_1016bdd9: ;
    E_1016bdd9: ;
    *out_ebx = loc_d4;
    *out_esi = loc_dc;
    *out_edi = loc_e0;
    *out_ebp = loc_d8;
    return eax & 0xffffff00u;
}
