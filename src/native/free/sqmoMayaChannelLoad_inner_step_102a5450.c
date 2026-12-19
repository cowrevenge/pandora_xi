/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a5450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoMayaChannelLoad_inner_step_102a5450.h"
#include "sqmoMayaChannelLoad_inner_step_inner_step_10274440.h"

void sqmoMayaChannelLoad_inner_step(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
double d10;
    double d11;
    double d12;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d23;
    double d24;
    double d25;
    double d26;
    double d28;
    double d29;
    double d30;
    double d33;
    double d36;
    double d37;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d5;
    double d50;
    double d51;
    double d53;
    double d54;
    double d55;
    double d56;
    double d57;
    double d6;
    double d61;
    double d62;
    double d63;
    double d64;
    double d65;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_10_f;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_4;
    double loc_4_f;
    double loc_8_f;
    double loc_c_f;
    uint32_t t1;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t22;
    uint32_t t27;
    uint32_t t3;
    uint32_t t31;
    uint32_t t32;
    uint32_t t34;
    uint32_t t35;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t48;
    uint32_t t49;
    uint32_t t52;
    uint32_t t58;
    uint32_t t59;
    uint32_t t60;
    uint32_t t7;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x102a546au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102a546a;
    case 0x102a5475u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102a5475;
    case 0x102a547au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102a547a;
    case 0x102a547fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102a547f;
    case 0x102a548fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102a548f;
    case 0x102a5492u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a5492;
    case 0x102a5498u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a5498;
    case 0x102a54a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a54a2;
    case 0x102a54b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102a54b2;
    case 0x102a54bdu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102a54bd;
    case 0x102a54e5u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102a54e5;
    case 0x102a54ecu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102a54ec;
    case 0x102a54fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102a54fc;
    case 0x102a550bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102a550b;
    case 0x102a551bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102a551b;
    case 0x102a5532u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102a5532;
    case 0x102a5544u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102a5544;
    case 0x102a554cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102a554c;
    case 0x102a5550u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102a5550;
    case 0x102a5565u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102a5565;
    case 0x102a5567u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102a5567;
    case 0x102a5575u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102a5575;
    case 0x102a557eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102a557e;
    case 0x102a557fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102a557f;
    case 0x102a5584u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102a5584;
    case 0x102a5589u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a5589;
    case 0x102a558cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a558c;
    case 0x102a5599u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a5599;
    case 0x102a55a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a55a0;
    case 0x102a55afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a55af;
    case 0x102a55bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a55bf;
    case 0x102a55d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a55d6;
    case 0x102a55e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a55e8;
    case 0x102a55f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a55f0;
    case 0x102a55f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a55f4;
    case 0x102a5609u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a5609;
    case 0x102a560bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a560b;
    case 0x102a5619u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a5619;
    case 0x102a5622u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a5622;
    case 0x102a5623u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a5623;
    case 0x102a5628u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a5628;
    case 0x102a562du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a562d;
    case 0x102a5630u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a5630;
    case 0x102a564bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a564b;
    case 0x102a564eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_102a564e;
    case 0x102a565fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a565f;
    case 0x102a5669u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a5669;
    case 0x102a5671u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a5671;
    case 0x102a56a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_102a56a6;
    case 0x102a56adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_102a56ad;
    case 0x102a56bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a56bd;
    case 0x102a56c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a56c7;
    case 0x102a56cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a56ca;
    case 0x102a56e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_102a56e8;
    case 0x102a56f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_102a56f8;
    case 0x102a5706u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_102a5706;
    case 0x102a5713u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_102a5713;
    case 0x102a5728u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a5728;
    case 0x102a572au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a572a;
    case 0x102a5734u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_102a5734;
    case 0x102a5749u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a5749;
    case 0x102a574bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a574b;
    case 0x102a5755u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_102a5755;
    case 0x102a576cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_102a576c;
    case 0x102a576eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_102a576e;
    case 0x102a5777u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_102a5777;
    case 0x102a577cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a577c;
    case 0x102a577fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_102a577f;
    case 0x102a578cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_102a578c;
    case 0x102a5793u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_102a5793;
    case 0x102a57a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a57a3;
    case 0x102a57adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a57ad;
    case 0x102a57b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a57b0;
    case 0x102a57c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_102a57c6;
    case 0x102a57d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_102a57d6;
    case 0x102a57e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_102a57e4;
    case 0x102a57f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_102a57f1;
    case 0x102a5806u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a5806;
    case 0x102a5808u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a5808;
    case 0x102a5812u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_102a5812;
    case 0x102a5827u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a5827;
    case 0x102a5829u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a5829;
    case 0x102a5833u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_102a5833;
    case 0x102a584au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_102a584a;
    case 0x102a584cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_102a584c;
    case 0x102a5855u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_102a5855;
    case 0x102a585au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a585a;
    case 0x102a585du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_102a585d;
    case 0x102a586bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_102a586b;
    case 0x102a5892u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_102a5892;
    case 0x102a5899u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_102a5899;
    case 0x102a58a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_102a58a0;
    case 0x102a58b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a58b0;
    case 0x102a58c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a58c7;
    case 0x102a58d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_102a58d9;
    case 0x102a58e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_102a58e2;
    case 0x102a58f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a58f7;
    case 0x102a58f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a58f9;
    case 0x102a5903u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_102a5903;
    case 0x102a590cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_102a590c;
    case 0x102a5912u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_102a5912;
    case 0x102a5917u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a5917;
    case 0x102a591au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_102a591a;
    case 0x102a5927u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_102a5927;
    case 0x102a592eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_102a592e;
    case 0x102a5939u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_102a5939;
    case 0x102a5949u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a5949;
    case 0x102a5963u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a5963;
    case 0x102a596eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a596e;
    case 0x102a5983u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a5983;
    case 0x102a598eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_102a598e;
    case 0x102a59a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a59a3;
    case 0x102a59a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102a59a5;
    case 0x102a59afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_102a59af;
    case 0x102a59b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_102a59b3;
    case 0x102a59b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_102a59b4;
    case 0x102a59beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a59be;
    case 0x102a59c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a59c1;
    default: break;
    }
E_102a5450:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (84));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (84)) <= 0)
    {
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_102a59c1;
    }
    eax = t1;
    ecx = arg_0x4;
    loc_4 = t1;
E_102a546a:
    if (eax != 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (100))) + (8));
        esi = xi_ld32(XI_PTR(unsigned char *, ecx) + (100));
        goto L_102a54bd;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (100))) + (8));
    esi = xi_ld32(XI_PTR(unsigned char *, ecx) + (100));
E_102a5475:
    if (eax == 3u) goto L_102a547f;
E_102a547a:
    if (eax != 4u)
    {
        edx = in_edx;
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_102a5492;
    }
L_102a547f: ;
E_102a547f:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x20u));
    *out_eax = esi + 0x20u;
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-32)));
    t2 = (sqmoMayaChannelLoad_inner_step_inner_step(XI_CAST(uint32_t *, esi + 0x20u), 0x3f800000u, 0u), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_102a548f:
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
L_102a5492: ;
E_102a5492:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 3u) goto L_102a54a2;
E_102a5498:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (20)) != 4u) goto L_102a59c1;
L_102a54a2: ;
E_102a54a2:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x28u));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    (sqmoMayaChannelLoad_inner_step_inner_step(XI_CAST(uint32_t *, esi + 0x28u), 0x3f800000u, 0u), 0u);
E_102a54b2:
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return;
L_102a54bd: ;
E_102a54bd:
    d5 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (48)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d5));
    d6 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (52)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)d6));
    if (eax - 1u > 7u)
    {
        edx = in_edx;
        ebx = cow_f2bits((double)(float)d5);
        ebp = cow_f2bits((double)(float)d6);
        edi = esi + 0x30u;
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        loc_8_f = (double)(float)d5;
        loc_10_f = (double)(float)d6;
        goto L_102a558c;
    }
    eax = eax - 1u;
    ebx = cow_f2bits((double)(float)d5);
    ebp = cow_f2bits((double)(float)d6);
    edi = esi + 0x30u;
    loc_8_f = (double)(float)d5;
    loc_10_f = (double)(float)d6;
E_102a54e5:
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x102a59ccu + eax * 4u));
    switch (t7 - XI_RD)
    {
    case 0x102a54ecu: goto L_102a54ec;
    case 0x102a54fcu: goto L_102a54fc;
    case 0x102a5544u: goto L_102a5544;
    case 0x102a554cu: goto L_102a554c;
    case 0x102a5550u: goto L_102a5550;
    case 0x102a558cu: edx = in_edx; loc_14 = in_ebx; loc_18 = in_ebp; loc_1c = in_esi; loc_20 = in_edi; goto L_102a558c;
    default: XI_TRAP(0x102a54e5u, "switch");
    }
    return;
L_102a54ec: ;
E_102a54ec:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x20u));
    ecx = esi + 0x20u;
    edx = in_edx;
    loc_28 = 0x3f800000u;
    loc_2c = esi + 0x20u;
L_102a5584: ;
E_102a5584:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    (sqmoMayaChannelLoad_inner_step_inner_step(XI_CAST(uint32_t *, loc_2c), loc_28, xi_ld32(pnx_sp0 + (-36))), 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    ecx = t13;
    edx = t14;
E_102a5589:
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8_f = (double)xi_ldf32(pnx_sp0 + (-8));
    loc_10_f = (double)xi_ldf32(pnx_sp0 + (-16));
L_102a558c: ;
E_102a558c:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (20)) - 1u > 7u) goto L_102a5630;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (20)) - 1u;
E_102a5599:
    t15 = xi_ld32(XI_PTR(unsigned char *, 0x102a59ecu + eax * 4u));
    switch (t15 - XI_RD)
    {
    case 0x102a55a0u: goto L_102a55a0;
    case 0x102a55e8u: goto L_102a55e8;
    case 0x102a55f0u: goto L_102a55f0;
    case 0x102a55f4u: goto L_102a55f4;
    case 0x102a5630u: goto L_102a5630;
    default: XI_TRAP(0x102a5599u, "switch");
    }
    return;
L_102a54fc: ;
E_102a54fc:
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (48)) != 0u)
    {
        edx = arg_0x4;
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        goto L_102a558c;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (48));
    edx = arg_0x4;
E_102a550b:
    d9 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24));
    if (!(d9 < (XI_GLOBAL(double, 0x10340b78u))))
    {
        x0 = d9;
E_102a5532:
        d11 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (28)) / x0);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
        d12 = (double)(float)xi_fr(pnx_fcw, d11 * loc_8_f);
        xi_stf32(pnx_sp0 + (-36), (float)((float)d12));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x28u));
        eax = esi + 0x28u;
        loc_28 = ebx;
        loc_2c = esi + 0x28u;
    }
    else
    {
        x0 = d9;
E_102a551b:
        d10 = xi_fr(pnx_fcw, (XI_GLOBAL(double, 0x10340ba0u)) * loc_8_f);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
        xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d10));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x28u));
        eax = esi + 0x28u;
        loc_28 = ebx;
        loc_2c = esi + 0x28u;
    }
    goto L_102a5584;
L_102a5544: ;
E_102a5544:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x20u));
    ecx = esi + 0x20u;
    edx = in_edx;
    loc_28 = ebx;
    loc_2c = esi + 0x20u;
    goto L_102a5584;
L_102a554c: ;
E_102a554c:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    loc_24 = 0u;
L_102a557f: ;
E_102a557f:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x20u));
    edx = esi + 0x20u;
    loc_28 = ebx;
    loc_2c = esi + 0x20u;
    goto L_102a5584;
L_102a5550: ;
E_102a5550:
    if (!(loc_10_f < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        x0 = loc_10_f;
    }
    else
    {
        x0 = loc_10_f;
E_102a5565:
        x0 = -x0;
    }
E_102a5567:
    d8 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (52));
    if (!(x0 <= d8))
    {
        eax = (arg_0x4 & 0xffff0000u) | (uint16_t)xi_fsw(x0, d8, (*pnx_top), 0u, in_fswx);
        goto L_102a557e;
    }
    eax = (arg_0x4 & 0xffff0000u) | (uint16_t)xi_fsw(x0, d8, (*pnx_top), 0u, in_fswx);
E_102a5575:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x20u));
    ecx = esi + 0x20u;
    edx = in_edx;
    loc_28 = ebx;
    loc_2c = esi + 0x20u;
    goto L_102a5584;
L_102a557e: ;
E_102a557e:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebp));
    loc_24 = ebp;
    goto L_102a557f;
L_102a55a0: ;
E_102a55a0:
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (48)) != 0u) goto L_102a5630;
    eax = arg_0x4;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (48));
E_102a55af:
    d17 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24));
    if (!(d17 < (XI_GLOBAL(double, 0x10340b78u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d17, (XI_GLOBAL(double, 0x10340b78u)), (*pnx_top), 1u, in_fswx);
        x0 = d17;
E_102a55d6:
        d19 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (28)) / x0);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
        d20 = (double)(float)xi_fr(pnx_fcw, d19 * loc_8_f);
        xi_stf32(pnx_sp0 + (-36), (float)((float)d20));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x20u));
        ecx = esi + 0x20u;
        loc_28 = ebx;
        loc_2c = esi + 0x20u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d17, (XI_GLOBAL(double, 0x10340b78u)), (*pnx_top), 1u, in_fswx);
        x0 = d17;
E_102a55bf:
        d18 = xi_fr(pnx_fcw, (XI_GLOBAL(double, 0x10340ba0u)) * loc_8_f);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
        xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d18));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x20u));
        ecx = esi + 0x20u;
        loc_28 = ebx;
        loc_2c = esi + 0x20u;
    }
L_102a5628: ;
E_102a5628:
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    (sqmoMayaChannelLoad_inner_step_inner_step(XI_CAST(uint32_t *, loc_2c), loc_28, xi_ld32(pnx_sp0 + (-36))), 0u);
E_102a562d:
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
L_102a5630: ;
E_102a5630:
    if ((int32_t)(loc_4 - 1u) <= 1)
    {
        ecx = esi;
        edx = loc_4;
        ebp = arg_0x4;
        esi = edi;
        goto L_102a586b;
    }
    eax = loc_4 - 1u;
    ecx = esi;
    edx = loc_4;
    ebp = arg_0x4;
    esi = edi;
    edi = edi + 0x30u;
E_102a564b:
    ebx = eax - 1u;
L_102a564e: ;
E_102a564e:
    d21 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)));
    if (!(d21 < (XI_GLOBAL(double, 0x10340b78u))))
    {
        x0 = d21;
E_102a5669:
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4))) / x0);
    }
    else
    {
        x0 = d21;
E_102a565f:
        x0 = (XI_GLOBAL(double, 0x10340ba0u));
    }
E_102a5671:
    xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)x0));
    t22 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    d23 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)));
    arg_0x4 = xi_as_u32((float)((float)d23));
    d24 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)));
    xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d24));
    d25 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
    xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)d25));
    d26 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d26));
    if (t22 - 1u > 7u)
    {
        loc_4_f = (double)(float)x0;
        loc_8_f = (double)(float)d26;
        loc_10_f = (double)(float)d25;
        loc_c_f = (double)(float)d24;
        goto L_102a577f;
    }
    eax = t22 - 1u;
    loc_4_f = (double)(float)x0;
    loc_8_f = (double)(float)d26;
    loc_10_f = (double)(float)d25;
    loc_c_f = (double)(float)d24;
E_102a56a6:
    t27 = xi_ld32(XI_PTR(unsigned char *, 0x102a5a0cu + eax * 4u));
    switch (t27 - XI_RD)
    {
    case 0x102a56adu: goto L_102a56ad;
    case 0x102a56e8u: goto L_102a56e8;
    case 0x102a56f8u: goto L_102a56f8;
    case 0x102a5706u: goto L_102a5706;
    case 0x102a5713u: goto L_102a5713;
    case 0x102a577fu: goto L_102a577f;
    default: XI_TRAP(0x102a56a6u, "switch");
    }
    return;
L_102a55e8: ;
E_102a55e8:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x28u));
    edx = esi + 0x28u;
    loc_28 = ebx;
    loc_2c = esi + 0x28u;
    goto L_102a5628;
L_102a55f0: ;
E_102a55f0:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    loc_24 = 0u;
L_102a5623: ;
E_102a5623:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x28u));
    eax = esi + 0x28u;
    loc_28 = ebx;
    loc_2c = esi + 0x28u;
    goto L_102a5628;
L_102a55f4: ;
E_102a55f4:
    if (!(loc_10_f < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_10_f, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = loc_10_f;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_10_f, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = loc_10_f;
E_102a5609:
        x0 = -x0;
    }
E_102a560b:
    d16 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (52));
    if (!(x0 <= d16))
    {
        ecx = arg_0x4;
        goto L_102a5622;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d16, (*pnx_top), 0u, in_fswx);
    ecx = arg_0x4;
E_102a5619:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x28u));
    edx = esi + 0x28u;
    loc_28 = ebx;
    loc_2c = esi + 0x28u;
    goto L_102a5628;
L_102a5622: ;
E_102a5622:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebp));
    loc_24 = ebp;
    goto L_102a5623;
L_102a56ad: ;
E_102a56ad:
    d36 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12));
    if (!(d36 < (XI_GLOBAL(double, 0x10340b78u))))
    {
        x0 = d36;
E_102a56c7:
        x0 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)) / x0);
    }
    else
    {
        x0 = d36;
E_102a56bd:
        x0 = (XI_GLOBAL(double, 0x10340ba0u));
    }
E_102a56ca:
    xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)x0));
    d37 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * (double)(float)x0);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
    xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d37));
    t38 = arg_0x4;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t38));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x20u));
    eax = t38;
    ecx = esi + 0x20u;
    loc_4_f = (double)(float)x0;
    loc_28 = t38;
    loc_2c = esi + 0x20u;
L_102a5777: ;
E_102a5777:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    (sqmoMayaChannelLoad_inner_step_inner_step(XI_CAST(uint32_t *, loc_2c), loc_28, xi_ld32(pnx_sp0 + (-36))), 0u);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    ecx = t39;
    edx = t40;
E_102a577c:
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_4_f = (double)xi_ldf32(pnx_sp0 + (-4));
    loc_8_f = (double)xi_ldf32(pnx_sp0 + (-8));
    loc_10_f = (double)xi_ldf32(pnx_sp0 + (-16));
    loc_c_f = (double)xi_ldf32(pnx_sp0 + (-12));
L_102a577f: ;
E_102a577f:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (20)) - 1u > 7u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (20)) - 1u;
        goto L_102a585d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (20)) - 1u;
E_102a578c:
    t41 = xi_ld32(XI_PTR(unsigned char *, 0x102a5a2cu + eax * 4u));
    switch (t41 - XI_RD)
    {
    case 0x102a5793u: goto L_102a5793;
    case 0x102a57c6u: goto L_102a57c6;
    case 0x102a57d6u: goto L_102a57d6;
    case 0x102a57e4u: goto L_102a57e4;
    case 0x102a57f1u: goto L_102a57f1;
    case 0x102a585du: goto L_102a585d;
    default: XI_TRAP(0x102a578cu, "switch");
    }
    return;
L_102a56e8: ;
E_102a56e8:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(cow_f2bits(loc_c_f)));
    t35 = arg_0x4;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t35));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x20u));
    eax = t35;
    ecx = esi + 0x20u;
    edx = cow_f2bits(loc_c_f);
    loc_28 = t35;
    loc_2c = esi + 0x20u;
    goto L_102a5777;
L_102a56f8: ;
E_102a56f8:
    d33 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * loc_4_f);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
    xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d33));
L_102a576e: ;
E_102a576e:
    t34 = arg_0x4;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t34));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x20u));
    eax = esi + 0x20u;
    edx = t34;
    loc_28 = t34;
    loc_2c = esi + 0x20u;
    goto L_102a5777;
L_102a5706: ;
E_102a5706:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    t32 = arg_0x4;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t32));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x20u));
    ecx = t32;
    edx = esi + 0x20u;
    loc_28 = t32;
    loc_2c = esi + 0x20u;
    goto L_102a5777;
L_102a5713: ;
E_102a5713:
    if (!(loc_c_f < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_c_f, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = loc_c_f;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_c_f, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = loc_c_f;
E_102a5728:
        x0 = -x0;
    }
E_102a572a:
    d28 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (52));
    if (x0 <= d28) goto L_102a576c;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d28, (*pnx_top), 0u, in_fswx);
E_102a5734:
    if (!(loc_8_f < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_8_f, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = loc_8_f;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_8_f, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = loc_8_f;
E_102a5749:
        x0 = -x0;
    }
E_102a574b:
    d29 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (52));
    if (x0 <= d29) goto L_102a576c;
E_102a5755:
    d30 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * loc_4_f);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
    xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d30));
    t31 = arg_0x4;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x20u));
    eax = t31;
    ecx = esi + 0x20u;
    loc_28 = t31;
    loc_2c = esi + 0x20u;
    goto L_102a5777;
L_102a576c: ;
E_102a576c:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    goto L_102a576e;
L_102a5793: ;
E_102a5793:
    d46 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24));
    if (!(d46 < (XI_GLOBAL(double, 0x10340b78u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d46, (XI_GLOBAL(double, 0x10340b78u)), (*pnx_top), 1u, in_fswx);
        x0 = d46;
E_102a57ad:
        x0 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (28)) / x0);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d46, (XI_GLOBAL(double, 0x10340b78u)), (*pnx_top), 1u, in_fswx);
        x0 = d46;
E_102a57a3:
        x0 = (XI_GLOBAL(double, 0x10340ba0u));
    }
E_102a57b0:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
    d47 = (double)(float)xi_fr(pnx_fcw, x0 * loc_10_f);
    xi_stf32(pnx_sp0 + (-36), (float)((float)d47));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(cow_f2bits(loc_10_f)));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x28u));
    ecx = cow_f2bits(loc_10_f);
    edx = esi + 0x28u;
    loc_28 = cow_f2bits(loc_10_f);
    loc_2c = esi + 0x28u;
L_102a5855: ;
E_102a5855:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t48 = (sqmoMayaChannelLoad_inner_step_inner_step(XI_CAST(uint32_t *, loc_2c), loc_28, xi_ld32(pnx_sp0 + (-36))), 0u);
    t49 = (*out_edx);
    eax = t48;
    edx = t49;
E_102a585a:
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
L_102a585d: ;
E_102a585d:
    if (ebx != 1u)
    {
        ecx = esi;
        ebx = ebx - 1u;
        esi = edi;
        edi = edi + 0x30u;
        goto L_102a564e;
    }
    ecx = esi;
    esi = edi;
L_102a586b: ;
E_102a586b:
    d50 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d50));
    d51 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)));
    xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)d51));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) - 1u > 7u)
    {
        ebx = cow_f2bits((double)(float)d51);
        edi = cow_f2bits((double)(float)d50);
        loc_8_f = (double)(float)d50;
        loc_10_f = (double)(float)d51;
        goto L_102a591a;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8)) - 1u;
    ebx = cow_f2bits((double)(float)d51);
    edi = cow_f2bits((double)(float)d50);
    loc_8_f = (double)(float)d50;
    loc_10_f = (double)(float)d51;
E_102a5892:
    t52 = xi_ld32(XI_PTR(unsigned char *, 0x102a5a4cu + eax * 4u));
    switch (t52 - XI_RD)
    {
    case 0x102a5899u: goto L_102a5899;
    case 0x102a58d9u: goto L_102a58d9;
    case 0x102a58e2u: goto L_102a58e2;
    case 0x102a590cu: goto L_102a590c;
    case 0x102a591au: goto L_102a591a;
    default: XI_TRAP(0x102a5892u, "switch");
    }
    return;
L_102a57c6: ;
E_102a57c6:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(cow_f2bits(loc_8_f)));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(cow_f2bits(loc_10_f)));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x28u));
    eax = cow_f2bits(loc_8_f);
    ecx = cow_f2bits(loc_10_f);
    edx = esi + 0x28u;
    loc_28 = cow_f2bits(loc_10_f);
    loc_2c = esi + 0x28u;
    goto L_102a5855;
L_102a57d6: ;
E_102a57d6:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
    d45 = (double)(float)xi_fr(pnx_fcw, loc_10_f * loc_4_f);
    xi_stf32(pnx_sp0 + (-36), (float)((float)d45));
L_102a584c: ;
E_102a584c:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(cow_f2bits(loc_10_f)));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x28u));
    eax = cow_f2bits(loc_10_f);
    ecx = esi + 0x28u;
    loc_28 = cow_f2bits(loc_10_f);
    loc_2c = esi + 0x28u;
    goto L_102a5855;
L_102a57e4: ;
E_102a57e4:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(cow_f2bits(loc_10_f)));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x28u));
    eax = esi + 0x28u;
    edx = cow_f2bits(loc_10_f);
    loc_28 = cow_f2bits(loc_10_f);
    loc_2c = esi + 0x28u;
    goto L_102a5855;
L_102a57f1: ;
E_102a57f1:
    if (!(loc_c_f < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_c_f, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = loc_c_f;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_c_f, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = loc_c_f;
E_102a5806:
        x0 = -x0;
    }
E_102a5808:
    d42 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (52));
    if (x0 <= d42) goto L_102a584a;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d42, (*pnx_top), 0u, in_fswx);
E_102a5812:
    if (!(loc_8_f < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_8_f, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = loc_8_f;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_8_f, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = loc_8_f;
E_102a5827:
        x0 = -x0;
    }
E_102a5829:
    d43 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (52));
    if (x0 <= d43) goto L_102a584a;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d43, (*pnx_top), 0u, in_fswx);
E_102a5833:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
    d44 = (double)(float)xi_fr(pnx_fcw, loc_10_f * loc_4_f);
    xi_stf32(pnx_sp0 + (-36), (float)((float)d44));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(cow_f2bits(loc_10_f)));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x28u));
    ecx = cow_f2bits(loc_10_f);
    edx = esi + 0x28u;
    loc_28 = cow_f2bits(loc_10_f);
    loc_2c = esi + 0x28u;
    goto L_102a5855;
L_102a584a: ;
E_102a584a:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    goto L_102a584c;
L_102a5899: ;
E_102a5899:
    if (xi_ld8(XI_PTR(unsigned char *, ebp) + (48)) != 0u) goto L_102a591a;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (48));
E_102a58a0:
    d54 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12));
    if (!(d54 < (XI_GLOBAL(double, 0x10340b78u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d54, (XI_GLOBAL(double, 0x10340b78u)), (*pnx_top), 1u, in_fswx);
        x0 = d54;
E_102a58c7:
        d56 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)) / x0);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
        d57 = (double)(float)xi_fr(pnx_fcw, d56 * loc_8_f);
        xi_stf32(pnx_sp0 + (-36), (float)((float)d57));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x20u));
        edx = esi + 0x20u;
        loc_28 = edi;
        loc_2c = esi + 0x20u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d54, (XI_GLOBAL(double, 0x10340b78u)), (*pnx_top), 1u, in_fswx);
        x0 = d54;
E_102a58b0:
        d55 = xi_fr(pnx_fcw, (XI_GLOBAL(double, 0x10340ba0u)) * loc_8_f);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
        xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d55));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x20u));
        edx = esi + 0x20u;
        loc_28 = edi;
        loc_2c = esi + 0x20u;
    }
L_102a5912: ;
E_102a5912:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    (sqmoMayaChannelLoad_inner_step_inner_step(XI_CAST(uint32_t *, loc_2c), loc_28, xi_ld32(pnx_sp0 + (-36))), 0u);
    t58 = (*out_ecx);
    t59 = (*out_edx);
    ecx = t58;
    edx = t59;
E_102a5917:
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_8_f = (double)xi_ldf32(pnx_sp0 + (-8));
    loc_10_f = (double)xi_ldf32(pnx_sp0 + (-16));
L_102a591a: ;
E_102a591a:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (20)) - 1u > 7u) goto L_102a59c1;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (20)) - 1u;
E_102a5927:
    t60 = xi_ld32(XI_PTR(unsigned char *, 0x102a5a6cu + eax * 4u));
    switch (t60 - XI_RD)
    {
    case 0x102a54a2u: goto L_102a54a2;
    case 0x102a592eu: goto L_102a592e;
    case 0x102a598eu: goto L_102a598e;
    case 0x102a59afu: goto L_102a59af;
    case 0x102a59b3u: goto L_102a59b3;
    case 0x102a59c1u: goto L_102a59c1;
    default: XI_TRAP(0x102a5927u, "switch");
    }
    return;
L_102a58d9: ;
E_102a58d9:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x20u));
    ecx = esi + 0x20u;
    loc_28 = edi;
    loc_2c = esi + 0x20u;
    goto L_102a5912;
L_102a58e2: ;
E_102a58e2:
    if (!(loc_10_f < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_10_f, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = loc_10_f;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_10_f, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = loc_10_f;
E_102a58f7:
        x0 = -x0;
    }
E_102a58f9:
    d53 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (52));
    if (!(x0 <= d53)) goto L_102a590c;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d53, (*pnx_top), 0u, in_fswx);
E_102a5903:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x20u));
    edx = esi + 0x20u;
    loc_28 = edi;
    loc_2c = esi + 0x20u;
    goto L_102a5912;
L_102a590c: ;
E_102a590c:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x20u));
    eax = esi + 0x20u;
    loc_28 = edi;
    loc_2c = esi + 0x20u;
    goto L_102a5912;
L_102a592e: ;
E_102a592e:
    if (xi_ld8(XI_PTR(unsigned char *, ebp) + (48)) != 0u) goto L_102a59c1;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (48));
E_102a5939:
    d62 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12));
    if (!(d62 < (XI_GLOBAL(double, 0x10340b78u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d62, (XI_GLOBAL(double, 0x10340b78u)), (*pnx_top), 1u, in_fswx);
        x0 = d62;
        goto L_102a596e;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d62, (XI_GLOBAL(double, 0x10340b78u)), (*pnx_top), 1u, in_fswx);
    x0 = d62;
E_102a5949:
    d63 = xi_fr(pnx_fcw, (XI_GLOBAL(double, 0x10340ba0u)) * loc_8_f);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
    xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d63));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x20u));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    (sqmoMayaChannelLoad_inner_step_inner_step(XI_CAST(uint32_t *, esi + 0x20u), edi, cow_f2bits((double)(float)d63)), 0u);
E_102a5963:
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return;
L_102a596e: ;
E_102a596e:
    d64 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)) / x0);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
    d65 = (double)(float)xi_fr(pnx_fcw, d64 * loc_8_f);
    xi_stf32(pnx_sp0 + (-36), (float)((float)d65));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x20u));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    (sqmoMayaChannelLoad_inner_step_inner_step(XI_CAST(uint32_t *, esi + 0x20u), edi, cow_f2bits(d65)), 0u);
E_102a5983:
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return;
L_102a598e: ;
E_102a598e:
    if (!(loc_10_f < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_10_f, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = loc_10_f;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_10_f, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = loc_10_f;
E_102a59a3:
        x0 = -x0;
    }
E_102a59a5:
    d61 = (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (52));
    if (!(x0 <= d61))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d61, (*pnx_top), 0u, in_fswx);
        goto L_102a59b3;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d61, (*pnx_top), 0u, in_fswx);
L_102a59af: ;
E_102a59af:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    loc_24 = 0u;
L_102a59b4: ;
E_102a59b4:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x28u));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    (sqmoMayaChannelLoad_inner_step_inner_step(XI_CAST(uint32_t *, esi + 0x28u), edi, loc_24), 0u);
E_102a59be:
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
L_102a59c1: ;
E_102a59c1:
    *out_ebx = loc_14;
    *out_esi = loc_1c;
    *out_edi = loc_20;
    *out_ebp = loc_18;
    return;
L_102a59b3: ;
E_102a59b3:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
    loc_24 = ebx;
    goto L_102a59b4;
}
