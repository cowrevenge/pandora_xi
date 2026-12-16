/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101693b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_LineCollision_PfPfiii_101693b0_101693b0.h"
#include "ZoneMap_IsPointInTriangle_1016c390.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t KO_LineCollision_PfPfiii_101693b0(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[272];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 232;
double d10;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d3;
    double d30;
    double d31;
    double d32;
    double d37;
    double d39;
    double d41;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d48;
    double d49;
    double d50;
    double d51;
    double d52;
    double d53;
    double d54;
    double d55;
    double d56;
    double d57;
    double d58;
    double d59;
    double d6;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    double loc_1c_f;
    double loc_20_f;
    double loc_24_f;
    uint32_t loc_4c;
    uint32_t loc_50;
    double loc_54_f;
    double loc_58_f;
    double loc_5c_f;
    uint32_t loc_60;
    double loc_64_f;
    double loc_68_f;
    double loc_6c_f;
    uint32_t loc_70;
    uint32_t loc_74;
    uint32_t loc_78;
    uint32_t loc_7c;
    uint32_t loc_80;
    uint32_t loc_84;
    double loc_88_f;
    double loc_8c_f;
    double loc_90_f;
    double loc_a0_f;
    uint32_t loc_a4;
    uint32_t loc_a8;
    uint32_t loc_ac;
    uint32_t loc_b4;
    uint32_t loc_b8;
    uint32_t loc_bc;
    uint32_t loc_c0;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t38;
    uint32_t t4;
    uint32_t t40;
    uint32_t t47;
    uint32_t t5;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x101693d1u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-192)); in_esi = xi_ld32(pnx_sp0 + (-188)); in_ebp = xi_ld32(pnx_sp0 + (-184)); in_ebx = xi_ld32(pnx_sp0 + (-180)); *out_ebp = xi_ld32(pnx_sp0 + (-184)); *out_ebx = xi_ld32(pnx_sp0 + (-180)); *out_edi = xi_ld32(pnx_sp0 + (-192)); *out_esi = xi_ld32(pnx_sp0 + (-188)); goto E_101693d1;
    case 0x101693efu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-192)); in_esi = xi_ld32(pnx_sp0 + (-188)); in_ebp = xi_ld32(pnx_sp0 + (-184)); in_ebx = xi_ld32(pnx_sp0 + (-180)); *out_ebp = xi_ld32(pnx_sp0 + (-184)); *out_ebx = xi_ld32(pnx_sp0 + (-180)); *out_edi = xi_ld32(pnx_sp0 + (-192)); *out_esi = xi_ld32(pnx_sp0 + (-188)); goto E_101693ef;
    case 0x101693fcu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-192)); in_esi = xi_ld32(pnx_sp0 + (-188)); in_ebp = xi_ld32(pnx_sp0 + (-184)); in_ebx = xi_ld32(pnx_sp0 + (-180)); *out_ebp = xi_ld32(pnx_sp0 + (-184)); *out_ebx = xi_ld32(pnx_sp0 + (-180)); *out_edi = xi_ld32(pnx_sp0 + (-192)); *out_esi = xi_ld32(pnx_sp0 + (-188)); goto E_101693fc;
    case 0x10169407u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-192)); in_esi = xi_ld32(pnx_sp0 + (-188)); in_ebp = xi_ld32(pnx_sp0 + (-184)); in_ebx = xi_ld32(pnx_sp0 + (-180)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); *out_ebp = xi_ld32(pnx_sp0 + (-184)); *out_ebx = xi_ld32(pnx_sp0 + (-180)); *out_edi = xi_ld32(pnx_sp0 + (-192)); *out_esi = xi_ld32(pnx_sp0 + (-188)); goto E_10169407;
    case 0x10169417u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_10169417;
    case 0x10169421u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_10169421;
    case 0x1016942au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1016942a;
    case 0x1016943bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1016943b;
    case 0x10169445u: eax = in_eax; ecx = in_ecx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10169445;
    case 0x10169450u: eax = in_eax; ecx = in_ecx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10169450;
    case 0x1016945au: eax = in_eax; ecx = in_ecx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1016945a;
    case 0x10169461u: eax = in_eax; ecx = in_ecx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10169461;
    case 0x10169467u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10169467;
    case 0x10169473u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_10169473;
    case 0x10169477u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_10169477;
    case 0x1016947eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_1016947e;
    case 0x10169488u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_10169488;
    case 0x10169494u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_10169494;
    case 0x10169498u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_10169498;
    case 0x1016949fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_1016949f;
    case 0x101694a6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_101694a6;
    case 0x101694adu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_101694ad;
    case 0x101694afu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_101694af;
    case 0x101694b4u: eax = in_eax; ecx = in_ecx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101694b4;
    case 0x101694bbu: eax = in_eax; ecx = in_ecx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101694bb;
    case 0x101694c1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101694c1;
    case 0x101694cdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_101694cd;
    case 0x101694d1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_101694d1;
    case 0x101694d8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_101694d8;
    case 0x101694e2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_101694e2;
    case 0x101694eeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_101694ee;
    case 0x101694f2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_101694f2;
    case 0x101694f9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_101694f9;
    case 0x101694fdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_101694fd;
    case 0x10169504u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_10169504;
    case 0x10169506u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_10169506;
    case 0x10169507u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_10169507;
    case 0x1016950bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_1016950b;
    case 0x10169515u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_10169515;
    case 0x10169520u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_10169520;
    case 0x10169524u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_10169524;
    case 0x10169543u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_60 = xi_ld32(pnx_sp0 + (-96)); goto E_10169543;
    case 0x10169547u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10169547;
    case 0x10169559u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10169559;
    case 0x1016956fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1016956f;
    case 0x10169584u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10169584;
    case 0x1016958cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1016958c;
    case 0x10169594u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10169594;
    case 0x10169598u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10169598;
    case 0x101695a7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101695a7;
    case 0x101695c3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101695c3;
    case 0x101695d8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101695d8;
    case 0x101695e7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101695e7;
    case 0x101696c5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101696c5;
    case 0x101697a7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101697a7;
    case 0x1016981bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1016981b;
    case 0x10169832u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10169832;
    case 0x10169873u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10169873;
    case 0x1016987bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1016987b;
    case 0x1016991cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1016991c;
    case 0x10169aa1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10169aa1;
    case 0x10169aa3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); goto E_10169aa3;
    case 0x10169ab0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10169ab0;
    case 0x10169ab2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10169ab2;
    case 0x10169acau: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10169aca;
    case 0x10169aceu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10169ace;
    case 0x10169ae4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10169ae4;
    case 0x10169aeeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10169aee;
    case 0x10169af6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10169af6;
    case 0x10169b07u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10169b07;
    case 0x10169b0bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10169b0b;
    case 0x10169b1cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10169b1c;
    case 0x10169b2du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10169b2d;
    default: break;
    }
E_101693b0:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(in_edi));
    t1 = xi_ld32(self + (96));
    xi_st32(self + (98428), (uint32_t)(0u));
    if (t1 == 0u)
    {
        eax = t1;
        edx = in_edx;
        loc_b4 = in_ebx;
        loc_b8 = in_ebp;
        loc_bc = in_esi;
        loc_c0 = in_edi;
        goto L_10169b2d;
    }
    eax = t1;
E_101693d1:
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4));
    if (!(d2 < d3))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
E_101693fc:
        xi_st32(pnx_sp0 + (-120), (uint32_t)(eax));
        t5 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
        xi_st32(pnx_sp0 + (-124), (uint32_t)(t5));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = t5;
        loc_7c = t5;
        loc_78 = eax;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
E_101693ef:
        xi_st32(pnx_sp0 + (-124), (uint32_t)(eax));
        t4 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(t4));
        ecx = t4;
        edx = in_edx;
        loc_7c = eax;
        loc_78 = t4;
    }
E_10169407:
    *out_ecx = ecx;
    *out_edx = edx;
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (64)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0))) * (double)(XI_GLOBAL(uint32_t, 0x10329ce4u)));
    xi_fpush(pnx_st, pnx_top, d6);
    xi_st32(pnx_sp0 + (-204), xi_ld32(pnx_sp0 + (-192)));
    t7 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t8 = in_ecx;
    t9 = machine_edx;
    eax = t7;
    ecx = t8;
    edx = t9;
E_10169417:
    if ((int32_t)eax < 0)
    {
        loc_b4 = xi_ld32(pnx_sp0 + (-180));
        loc_b8 = xi_ld32(pnx_sp0 + (-184));
        loc_bc = xi_ld32(pnx_sp0 + (-188));
        loc_c0 = xi_ld32(pnx_sp0 + (-192));
        goto L_10169b2d;
    }
    ebp = eax;
E_10169421:
    if ((int32_t)ebp >= (int32_t)xi_ld32(self + (72)))
    {
        loc_b4 = xi_ld32(pnx_sp0 + (-180));
        loc_b8 = xi_ld32(pnx_sp0 + (-184));
        loc_bc = xi_ld32(pnx_sp0 + (-188));
        loc_c0 = xi_ld32(pnx_sp0 + (-192));
        goto L_10169b2d;
    }
E_1016942a:
    *out_ecx = ecx;
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (68)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8))) * (double)(XI_GLOBAL(uint32_t, 0x10329ce4u)));
    xi_fpush(pnx_st, pnx_top, d10);
    xi_st32(pnx_sp0 + (192), xi_ld32(pnx_sp0 + (-192)));
    t11 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t12 = in_ecx;
    eax = t11;
    ecx = t12;
E_1016943b:
    if ((int32_t)eax < 0)
    {
        edx = 0u;
        loc_b4 = xi_ld32(pnx_sp0 + (-180));
        loc_b8 = xi_ld32(pnx_sp0 + (-184));
        loc_bc = xi_ld32(pnx_sp0 + (-188));
        loc_c0 = xi_ld32(pnx_sp0 + (-192));
        goto L_10169b2d;
    }
E_10169445:
    if ((int32_t)eax >= (int32_t)xi_ld32(self + (76)))
    {
        edx = 0u;
        loc_b4 = xi_ld32(pnx_sp0 + (-180));
        loc_b8 = xi_ld32(pnx_sp0 + (-184));
        loc_bc = xi_ld32(pnx_sp0 + (-188));
        loc_c0 = xi_ld32(pnx_sp0 + (-192));
        goto L_10169b2d;
    }
    esi = xi_ld32(self + (76));
E_10169450:
    if (xi_ld8(self + (213306)) == 0u)
    {
E_101694b4:
        if ((int32_t)(ebp - 1u) >= 0)
        {
            ecx = ebp - 1u;
E_101694c1:
            t15 = xi_ld32(self + (72)) - 1u;
            xi_st32(pnx_sp0 + (-164), (uint32_t)(t15));
            if ((int32_t)ecx > (int32_t)(xi_ld32(self + (72)) - 1u))
            {
                loc_a4 = t15;
            }
            else
            {
E_101694cd:
                xi_st32(pnx_sp0 + (-164), (uint32_t)(ecx));
                loc_a4 = ecx;
            }
        }
        else
        {
E_101694bb:
            xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
            loc_a4 = 0u;
        }
E_101694d1:
        if ((int32_t)(ebp + 1u) >= 0)
        {
            ecx = ebp + 1u;
E_101694e2:
            t16 = xi_ld32(self + (72)) - 1u;
            xi_st32(pnx_sp0 + (-168), (uint32_t)(t16));
            if ((int32_t)ecx > (int32_t)(xi_ld32(self + (72)) - 1u))
            {
                loc_a8 = t16;
            }
            else
            {
E_101694ee:
                xi_st32(pnx_sp0 + (-168), (uint32_t)(ecx));
                loc_a8 = ecx;
            }
        }
        else
        {
E_101694d8:
            xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
            loc_a8 = 0u;
        }
E_101694f2:
        if ((int32_t)(eax - 1u) >= 0)
        {
            ecx = eax - 1u;
E_101694fd:
            if ((int32_t)ecx > (int32_t)(esi - 1u))
            {
                edx = esi - 1u;
E_10169504:
                ecx = edx;
            }
        }
        else
        {
E_101694f9:
            ecx = 0u;
        }
E_10169506:
        eax = eax + 1u;
    }
    else
    {
E_1016945a:
        if ((int32_t)(ebp - 2u) >= 0)
        {
            ecx = ebp - 2u;
E_10169467:
            t13 = xi_ld32(self + (72)) - 1u;
            xi_st32(pnx_sp0 + (-164), (uint32_t)(t13));
            if ((int32_t)ecx > (int32_t)(xi_ld32(self + (72)) - 1u))
            {
                loc_a4 = t13;
            }
            else
            {
E_10169473:
                xi_st32(pnx_sp0 + (-164), (uint32_t)(ecx));
                loc_a4 = ecx;
            }
        }
        else
        {
E_10169461:
            xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
            loc_a4 = 0u;
        }
E_10169477:
        if ((int32_t)(ebp + 2u) >= 0)
        {
            ecx = ebp + 2u;
E_10169488:
            t14 = xi_ld32(self + (72)) - 1u;
            xi_st32(pnx_sp0 + (-168), (uint32_t)(t14));
            if ((int32_t)ecx > (int32_t)(xi_ld32(self + (72)) - 1u))
            {
                loc_a8 = t14;
            }
            else
            {
E_10169494:
                xi_st32(pnx_sp0 + (-168), (uint32_t)(ecx));
                loc_a8 = ecx;
            }
        }
        else
        {
E_1016947e:
            xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
            loc_a8 = 0u;
        }
E_10169498:
        if ((int32_t)(eax - 2u) >= 0)
        {
            ecx = eax - 2u;
E_101694a6:
            if ((int32_t)ecx > (int32_t)(esi - 1u))
            {
                edx = esi - 1u;
E_101694ad:
                ecx = edx;
            }
E_101694af:
            eax = eax + 2u;
        }
        else
        {
E_1016949f:
            eax = eax + 2u;
            ecx = 0u;
        }
    }
E_10169507:
    if ((int32_t)eax >= 0)
    {
E_10169515:
        xi_st32(pnx_sp0 + (-172), (uint32_t)(esi - 1u));
        if ((int32_t)eax > (int32_t)(esi - 1u))
        {
            loc_ac = esi - 1u;
        }
        else
        {
E_10169520:
            xi_st32(pnx_sp0 + (-172), (uint32_t)(eax));
            loc_ac = eax;
        }
    }
    else
    {
E_1016950b:
        xi_st32(pnx_sp0 + (-172), (uint32_t)(0u));
        loc_ac = 0u;
    }
E_10169524:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x49742400u));
    xi_st8(pnx_sp0 + (-173), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(ecx));
    if ((int32_t)ecx > (int32_t)loc_ac)
    {
        eax = loc_ac;
        edx = ecx;
    }
    else
    {
        edx = ecx;
        loc_60 = ecx;
E_10169543:
        eax = loc_a4;
        loc_74 = 0x49742400u;
L_10169547: ;
E_10169547:
        xi_st32(pnx_sp0 + (-80), (uint32_t)(eax));
        if ((int32_t)eax > (int32_t)loc_a8) goto L_10169b0b;
        ecx = eax;
        loc_50 = eax;
L_10169559: ;
E_10169559:
        if (xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(self + (96)) + xi_ld32(self + (72)) * edx * 4u)) == 0u) goto L_10169af6;
        eax = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(self + (96)) + xi_ld32(self + (72)) * edx * 4u));
L_1016956f: ;
E_1016956f:
        xi_st32(pnx_sp0 + (-76), (uint32_t)(eax + 4u));
        if ((xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 8u & 0x20u) == 0u)
        {
            edx = eax + 4u;
            loc_4c = eax + 4u;
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0x7ffu;
E_1016958c:
            if ((int32_t)eax > 0)
            {
E_10169594:
                xi_st32(pnx_sp0 + (-112), (uint32_t)(eax));
                loc_70 = eax;
L_10169598: ;
E_10169598:
                t17 = xi_ld32(XI_PTR(unsigned char *, edx) + (4));
                xi_st32(pnx_sp0 + (-128), (uint32_t)(t17));
                if (xi_ld32(XI_PTR(unsigned char *, edx) + (4)) != 0u)
                {
                    ecx = t17;
                    loc_80 = t17;
E_101695a7:
                    d18 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0))) + (180));
                    d19 = (double)xi_ldf32(pnx_sp0 + (-120));
                    if ((xi_fsw(d18, d19, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(d18, d19, (*pnx_top), 0u, in_fswx) & 0x4100u;
                        ebp = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
                        esi = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
E_101695c3:
                        d20 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (184));
                        d21 = (double)xi_ldf32(pnx_sp0 + (-124));
                        if (!(d20 < d21))
                        {
E_101695d8:
                            if (xi_ld32(self + (4)) != xi_ld32(XI_PTR(unsigned char *, esi) + (188)))
                            {
E_101695e7:
                                d22 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (80)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)));
                                d23 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (96)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)));
                                xi_st32(pnx_sp0 + (-132), (uint32_t)(0u));
                                d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d23 + d22) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (64)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (112)));
                                xi_stf32(pnx_sp0 + (-144), (float)((float)(double)(float)d24));
                                d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (100)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (84)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (68)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (116)));
                                xi_stf32(pnx_sp0 + (-140), (float)((float)(double)(float)d25));
                                d26 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (104)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (88)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (120)));
                                xi_stf32(pnx_sp0 + (-136), (float)((float)(double)(float)d26));
                                d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (104)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (88)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (120)));
                                d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (68)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (100)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (84)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (116)));
                                d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (96)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (80)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (64)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (112)));
                                xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d27));
                                d30 = (double)(float)xi_fr(pnx_fcw, d29 - (double)(float)d24);
                                xi_stf32(pnx_sp0 + (-108), (float)((float)d30));
                                d31 = (double)(float)xi_fr(pnx_fcw, d28 - (double)(float)d25);
                                xi_stf32(pnx_sp0 + (-104), (float)((float)d31));
                                d32 = (double)(float)xi_fr(pnx_fcw, (double)(float)d27 - (double)(float)d26);
                                xi_stf32(pnx_sp0 + (-100), (float)((float)d32));
                                if ((int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (12)) <= 0) goto L_10169ace;
                                eax = arg1;
                                loc_84 = 0u;
                                loc_90_f = (double)(float)d24;
                                loc_8c_f = (double)(float)d25;
                                loc_88_f = (double)(float)d26;
                                loc_6c_f = d30;
                                loc_68_f = d31;
                                loc_64_f = d32;
L_101696c5: ;
E_101696c5:
                                t33 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) + (xi_ld16(XI_PTR(unsigned char *, ebp) + (6)) & 0x7fffu) * 0xcu));
                                xi_st32(pnx_sp0 + (-36), (uint32_t)(t33));
                                t34 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) + (xi_ld16(XI_PTR(unsigned char *, ebp) + (6)) & 0x7fffu) * 0xcu + 4u));
                                xi_st32(pnx_sp0 + (-32), (uint32_t)(t34));
                                t35 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) + (xi_ld16(XI_PTR(unsigned char *, ebp) + (6)) & 0x7fffu) * 0xcu + 8u));
                                xi_st32(pnx_sp0 + (-28), (uint32_t)(t35));
                                t36 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) + (xi_ld16(XI_PTR(unsigned char *, ebp) + (0)) & 0x7fffu) * 0xcu;
                                d37 = xi_fr(pnx_fcw, cow_bits2f(t33) * (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u)));
                                xi_st32(pnx_sp0 + (-24), (uint32_t)(t36));
                                t38 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) + (xi_ld16(XI_PTR(unsigned char *, ebp) + (2)) & 0x3fffu) * 0xcu;
                                xi_st32(pnx_sp0 + (-20), (uint32_t)(t38));
                                xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d37));
                                d39 = xi_fr(pnx_fcw, cow_bits2f(t34) * (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u)));
                                xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d39));
                                t40 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) + (xi_ld16(XI_PTR(unsigned char *, ebp) + (4)) & 0x3fffu) * 0xcu;
                                d41 = xi_fr(pnx_fcw, cow_bits2f(t35) * (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u)));
                                xi_st32(pnx_sp0 + (-16), (uint32_t)(t40));
                                xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d41));
                                d42 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d41 * loc_64_f) + xi_fr(pnx_fcw, (double)(float)d39 * loc_68_f)) + xi_fr(pnx_fcw, (double)(float)d37 * loc_6c_f));
                                if (d42 == (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
                                {
                                    x0 = d42;
E_10169ab0: ;
                                }
                                else
                                {
                                    loc_24_f = (double)(float)d37;
                                    loc_20_f = (double)(float)d39;
                                    loc_1c_f = (double)(float)d41;
                                    loc_18 = t36;
                                    x0 = d42;
E_101697a7:
                                    d43 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_1c_f * loc_88_f) + xi_fr(pnx_fcw, loc_20_f * loc_8c_f)) + xi_fr(pnx_fcw, loc_24_f * loc_90_f)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_1c_f * (double)xi_ldf32(XI_PTR(unsigned char *, loc_18) + (8))) + xi_fr(pnx_fcw, loc_20_f * (double)xi_ldf32(XI_PTR(unsigned char *, loc_18) + (4)))) + xi_fr(pnx_fcw, loc_24_f * (double)xi_ldf32(XI_PTR(unsigned char *, loc_18) + (0))))) * xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u)) / x0));
                                    xi_stf32(pnx_sp0 + (-160), (float)((float)(double)(float)d43));
                                    if (!((double)(float)d43 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
                                    {
                                        eax = (loc_18 & 0xffff0000u) | (uint16_t)xi_fsw((double)(float)d43, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                                        loc_a0_f = (double)(float)d43;
E_1016981b:
                                        if ((xi_fsw(loc_a0_f, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
                                        {
                                            eax = xi_fsw(loc_a0_f, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_10169832:
                                            xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
                                            xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
                                            d44 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_a0_f * loc_6c_f) + loc_90_f);
                                            xi_stf32(pnx_sp0 + (-156), (float)((float)d44));
                                            d45 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_a0_f * loc_68_f) + loc_8c_f);
                                            xi_stf32(pnx_sp0 + (-152), (float)((float)d45));
                                            d46 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_a0_f * loc_64_f) + loc_88_f);
                                            xi_stf32(pnx_sp0 + (-148), (float)((float)d46));
                                            xi_st32(pnx_sp0 + (192), xi_ld32(pnx_sp0 + (-192)));
                                            t47 = ZoneMap_IsPointInTriangle((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72)), eax, machine_edx, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx);
                                            eax = t47;
E_10169873:
                                            if ((uint8_t)eax == 0u) goto L_10169aa3;
E_1016987b:
                                            d48 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-148)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (32))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-152)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-156)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (48)));
                                            xi_stf32(pnx_sp0 + (-92), (float)((float)(double)(float)d48));
                                            d49 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-148)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (36))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-152)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-156)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (52)));
                                            xi_stf32(pnx_sp0 + (-88), (float)((float)(double)(float)d49));
                                            d50 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-148)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (40))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-152)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-156)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (56)));
                                            xi_stf32(pnx_sp0 + (-84), (float)((float)(double)(float)d50));
                                            d51 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)) - (double)(float)d50);
                                            d52 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)) - (double)(float)d49);
                                            d53 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) - (double)(float)d48);
                                            d54 = (double)xi_ldf32(pnx_sp0 + (-116));
                                            d55 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d51 * d51) + xi_fr(pnx_fcw, d52 * d52)) + xi_fr(pnx_fcw, d53 * d53));
                                            if (d54 <= d55)
                                            {
                                                x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d51 * d51) + xi_fr(pnx_fcw, d52 * d52)) + xi_fr(pnx_fcw, d53 * d53));
                                                goto L_10169aa1;
                                            }
                                            loc_5c_f = (double)(float)d48;
                                            loc_58_f = (double)(float)d49;
                                            loc_54_f = (double)(float)d50;
                                            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d51 * d51) + xi_fr(pnx_fcw, d52 * d52)) + xi_fr(pnx_fcw, d53 * d53));
E_1016991c:
                                            xi_stf32(pnx_sp0 + (-116), (float)((float)(double)(float)x0));
                                            d56 = (double)xi_ldf32(pnx_sp0 + (-28));
                                            xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(cow_f2bits(loc_5c_f)));
                                            xi_st32(XI_PTR(unsigned char *, arg3) + (4), (uint32_t)(cow_f2bits(loc_58_f)));
                                            xi_st32(XI_PTR(unsigned char *, arg3) + (8), (uint32_t)(cow_f2bits(loc_54_f)));
                                            d57 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d56 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (152))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-32)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (140)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-36)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (128))));
                                            xi_stf32(self + (213308), (float)((float)d57));
                                            d58 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-28)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (156))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-32)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (144)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-36)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (132))));
                                            xi_stf32(self + (213312), (float)((float)d58));
                                            d59 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-28)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (160))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-32)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (148)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-36)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (136))));
                                            xi_stf32(self + (213316), (float)((float)d59));
                                            t60 = (((xi_ld16(XI_PTR(unsigned char *, ebp) + (6)) >> 0xfu) * 2u | xi_ld16(XI_PTR(unsigned char *, ebp) + (4)) >> 0xfu) * 2u | xi_ld16(XI_PTR(unsigned char *, ebp) + (2)) >> 0xfu) * 2u | xi_ld16(XI_PTR(unsigned char *, ebp) + (0)) >> 0xfu;
                                            xi_st32(self + (213320), (uint32_t)(t60));
                                            t61 = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (164)) << 6u) >> 0xcu);
                                            xi_st32(self + (213324), (uint32_t)(t61));
                                            t62 = xi_ld32(XI_PTR(unsigned char *, esi) + (164)) >> 2u & 1u;
                                            xi_st32(self + (213328), (uint32_t)(t62));
                                            t63 = xi_ld32(XI_PTR(unsigned char *, esi) + (164));
                                            t64 = (t63 >> 0x1au & 3u) << 3u | (t63 >> 3u & 7u);
                                            xi_st32(self + (213332), (uint32_t)(t64));
                                            t65 = xi_ld32(XI_PTR(unsigned char *, esi) + (176));
                                            xi_st32(self + (213336), (uint32_t)(t65));
                                            t66 = xi_ld8(XI_PTR(unsigned char *, esi) + (172));
                                            xi_st8(self + (213340), (uint8_t)((uint8_t)t66));
                                            xi_st8(XI_PTRP(unsigned char *, self) + (213341), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (173))));
                                            xi_st8(XI_PTRP(unsigned char *, self) + (213342), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (174))));
                                            xi_st8(XI_PTRP(unsigned char *, self) + (213343), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (175))));
                                            t67 = xi_ld32(XI_PTR(unsigned char *, esi) + (168));
                                            xi_st32(self + (98428), (uint32_t)(t67));
                                            t68 = xi_ld32(pnx_sp0 + (-128));
                                            xi_st8(pnx_sp0 + (-173), (uint8_t)(1u));
                                            ecx = t68;
                                            loc_a4 = xi_ld32(pnx_sp0 + (-164));
                                            loc_a8 = xi_ld32(pnx_sp0 + (-168));
                                            loc_ac = xi_ld32(pnx_sp0 + (-172));
                                            loc_60 = xi_ld32(pnx_sp0 + (-96));
                                            loc_50 = xi_ld32(pnx_sp0 + (-80));
                                            loc_4c = xi_ld32(pnx_sp0 + (-76));
                                            loc_70 = xi_ld32(pnx_sp0 + (-112));
                                            loc_80 = xi_ld32(pnx_sp0 + (-128));
                                            loc_84 = xi_ld32(pnx_sp0 + (-132));
                                            loc_90_f = (double)xi_ldf32(pnx_sp0 + (-144));
                                            loc_8c_f = (double)xi_ldf32(pnx_sp0 + (-140));
                                            loc_88_f = (double)xi_ldf32(pnx_sp0 + (-136));
                                            loc_6c_f = (double)xi_ldf32(pnx_sp0 + (-108));
                                            loc_68_f = (double)xi_ldf32(pnx_sp0 + (-104));
                                            loc_64_f = (double)xi_ldf32(pnx_sp0 + (-100));
                                        }
                                    }
                                }
L_10169ab2: ;
E_10169ab2:
                                xi_st32(pnx_sp0 + (-132), (uint32_t)(loc_84 + 1u));
                                if ((int32_t)(loc_84 + 1u) < (int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (12)))
                                {
                                    eax = loc_84 + 1u;
                                    ebp = ebp + 8u;
                                    loc_74 = xi_ld32(pnx_sp0 + (-116));
                                    loc_84 = loc_84 + 1u;
                                    goto L_101696c5;
                                }
E_10169aca:
                                edx = loc_4c;
                                loc_74 = xi_ld32(pnx_sp0 + (-116));
                            }
                        }
                    }
                }
L_10169ace: ;
E_10169ace:
                xi_st32(pnx_sp0 + (-76), (uint32_t)(edx + 8u));
                xi_st32(pnx_sp0 + (-112), (uint32_t)(loc_70 - 1u));
                if (loc_70 != 1u)
                {
                    eax = loc_70 - 1u;
                    loc_4c = edx + 8u;
                    edx = edx + 8u;
                    loc_70 = loc_70 - 1u;
                    goto L_10169598;
                }
                edx = edx + 8u;
            }
        }
        else
        {
            edx = eax + 4u;
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0x7ffu;
E_10169584:
            edx = eax * 8u + edx;
        }
E_10169ae4:
        if (xi_ld32(XI_PTR(unsigned char *, edx) + (0)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
            goto L_1016956f;
        }
E_10169aee:
        ecx = loc_50;
        edx = loc_60;
L_10169af6: ;
E_10169af6:
        xi_st32(pnx_sp0 + (-80), (uint32_t)(ecx + 1u));
        if ((int32_t)(ecx + 1u) <= (int32_t)loc_a8)
        {
            loc_50 = ecx + 1u;
            ecx = ecx + 1u;
            goto L_10169559;
        }
E_10169b07:
        eax = loc_a4;
L_10169b0b: ;
E_10169b0b:
        xi_st32(pnx_sp0 + (-96), (uint32_t)(edx + 1u));
        if ((int32_t)(edx + 1u) <= (int32_t)loc_ac)
        {
            loc_60 = edx + 1u;
            edx = edx + 1u;
            goto L_10169547;
        }
        edx = edx + 1u;
    }
E_10169b1c:
    *out_ebx = xi_ld32(pnx_sp0 + (-180));
    *out_esi = xi_ld32(pnx_sp0 + (-188));
    *out_edi = xi_ld32(pnx_sp0 + (-192));
    *out_ebp = xi_ld32(pnx_sp0 + (-184));
    *out_edx = edx;
    return (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-173));
L_10169aa1: ;
E_10169aa1:
L_10169aa3: ;
E_10169aa3:
    ecx = xi_ld32(pnx_sp0 + (-128));
    loc_a4 = xi_ld32(pnx_sp0 + (-164));
    loc_a8 = xi_ld32(pnx_sp0 + (-168));
    loc_ac = xi_ld32(pnx_sp0 + (-172));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_70 = xi_ld32(pnx_sp0 + (-112));
    loc_80 = xi_ld32(pnx_sp0 + (-128));
    loc_84 = xi_ld32(pnx_sp0 + (-132));
    loc_90_f = (double)xi_ldf32(pnx_sp0 + (-144));
    loc_8c_f = (double)xi_ldf32(pnx_sp0 + (-140));
    loc_88_f = (double)xi_ldf32(pnx_sp0 + (-136));
    loc_6c_f = (double)xi_ldf32(pnx_sp0 + (-108));
    loc_68_f = (double)xi_ldf32(pnx_sp0 + (-104));
    loc_64_f = (double)xi_ldf32(pnx_sp0 + (-100));
    goto L_10169ab2;
L_10169b2d: ;
E_10169b2d:
    *out_ebx = loc_b4;
    *out_esi = loc_bc;
    *out_edi = loc_c0;
    *out_ebp = loc_b8;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
