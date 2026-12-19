/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1016c5d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMapLoad_SegmentHitObjectTriangles_1016c5d0.h"
#include "XiModelActor_fn_1016bdf0_1016bdf0.h"
#include "ZoneMapLoad_TriangleNormal_1016cb60.h"
#include "ZoneMap_IsPointInTriangle_1016c390.h"

void ZoneMapLoad_SegmentHitObjectTriangles(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[384];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 344;
double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d22;
    double d24;
    double d25;
    double d26;
    double d28;
    double d29;
    double d3;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d41;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d49;
    double d5;
    double d50;
    double d51;
    double d52;
    double d53;
    double d54;
    double d55;
    double d56;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_100_f;
    double loc_104_f;
    double loc_118_f;
    uint32_t loc_120;
    uint32_t loc_124;
    uint32_t loc_128;
    uint32_t loc_12c;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    double loc_54_f;
    double loc_58_f;
    double loc_5c_f;
    double loc_64_f;
    double loc_68_f;
    double loc_6c_f;
    double loc_74_f;
    double loc_78_f;
    double loc_7c_f;
    uint32_t loc_c0;
    uint32_t loc_c4;
    uint32_t loc_c8;
    double loc_d0_f;
    double loc_d4_f;
    double loc_d8_f;
    uint32_t loc_dc;
    uint32_t loc_e0;
    uint32_t loc_e4;
    uint32_t loc_e8;
    uint32_t loc_ec;
    double loc_f0_f;
    double loc_f4_f;
    double loc_f8_f;
    double loc_fc_f;
    uint32_t t1;
    uint32_t t2;
    uint32_t t21;
    uint32_t t23;
    uint32_t t27;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t48;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t60;
    uint32_t t61;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x1016c605u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-300)); in_esi = xi_ld32(pnx_sp0 + (-296)); in_ebp = xi_ld32(pnx_sp0 + (-292)); in_ebx = xi_ld32(pnx_sp0 + (-288)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-232))); *out_ebp = xi_ld32(pnx_sp0 + (-292)); *out_ebx = xi_ld32(pnx_sp0 + (-288)); *out_edi = xi_ld32(pnx_sp0 + (-300)); *out_esi = xi_ld32(pnx_sp0 + (-296)); goto E_1016c605;
    case 0x1016c801u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_100_f = xi_ldf32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0_f = xi_ldf32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8_f = xi_ldf32(pnx_sp0 + (-216)); loc_d4_f = xi_ldf32(pnx_sp0 + (-212)); loc_d0_f = xi_ldf32(pnx_sp0 + (-208)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1016c801;
    case 0x1016c80cu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_100_f = xi_ldf32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0_f = xi_ldf32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8_f = xi_ldf32(pnx_sp0 + (-216)); loc_d4_f = xi_ldf32(pnx_sp0 + (-212)); loc_d0_f = xi_ldf32(pnx_sp0 + (-208)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1016c80c;
    case 0x1016c81eu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_100_f = xi_ldf32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0_f = xi_ldf32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8_f = xi_ldf32(pnx_sp0 + (-216)); loc_d4_f = xi_ldf32(pnx_sp0 + (-212)); loc_d0_f = xi_ldf32(pnx_sp0 + (-208)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1016c81e;
    case 0x1016c824u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_100_f = xi_ldf32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0_f = xi_ldf32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8_f = xi_ldf32(pnx_sp0 + (-216)); loc_d4_f = xi_ldf32(pnx_sp0 + (-212)); loc_d0_f = xi_ldf32(pnx_sp0 + (-208)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1016c824;
    case 0x1016c828u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_100_f = xi_ldf32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0_f = xi_ldf32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8_f = xi_ldf32(pnx_sp0 + (-216)); loc_d4_f = xi_ldf32(pnx_sp0 + (-212)); loc_d0_f = xi_ldf32(pnx_sp0 + (-208)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1016c828;
    case 0x1016c858u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_100_f = xi_ldf32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0_f = xi_ldf32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8_f = xi_ldf32(pnx_sp0 + (-216)); loc_d4_f = xi_ldf32(pnx_sp0 + (-212)); loc_d0_f = xi_ldf32(pnx_sp0 + (-208)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1016c858;
    case 0x1016c876u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_100_f = xi_ldf32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0_f = xi_ldf32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_d8_f = xi_ldf32(pnx_sp0 + (-216)); loc_d4_f = xi_ldf32(pnx_sp0 + (-212)); loc_d0_f = xi_ldf32(pnx_sp0 + (-208)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1016c876;
    case 0x1016c87au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_100_f = xi_ldf32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0_f = xi_ldf32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8_f = xi_ldf32(pnx_sp0 + (-216)); loc_d4_f = xi_ldf32(pnx_sp0 + (-212)); loc_d0_f = xi_ldf32(pnx_sp0 + (-208)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1016c87a;
    case 0x1016c8cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1016c8cd;
    case 0x1016c8d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1016c8d5;
    case 0x1016c90bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1016c90b;
    case 0x1016c97fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118_f = xi_ldf32(pnx_sp0 + (-280)); goto E_1016c97f;
    case 0x1016c996u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118_f = xi_ldf32(pnx_sp0 + (-280)); goto E_1016c996;
    case 0x1016c9dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1016c9dc;
    case 0x1016c9e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1016c9e4;
    case 0x1016cab2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0_f = xi_ldf32(pnx_sp0 + (-240)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1016cab2;
    case 0x1016cad8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0_f = xi_ldf32(pnx_sp0 + (-240)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1016cad8;
    case 0x1016cadau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0_f = xi_ldf32(pnx_sp0 + (-240)); goto E_1016cada;
    case 0x1016cb01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_100_f = xi_ldf32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0_f = xi_ldf32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8_f = xi_ldf32(pnx_sp0 + (-216)); loc_d4_f = xi_ldf32(pnx_sp0 + (-212)); loc_d0_f = xi_ldf32(pnx_sp0 + (-208)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1016cb01;
    case 0x1016cb17u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_100_f = xi_ldf32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0_f = xi_ldf32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8_f = xi_ldf32(pnx_sp0 + (-216)); loc_d4_f = xi_ldf32(pnx_sp0 + (-212)); loc_d0_f = xi_ldf32(pnx_sp0 + (-208)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1016cb17;
    case 0x1016cb23u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_100_f = xi_ldf32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0_f = xi_ldf32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8_f = xi_ldf32(pnx_sp0 + (-216)); loc_d4_f = xi_ldf32(pnx_sp0 + (-212)); loc_d0_f = xi_ldf32(pnx_sp0 + (-208)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1016cb23;
    case 0x1016cb30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_100_f = xi_ldf32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0_f = xi_ldf32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8_f = xi_ldf32(pnx_sp0 + (-216)); loc_d4_f = xi_ldf32(pnx_sp0 + (-212)); loc_d0_f = xi_ldf32(pnx_sp0 + (-208)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1016cb30;
    case 0x1016cb38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_100_f = xi_ldf32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0_f = xi_ldf32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8_f = xi_ldf32(pnx_sp0 + (-216)); loc_d4_f = xi_ldf32(pnx_sp0 + (-212)); loc_d0_f = xi_ldf32(pnx_sp0 + (-208)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1016cb38;
    case 0x1016cb45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_100_f = xi_ldf32(pnx_sp0 + (-256)); loc_fc_f = xi_ldf32(pnx_sp0 + (-252)); loc_f8_f = xi_ldf32(pnx_sp0 + (-248)); loc_f4_f = xi_ldf32(pnx_sp0 + (-244)); loc_f0_f = xi_ldf32(pnx_sp0 + (-240)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_e0 = xi_ld32(pnx_sp0 + (-224)); loc_dc = xi_ld32(pnx_sp0 + (-220)); loc_d8_f = xi_ldf32(pnx_sp0 + (-216)); loc_d4_f = xi_ldf32(pnx_sp0 + (-212)); loc_d0_f = xi_ldf32(pnx_sp0 + (-208)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1016cb45;
    default: break;
    }
E_1016c5d0:
    xi_st32(pnx_sp0 + (-288), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188))));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(uintptr_t)(self));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-264), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (-316), xi_ld32(pnx_sp0 + (-300)));

    (XiModelActor_fn_1016bdf0(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-188)), arg4, arg3, eax, ebp, ebx, edi, esi, ebp, ebx, edi, pnx_st, pnx_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_1016c605:
    t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    d3 = xi_fr(pnx_fcw, cos((double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (0))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t2));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-76), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (0))));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t4));
    d5 = xi_fr(pnx_fcw, cos((double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (8))));
    d6 = xi_fr(pnx_fcw, d5 * xi_fr(pnx_fcw, cos((double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (4)))));
    d7 = xi_fr(pnx_fcw, sin((double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (8))));
    d8 = xi_fr(pnx_fcw, sin((double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (4))));
    d9 = xi_fr(pnx_fcw, sin((double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (0))));
    d10 = xi_fr(pnx_fcw, cos((double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (4))));
    xi_stf32(pnx_sp0 + (-124), (float)((float)(double)(float)d6));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d7 * d3);
    d11 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * d9) * d5) - xi_fr(pnx_fcw, d7 * d3));
    xi_stf32(pnx_sp0 + (-108), (float)((float)d11));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d7 * d9);
    d12 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * d5) * d3) + xi_fr(pnx_fcw, d7 * d9));
    xi_stf32(pnx_sp0 + (-92), (float)((float)d12));
    d13 = (double)(float)xi_fr(pnx_fcw, d7 * d10);
    xi_stf32(pnx_sp0 + (-120), (float)((float)d13));
    d14 = xi_fr(pnx_fcw, d7 * d8);
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d5 * d3);
    d15 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d14 * d9) + xi_fr(pnx_fcw, d5 * d3));
    xi_stf32(pnx_sp0 + (-104), (float)((float)d15));
    d16 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d14 * d3) - xi_fr(pnx_fcw, d9 * d5));
    xi_stf32(pnx_sp0 + (-88), (float)((float)d16));
    xi_stf32(pnx_sp0 + (-116), (float)((float)(double)(float)-d8));
    d17 = (double)(float)xi_fr(pnx_fcw, d9 * d10);
    xi_stf32(pnx_sp0 + (-100), (float)((float)d17));
    d18 = (double)(float)xi_fr(pnx_fcw, d10 * d3);
    xi_stf32(pnx_sp0 + (-84), (float)((float)d18));
    d19 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-156)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (8)));
    d20 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-188)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (0)));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(0u));
    t21 = xi_ld32(XI_PTR(unsigned char *, arg2) + (68));
    d22 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-172)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (4)));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t21));
    t23 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) + 0x3cu;
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t23));
    d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d20 + d19) + d22) + (double)xi_ldf32(pnx_sp0 + (-140)));
    xi_stf32(pnx_sp0 + (-260), (float)((float)(double)(float)d24));
    d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-152)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (8))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-168)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-184)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (0)))) + (double)xi_ldf32(pnx_sp0 + (-136)));
    xi_stf32(pnx_sp0 + (-256), (float)((float)(double)(float)d25));
    d26 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-148)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (8))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-164)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-180)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (0)))) + (double)xi_ldf32(pnx_sp0 + (-132)));
    xi_stf32(pnx_sp0 + (-252), (float)((float)(double)(float)d26));
    t27 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-180)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg6) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-148)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg6) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-164)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg6) + (4))));
    d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-184)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg6) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-152)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg6) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-168)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg6) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-136)));
    d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-188)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg6) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-156)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg6) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-172)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg6) + (4)))) + (double)xi_ldf32(pnx_sp0 + (-140)));
    xi_st8(pnx_sp0 + (-281), (uint8_t)(0u));
    d31 = xi_fr(pnx_fcw, d28 + (double)xi_ldf32(pnx_sp0 + (-132)));
    xi_stf32(pnx_sp0 + (-240), (float)((float)(double)(float)d31));
    d32 = (double)(float)xi_fr(pnx_fcw, d30 - (double)(float)d24);
    xi_stf32(pnx_sp0 + (-216), (float)((float)d32));
    d33 = (double)(float)xi_fr(pnx_fcw, d29 - (double)(float)d25);
    xi_stf32(pnx_sp0 + (-212), (float)((float)d33));
    d34 = (double)(float)xi_fr(pnx_fcw, (double)(float)d31 - (double)(float)d26);
    xi_stf32(pnx_sp0 + (-208), (float)((float)d34));
    if ((int32_t)t21 <= 0)
    {
        loc_120 = in_ebx;
        loc_124 = in_ebp;
        loc_128 = in_esi;
        loc_12c = in_edi;
        goto L_1016cb45;
    }
    eax = arg6 & 0xffffff00u;
    ebx = t21;
    ebp = 0u;
    esi = t23;
    loc_120 = in_ebx;
    loc_124 = in_ebp;
    loc_128 = in_esi;
    loc_12c = in_edi;
    loc_e8 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_44 = t2;
    loc_4c = t27;
    loc_48 = t4;
    loc_7c_f = (double)(float)d6;
    loc_6c_f = d11;
    loc_5c_f = d12;
    loc_78_f = d13;
    loc_68_f = d15;
    loc_58_f = d16;
    loc_74_f = (double)(float)-d8;
    loc_64_f = d17;
    loc_54_f = d18;
    loc_e4 = 0u;
    loc_c4 = t21;
    loc_c0 = t23;
    loc_104_f = (double)(float)d24;
    loc_100_f = (double)(float)d25;
    loc_fc_f = (double)(float)d26;
    loc_d8_f = d32;
    loc_d4_f = d33;
    loc_d0_f = d34;
L_1016c801: ;
E_1016c801:
    if (xi_ld32(XI_PTR(unsigned char *, ebp * 4u + esi)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, ebp * 4u + esi));
E_1016c80c:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, arg2) + (4)))) <= 0)
        {
            eax = ecx + xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
        }
        else
        {
            edi = ecx + xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) + 0x20u;
            ecx = xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, arg2) + (4))));
E_1016c81e:
            xi_st32(pnx_sp0 + (-224), (uint32_t)(ecx));
            loc_e0 = ecx;
L_1016c828: ;
E_1016c828:
            t35 = edi + xi_ld32(XI_PTR(unsigned char *, arg2) + (40)) * (xi_ld32(XI_PTR(unsigned char *, edi) + (16)) & 0xfffffffu) + (xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, arg2) + (40)) * (xi_ld32(XI_PTR(unsigned char *, edi) + (16)) & 0xfffffffu) + 0x14u)) + 1u & 0xfffffffeu) * 2u + 0x18u;
            xi_st32(pnx_sp0 + (-200), (uint32_t)(t35));
            if ((xi_ld32(XI_PTR(unsigned char *, edi) + (16)) & 0xfffffffu) == 0u)
            {
                loc_c8 = t35;
            }
            else
            {
                eax = t35;
                ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (16)) & 0xfffffffu;
                ebx = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, arg2) + (40)) * (xi_ld32(XI_PTR(unsigned char *, edi) + (16)) & 0xfffffffu) + 0x14u));
                esi = edi + xi_ld32(XI_PTR(unsigned char *, arg2) + (40)) * (xi_ld32(XI_PTR(unsigned char *, edi) + (16)) & 0xfffffffu) + 0x18u;
                edi = edi + 0x14u;
                loc_c8 = t35;
E_1016c858:
                xi_st32(pnx_sp0 + (-220), (uint32_t)(0u));
                if ((int32_t)(ebx - 2u) <= 0)
                {
                    ebp = (ebp & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (2));
                }
                else
                {
                    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
                    ebx = ebx - 2u;
                    ebp = (ebp & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (2));
                    esi = esi + 4u;
E_1016c876:
                    xi_st32(pnx_sp0 + (-236), (uint32_t)(ebx));
                    edx = 0u;
                    loc_dc = 0u;
                    loc_ec = ebx;
L_1016c87a: ;
E_1016c87a:
                    t36 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
                    xi_st32(pnx_sp0 + (-204), (uint32_t)(t36));
                    xi_st32(pnx_sp0 + (-304), (uint32_t)(edx));
                    t37 = edi + (uint16_t)eax * 0x24u;
                    xi_st32(pnx_sp0 + (-12), (uint32_t)(t37));
                    t38 = edi + (uint16_t)ebp * 0x24u;
                    xi_st32(pnx_sp0 + (-8), (uint32_t)(t38));
                    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
                    t39 = edi + (uint16_t)t36 * 0x24u;
                    xi_st32(pnx_sp0 + (-4), (uint32_t)(t39));
                    *out_eax = t39;
                    xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));

                    t40 = ZoneMapLoad_TriangleNormal((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), edx, 0u, pnx_st, pnx_top, 0u);
                    eax = t40;
E_1016c8cd:
                    if ((uint8_t)eax != 0u)
                    {
E_1016c8d5:
                        d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) * (double)xi_ldf32(pnx_sp0 + (-208))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-20)) * (double)xi_ldf32(pnx_sp0 + (-212)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) * (double)xi_ldf32(pnx_sp0 + (-216))));
                        if (d41 == (double)(XI_GLOBAL(float, 0x103295d8u)))
                        {
                            x0 = d41;
                            goto L_1016cad8;
                        }
                        x0 = d41;
E_1016c90b:
                        d42 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) * (double)xi_ldf32(pnx_sp0 + (-252))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-20)) * (double)xi_ldf32(pnx_sp0 + (-256)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) * (double)xi_ldf32(pnx_sp0 + (-260)))) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) * (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-12))) + (8))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-20)) * (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-12))) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) * (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-12))) + (0)))));
                        d43 = xi_fr(pnx_fcw, d42 * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032a3f0u)) / x0));
                        xi_stf32(pnx_sp0 + (-280), (float)((float)(double)(float)d43));
                        if ((double)(float)d43 < (double)(XI_GLOBAL(float, 0x103295d8u))) goto L_1016cada;
                        eax = (xi_ld32(pnx_sp0 + (-12)) & 0xffff0000u) | (uint16_t)xi_fsw((double)(float)d43, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                        loc_118_f = (double)(float)d43;
E_1016c97f:
                        if ((xi_fsw(loc_118_f, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x100u) == 0u) goto L_1016cada;
E_1016c996:
                        d44 = xi_fr(pnx_fcw, loc_118_f * (double)xi_ldf32(pnx_sp0 + (-216)));
                        xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
                        d45 = xi_fr(pnx_fcw, d44 + (double)xi_ldf32(pnx_sp0 + (-260)));
                        xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276))));
                        xi_stf32(pnx_sp0 + (-276), (float)((float)(double)(float)d45));
                        d46 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_118_f * (double)xi_ldf32(pnx_sp0 + (-212))) + (double)xi_ldf32(pnx_sp0 + (-256)));
                        xi_stf32(pnx_sp0 + (-272), (float)((float)(double)(float)d46));
                        d47 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_118_f * (double)xi_ldf32(pnx_sp0 + (-208))) + (double)xi_ldf32(pnx_sp0 + (-252)));
                        xi_stf32(pnx_sp0 + (-268), (float)((float)(double)(float)d47));
                        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));

                        t48 = ZoneMap_IsPointInTriangle((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276)), (*out_edx), 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                        eax = t48;
E_1016c9dc:
                        if ((uint8_t)eax == 0u) goto L_1016cada;
E_1016c9e4:
                        d49 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-92)) * (double)xi_ldf32(pnx_sp0 + (-268))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-124)) * (double)xi_ldf32(pnx_sp0 + (-276)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-108)) * (double)xi_ldf32(pnx_sp0 + (-272)))) + (double)xi_ldf32(pnx_sp0 + (-76)));
                        xi_stf32(pnx_sp0 + (-248), (float)((float)(double)(float)d49));
                        d50 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-88)) * (double)xi_ldf32(pnx_sp0 + (-268))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-104)) * (double)xi_ldf32(pnx_sp0 + (-272)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-120)) * (double)xi_ldf32(pnx_sp0 + (-276)))) + (double)xi_ldf32(pnx_sp0 + (-72)));
                        xi_stf32(pnx_sp0 + (-244), (float)((float)(double)(float)d50));
                        d51 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-84)) * (double)xi_ldf32(pnx_sp0 + (-268))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-100)) * (double)xi_ldf32(pnx_sp0 + (-272)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-116)) * (double)xi_ldf32(pnx_sp0 + (-276)))) + (double)xi_ldf32(pnx_sp0 + (-68)));
                        xi_stf32(pnx_sp0 + (-240), (float)((float)(double)(float)d51));
                        d52 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (8)) - (double)(float)d51);
                        d53 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (4)) - (double)(float)d50);
                        d54 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (0)) - (double)(float)d49);
                        d55 = (double)xi_ldf32(pnx_sp0 + (-264));
                        d56 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d52 * d52) + xi_fr(pnx_fcw, d53 * d53)) + xi_fr(pnx_fcw, d54 * d54));
                        if (d55 <= d56)
                        {
                            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d52 * d52) + xi_fr(pnx_fcw, d53 * d53)) + xi_fr(pnx_fcw, d54 * d54));
                            goto L_1016cad8;
                        }
                        loc_f8_f = (double)(float)d49;
                        loc_f4_f = (double)(float)d50;
                        loc_f0_f = (double)(float)d51;
                        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d52 * d52) + xi_fr(pnx_fcw, d53 * d53)) + xi_fr(pnx_fcw, d54 * d54));
E_1016cab2:
                        xi_st8(pnx_sp0 + (-281), (uint8_t)(1u));
                        xi_stf32(pnx_sp0 + (-264), (float)((float)(double)(float)x0));
                        xi_st32(XI_PTR(unsigned char *, arg7) + (0), (uint32_t)(cow_f2bits(loc_f8_f)));
                        t57 = xi_ld32(pnx_sp0 + (-240));
                        xi_st32(XI_PTR(unsigned char *, arg7) + (4), (uint32_t)(cow_f2bits(loc_f4_f)));
                        xi_st32(XI_PTR(unsigned char *, arg7) + (8), (uint32_t)(t57));
                    }
L_1016cada: ;
E_1016cada:
                    t58 = 1u - xi_ld32(pnx_sp0 + (-220));
                    xi_st32(pnx_sp0 + (-220), (uint32_t)(t58));
                    t59 = xi_ld32(pnx_sp0 + (-236)) - 1u;
                    t60 = xi_ld32(pnx_sp0 + (-236));
                    xi_st32(pnx_sp0 + (-236), (uint32_t)(t59));
                    if (t60 != 1u)
                    {
                        eax = ebp;
                        ecx = t59;
                        edx = t58;
                        ebp = xi_ld32(pnx_sp0 + (-204));
                        esi = esi + 2u;
                        loc_120 = xi_ld32(pnx_sp0 + (-288));
                        loc_124 = xi_ld32(pnx_sp0 + (-292));
                        loc_128 = xi_ld32(pnx_sp0 + (-296));
                        loc_12c = xi_ld32(pnx_sp0 + (-300));
                        loc_e8 = xi_ld32(pnx_sp0 + (-232));
                        loc_44 = xi_ld32(pnx_sp0 + (-68));
                        loc_4c = xi_ld32(pnx_sp0 + (-76));
                        loc_48 = xi_ld32(pnx_sp0 + (-72));
                        loc_7c_f = (double)xi_ldf32(pnx_sp0 + (-124));
                        loc_6c_f = (double)xi_ldf32(pnx_sp0 + (-108));
                        loc_5c_f = (double)xi_ldf32(pnx_sp0 + (-92));
                        loc_78_f = (double)xi_ldf32(pnx_sp0 + (-120));
                        loc_68_f = (double)xi_ldf32(pnx_sp0 + (-104));
                        loc_58_f = (double)xi_ldf32(pnx_sp0 + (-88));
                        loc_74_f = (double)xi_ldf32(pnx_sp0 + (-116));
                        loc_64_f = (double)xi_ldf32(pnx_sp0 + (-100));
                        loc_54_f = (double)xi_ldf32(pnx_sp0 + (-84));
                        loc_e4 = xi_ld32(pnx_sp0 + (-228));
                        loc_c4 = xi_ld32(pnx_sp0 + (-196));
                        loc_c0 = xi_ld32(pnx_sp0 + (-192));
                        loc_104_f = (double)xi_ldf32(pnx_sp0 + (-260));
                        loc_100_f = (double)xi_ldf32(pnx_sp0 + (-256));
                        loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
                        loc_d8_f = (double)xi_ldf32(pnx_sp0 + (-216));
                        loc_d4_f = (double)xi_ldf32(pnx_sp0 + (-212));
                        loc_d0_f = (double)xi_ldf32(pnx_sp0 + (-208));
                        loc_e0 = xi_ld32(pnx_sp0 + (-224));
                        loc_c8 = xi_ld32(pnx_sp0 + (-200));
                        loc_dc = t58;
                        loc_ec = t59;
                        goto L_1016c87a;
                    }
                    ebp = xi_ld32(pnx_sp0 + (-204));
                    loc_120 = xi_ld32(pnx_sp0 + (-288));
                    loc_124 = xi_ld32(pnx_sp0 + (-292));
                    loc_128 = xi_ld32(pnx_sp0 + (-296));
                    loc_12c = xi_ld32(pnx_sp0 + (-300));
                    loc_e8 = xi_ld32(pnx_sp0 + (-232));
                    loc_44 = xi_ld32(pnx_sp0 + (-68));
                    loc_4c = xi_ld32(pnx_sp0 + (-76));
                    loc_48 = xi_ld32(pnx_sp0 + (-72));
                    loc_7c_f = (double)xi_ldf32(pnx_sp0 + (-124));
                    loc_6c_f = (double)xi_ldf32(pnx_sp0 + (-108));
                    loc_5c_f = (double)xi_ldf32(pnx_sp0 + (-92));
                    loc_78_f = (double)xi_ldf32(pnx_sp0 + (-120));
                    loc_68_f = (double)xi_ldf32(pnx_sp0 + (-104));
                    loc_58_f = (double)xi_ldf32(pnx_sp0 + (-88));
                    loc_74_f = (double)xi_ldf32(pnx_sp0 + (-116));
                    loc_64_f = (double)xi_ldf32(pnx_sp0 + (-100));
                    loc_54_f = (double)xi_ldf32(pnx_sp0 + (-84));
                    loc_e4 = xi_ld32(pnx_sp0 + (-228));
                    loc_c4 = xi_ld32(pnx_sp0 + (-196));
                    loc_c0 = xi_ld32(pnx_sp0 + (-192));
                    loc_104_f = (double)xi_ldf32(pnx_sp0 + (-260));
                    loc_100_f = (double)xi_ldf32(pnx_sp0 + (-256));
                    loc_fc_f = (double)xi_ldf32(pnx_sp0 + (-252));
                    loc_d8_f = (double)xi_ldf32(pnx_sp0 + (-216));
                    loc_d4_f = (double)xi_ldf32(pnx_sp0 + (-212));
                    loc_d0_f = (double)xi_ldf32(pnx_sp0 + (-208));
                    loc_e0 = xi_ld32(pnx_sp0 + (-224));
                    loc_c8 = xi_ld32(pnx_sp0 + (-200));
                }
            }
E_1016cb01:
            xi_st32(pnx_sp0 + (-224), (uint32_t)(loc_e0 - 1u));
            if (loc_e0 != 1u)
            {
                loc_e0 = loc_e0 - 1u;
                goto L_1016c824;
            }
            eax = loc_e0 - 1u;
E_1016cb17:
            ebx = loc_c4;
            ebp = loc_e4;
            esi = loc_c0;
        }
    }
E_1016cb23:
    xi_st32(pnx_sp0 + (-228), (uint32_t)(ebp + 1u));
    if ((int32_t)(ebp + 1u) < (int32_t)ebx)
    {
        loc_e4 = ebp + 1u;
        ebp = ebp + 1u;
        goto L_1016c801;
    }
E_1016cb30:
    if (xi_ld8(pnx_sp0 + (-281)) != 0u)
    {
E_1016cb38:
        t61 = xi_ld32(pnx_sp0 + (-264));
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t61));
        loc_120 = xi_ld32(pnx_sp0 + (-288));
        loc_124 = xi_ld32(pnx_sp0 + (-292));
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
    }
L_1016cb45: ;
E_1016cb45:
    *out_ebx = loc_120;
    *out_esi = loc_128;
    *out_edi = loc_12c;
    *out_ebp = loc_124;
    return;
L_1016c824: ;
E_1016c824:
    edi = loc_c8;
    goto L_1016c828;
L_1016cad8: ;
E_1016cad8:
    goto L_1016cada;
}
