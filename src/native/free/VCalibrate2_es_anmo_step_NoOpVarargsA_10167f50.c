/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10167f50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_es_anmo_step_NoOpVarargsA_10167f50.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"

void VCalibrate2_es_anmo_step_NoOpVarargsA(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    double d10;
    double d12;
    double d29;
    double d30;
    double d32;
    double d33;
    double d37;
    double d38;
    double d39;
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    double loc_10_f;
    double loc_14_f;
    double loc_18_f;
    double loc_1c_f;
    uint32_t loc_20;
    uint32_t loc_8;
    double loc_c_f;
    uint32_t t1;
    uint32_t t11;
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
    uint32_t t3;
    uint32_t t31;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t4;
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
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10167faau: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167faa;
    case 0x10167fb3u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167fb3;
    case 0x10167fbau: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167fba;
    case 0x1016802au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1016802a;
    case 0x1016805fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1016805f;
    case 0x1016806au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1016806a;
    case 0x1016807cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1016807c;
    case 0x101680adu: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_101680ad;
    case 0x101680afu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_101680af;
    case 0x101680b1u: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_101680b1;
    case 0x101680d4u: ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_101680d4;
    case 0x101680dau: ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_101680da;
    case 0x101680dfu: ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_101680df;
    case 0x101680e6u: ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_101680e6;
    case 0x101680ebu: ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_101680eb;
    case 0x101680f2u: ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_101680f2;
    case 0x10168101u: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10168101;
    case 0x10168111u: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10168111;
    case 0x10168121u: eax = in_eax; ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10168121;
    case 0x10168131u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10168131;
    case 0x101681ddu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_101681dd;
    case 0x10168206u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10168206;
    case 0x1016822fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1016822f;
    case 0x10168236u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10168236;
    case 0x1016824eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1016824e;
    case 0x10168256u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10168256;
    case 0x10168274u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10168274;
    case 0x10168276u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10168276;
    case 0x10168288u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10168288;
    case 0x10168295u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10168295;
    case 0x10168297u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10168297;
    case 0x1016829du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1016829d;
    case 0x101682a6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_101682a6;
    case 0x101682abu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_101682ab;
    case 0x101682b2u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_101682b2;
    case 0x101682bcu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_101682bc;
    case 0x101682c1u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_101682c1;
    case 0x101682c7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_101682c7;
    case 0x101682dau: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_101682da;
    case 0x101682deu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_101682de;
    case 0x101682ebu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_101682eb;
    case 0x10168301u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10168301;
    case 0x10168305u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10168305;
    case 0x1016830fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1016830f;
    case 0x1016831au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1016831a;
    case 0x10168324u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10168324;
    case 0x10168332u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10168332;
    case 0x10168350u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10168350;
    case 0x1016835au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1016835a;
    case 0x10168368u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10168368;
    case 0x10168386u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10168386;
    case 0x10168390u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10168390;
    case 0x1016839eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1016839e;
    case 0x101683bcu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_101683bc;
    case 0x101683c6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_101683c6;
    case 0x101683d0u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_101683d0;
    case 0x101683eeu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_101683ee;
    case 0x10168407u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10168407;
    case 0x1016840du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1016840d;
    case 0x1016841du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1016841d;
    case 0x10168424u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10168424;
    case 0x1016842cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1016842c;
    case 0x10168431u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-48)); in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10168431;
    case 0x10168440u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10168440;
    case 0x1016844du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1016844d;
    default: break;
    }

    t1 = (uint8_t)arg_0x10;
    t2 = arg_0xc;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34138u), (uint8_t)(t1 & 1u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34139u), (uint8_t)(t1 >> 2u & 1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1807cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu), (uint32_t)(t2));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3413au), (uint8_t)(t1 >> 3u & 1u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3413bu), (uint8_t)(t1 >> 4u & 1u));
    if ((int32_t)t2 <= 25)
    {
    E_10167fb3: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u), (uint32_t)(0x80u));
    }
    else
    {
    E_10167faa: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u), (uint32_t)(0xc0u));
    }
    E_10167fba: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x10u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x14u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x18u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u)) * t5;
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    arg_0x10 = t7;
    t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
    d10 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x10 * (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u), (float)((float)d10));
    arg_0x10 = t8 * t9;
    t11 = (uint32_t)((int32_t)(t7 + ((uint32_t)((int32_t)t7 >> 0x1fu) & 3u)) >> 2u);
    d12 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x10 * (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (uint32_t)(t11));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (float)((float)d12));
    t13 = (uint32_t)((int32_t)(t8 * t9 + ((uint32_t)((int32_t)(t8 * t9) >> 0x1fu) & 3u)) >> 2u);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (uint32_t)(t13));
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0xcu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xcu));
    E_1016802a: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax))));
        t14 = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u)) + xi_ld32(XI_PTR(unsigned char *, eax + 4u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(t14));
        t15 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (uint32_t)(t15));
        t16 = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u)) + xi_ld32(XI_PTR(unsigned char *, eax + 0xcu));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu), (uint32_t)(t16));
        t17 = xi_ld32(XI_PTR(unsigned char *, eax + 0x18u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (uint32_t)(t17));
        t18 = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u)) + xi_ld32(XI_PTR(unsigned char *, eax + 0x14u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), (uint32_t)(t18));
        if (xi_ld32(XI_PTR(unsigned char *, arg1)) != 1u)
        {
            edx = t18;
        }
        else
        {
            edx = t18;
    E_1016805f: ;
            t19 = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u)) + xi_ld32(XI_PTR(unsigned char *, eax + 0x10u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)(t19));
        }
    E_1016806a: ;
        t20 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
        t21 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
        arg_0x10 = 0u;
        if ((int32_t)t21 <= 0)
        {
            loc_20 = 0u;
            goto L_10168276;
        }
        ebx = t20;
        loc_20 = 0u;
L_1016807c: ;
    E_1016807c: ;
        t22 = xi_ld32(XI_PTR(unsigned char *, ebx)) + xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
        t23 = xi_ld32(XI_PTR(unsigned char *, ebx + 8u));
        t24 = xi_ld32(XI_PTR(unsigned char *, ebx + 4u));
        xi_st32(XI_PTR(unsigned char *, ebx), (uint32_t)(t22));
        t25 = t24 + xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
        xi_st32(XI_PTR(unsigned char *, ebx + 4u), (uint32_t)(t25));
        t26 = t23 + xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
        t27 = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
        t28 = xi_ld16(XI_PTR(unsigned char *, ebx + 0xcu));
        xi_st32(XI_PTR(unsigned char *, ebx + 8u), (uint32_t)(t26));
        if ((int16_t)t28 > 0)
        {
            eax = t27;
            esi = t26;
    E_101680ad: ;
            ebp = arg1;
            loc_8 = 0u;
L_101680b1: ;
    E_101680b1: ;
            if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + 4u)) + (xi_ld16(XI_PTR(unsigned char *, esi + 6u)) & 0x7fffu) * 0xcu)) != 0xffc00000u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, ebx + 4u)) + (xi_ld16(XI_PTR(unsigned char *, esi + 6u)) & 0x7fffu) * 0xcu;
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, ebx + 4u)) + (xi_ld16(XI_PTR(unsigned char *, esi + 6u)) & 0x7fffu) * 0xcu;
    E_101680d4: ;
                xi_st32(XI_PTR(unsigned char *, ecx), (uint32_t)(0u));
                loc_20 = 1u;
            }
    E_101680da: ;
            if (xi_ld32(XI_PTR(unsigned char *, ecx + 4u)) == 0xffc00000u)
            {
    E_101680df: ;
                xi_st32(XI_PTR(unsigned char *, ecx + 4u), (uint32_t)(0u));
                loc_20 = 1u;
            }
    E_101680e6: ;
            if (xi_ld32(XI_PTR(unsigned char *, ecx + 8u)) == 0xffc00000u)
            {
    E_101680eb: ;
                xi_st32(XI_PTR(unsigned char *, ecx + 8u), (uint32_t)(0u));
                loc_20 = 1u;
            }
    E_101680f2: ;
            if ((double)xi_ldf32(XI_PTR(unsigned char *, ecx)) != (double)(XI_GLOBAL(float, 0x103295d8u)))
            {
                eax = (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) | 0xffc00000u;
            }
            else
            {
                eax = (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) | 0xffc00000u;
    E_10168101: ;
                d29 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 4u));
                if (d29 != (double)(XI_GLOBAL(float, 0x103295d8u)))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d29, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d29, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    E_10168111: ;
                    d30 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 8u));
                    if (d30 != (double)(XI_GLOBAL(float, 0x103295d8u)))
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d30, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                    }
                    else
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d30, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    E_10168121: ;
                        xi_st32(XI_PTR(unsigned char *, ecx), (uint32_t)(0u));
                        xi_st32(XI_PTR(unsigned char *, ecx + 4u), (uint32_t)(0x358637bdu));
                        xi_st32(XI_PTR(unsigned char *, ecx + 8u), (uint32_t)(0u));
                        loc_20 = 1u;
                    }
                }
            }
    E_10168131: ;
            t31 = (ebp & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi + 2u));
            d32 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx)) + (t31 & 0x3fffu) * 0xcu)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx)) + (xi_ld16(XI_PTR(unsigned char *, esi + 4u)) & 0x3fffu) * 0xcu)));
            d33 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx)) + (t31 & 0x3fffu) * 0xcu + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx)) + (xi_ld16(XI_PTR(unsigned char *, esi + 4u)) & 0x3fffu) * 0xcu + 4u)));
            t34 = xi_ld32(XI_PTR(unsigned char *, ebx));
            t35 = xi_ld16(XI_PTR(unsigned char *, esi));
            t36 = xi_ld16(XI_PTR(unsigned char *, esi + 4u));
            d37 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx)) + (t31 & 0x3fffu) * 0xcu + 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx)) + (xi_ld16(XI_PTR(unsigned char *, esi + 4u)) & 0x3fffu) * 0xcu + 8u)));
            d38 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx)) + (xi_ld16(XI_PTR(unsigned char *, esi)) & 0x7fffu) * 0xcu + 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx)) + (t31 & 0x3fffu) * 0xcu + 8u)));
            d39 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx)) + (xi_ld16(XI_PTR(unsigned char *, esi)) & 0x7fffu) * 0xcu + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx)) + (t31 & 0x3fffu) * 0xcu + 4u)));
            d40 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx)) + (xi_ld16(XI_PTR(unsigned char *, esi)) & 0x7fffu) * 0xcu)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx)) + (t31 & 0x3fffu) * 0xcu)));
            arg_0xc = xi_as_u32((float)((float)d37));
            d41 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t34 + (t36 & 0x3fffu) * 0xcu)) - (double)xi_ldf32(XI_PTR(unsigned char *, t34 + (t35 & 0x7fffu) * 0xcu)));
            d42 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t34 + (t36 & 0x3fffu) * 0xcu + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, t34 + (t35 & 0x7fffu) * 0xcu + 4u)));
            d43 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t34 + (t36 & 0x3fffu) * 0xcu + 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, t34 + (t35 & 0x7fffu) * 0xcu + 8u)));
            xi_st16(XI_PTR(unsigned char *, esi + 2u), (uint16_t)(t31 & 0xbfffu));
            d44 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d38 * d38) + xi_fr(pnx_fcw, d39 * d39)) + xi_fr(pnx_fcw, d40 * d40));
            if (d44 == (double)(XI_GLOBAL(float, 0x103295d8u)))
            {
                ecx = t31 & 0xbfffu;
                ebp = t31;
                goto L_1016822f;
            }
            eax = (t34 + (t35 & 0x7fffu) * 0xcu & 0xffff0000u) | (uint16_t)xi_fsw(d44, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
            ecx = t31 & 0xbfffu;
            ebp = t31;
            loc_18_f = d32;
            loc_1c_f = d33;
            loc_c_f = d41;
            loc_10_f = d42;
            loc_14_f = (double)(float)d43;
    E_101681dd: ;
            d45 = (double)xi_as_f32(arg_0xc);
            d46 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d45 * d45) + xi_fr(pnx_fcw, loc_1c_f * loc_1c_f)) + xi_fr(pnx_fcw, loc_18_f * loc_18_f));
            if (d46 == (double)(XI_GLOBAL(float, 0x103295d8u))) goto L_1016822f;
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d46, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    E_10168206: ;
            d47 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_14_f * loc_14_f) + xi_fr(pnx_fcw, loc_10_f * loc_10_f)) + xi_fr(pnx_fcw, loc_c_f * loc_c_f));
            if (d47 != (double)(XI_GLOBAL(float, 0x103295d8u))) goto L_10168236;
L_1016822f: ;
    E_1016822f: ;
            xi_st16(XI_PTR(unsigned char *, esi + 2u), (uint16_t)((uint16_t)((ecx & 0xffff00ffu) | (ecx >> 8u | 0x40u) << 8u)));
L_10168236: ;
    E_10168236: ;
            if ((int32_t)(loc_8 + 1u) < (int16_t)xi_ld16(XI_PTR(unsigned char *, ebx + 0xcu)))
            {
                eax = loc_8 + 1u;
                esi = esi + 8u;
                loc_8 = loc_8 + 1u;
                goto L_101680af;
            }
    E_1016824e: ;
        }
    E_10168256: ;
        t48 = arg_0x10 + 1u;
        t49 = xi_ld16(XI_PTR(unsigned char *, ebx + 0xcu));
        t50 = xi_ld32(XI_PTR(unsigned char *, ebx + 8u));
        t51 = arg_0x10;
        t52 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
        arg_0x10 = t48;
        if ((int32_t)(t51 + 1u) < (int32_t)t52)
        {
            ebx = t50 + (uint32_t)(int16_t)t49 * 8u;
            goto L_1016807c;
        }
        edx = (uint32_t)(int16_t)t49;
    E_10168274: ;
L_10168276: ;
    E_10168276: ;
        t53 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
        t54 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
        arg_0x10 = 0u;
        if ((int32_t)t54 <= 0) goto L_101682eb;
        ecx = t53;
        esi = 0u;
L_10168288: ;
    E_10168288: ;
        if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, ecx)) & 0x7ffu) <= 0)
        {
            eax = ecx + 4u;
        }
        else
        {
            eax = ecx + 4u;
            ecx = xi_ld32(XI_PTR(unsigned char *, ecx)) & 0x7ffu;
    E_10168295: ;
            edx = ecx;
L_10168297: ;
    E_10168297: ;
            if (xi_ld32(XI_PTR(unsigned char *, eax)) == 0u)
            {
    E_101682a6: ;
                esi = 1u;
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax));
    E_1016829d: ;
                t55 = ecx + xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
                xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(t55));
            }
    E_101682ab: ;
            if (xi_ld32(XI_PTR(unsigned char *, eax + 4u)) == 0u)
            {
    E_101682bc: ;
                esi = 1u;
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
    E_101682b2: ;
                t56 = ecx + xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
                xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(t56));
            }
    E_101682c1: ;
            if (edx != 1u)
            {
                eax = eax + 8u;
                edx = edx - 1u;
                goto L_10168297;
            }
            eax = eax + 8u;
        }
    E_101682c7: ;
        t57 = arg_0x10 + 1u;
        t58 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
        t59 = arg_0x10;
        arg_0x10 = t57;
        if ((int32_t)(t59 + 1u) < (int32_t)t58)
        {
            ecx = eax + 4u;
            goto L_10168288;
        }
        ecx = eax + 4u;
        eax = t57;
        edx = t58;
    E_101682da: ;
        if (esi != 0u)
        {
    E_101682de: ;
            *out_edx = edx;
            ErrorReport_NoOpVarargsA();
            t60 = (*out_edx);
            edx = t60;
        }
L_101682eb: ;
    E_101682eb: ;
        t61 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
        t62 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
        arg_0x10 = 0u;
        if ((int32_t)t62 <= 0)
        {
            ecx = t62;
        }
        else
        {
            eax = t61;
    E_10168301: ;
L_10168305: ;
    E_10168305: ;
            if (xi_ld32(XI_PTR(unsigned char *, eax + 0xa8u)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0xa8u));
    E_1016830f: ;
                t63 = ecx + xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
                xi_st32(XI_PTR(unsigned char *, eax + 0xa8u), (uint32_t)(t63));
                edx = t63;
            }
    E_1016831a: ;
            if (xi_ld8(XI_PTR(unsigned char *, eax + 0xacu)) == 0u)
            {
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0xacu));
            }
            else
            {
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0xacu));
    E_10168324: ;
                if ((xi_ld32(XI_PTR(unsigned char *, eax + 0xa4u)) & 0x10000000u) == 0u)
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0xa4u));
    E_10168332: ;
                    t64 = xi_ld8(XI_PTR(unsigned char *, arg2 + (uint8_t)edx - 1u));
                    xi_st8(XI_PTR(unsigned char *, eax + 0xacu), (uint8_t)((uint8_t)(t64 + 1u)));
                    xi_st32(XI_PTR(unsigned char *, eax + 0xa4u), (uint32_t)(ecx | 0x10000000u));
                    edx = (t64 & 0xffffff00u) | (uint8_t)(t64 + 1u);
                }
            }
    E_10168350: ;
            if (xi_ld8(XI_PTR(unsigned char *, eax + 0xadu)) == 0u)
            {
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0xadu));
            }
            else
            {
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0xadu));
    E_1016835a: ;
                if ((xi_ld32(XI_PTR(unsigned char *, eax + 0xa4u)) & 0x20000000u) == 0u)
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0xa4u));
    E_10168368: ;
                    t65 = xi_ld8(XI_PTR(unsigned char *, arg2 + (uint8_t)edx - 1u));
                    xi_st8(XI_PTR(unsigned char *, eax + 0xadu), (uint8_t)((uint8_t)(t65 + 1u)));
                    xi_st32(XI_PTR(unsigned char *, eax + 0xa4u), (uint32_t)(ecx | 0x20000000u));
                    edx = (t65 & 0xffffff00u) | (uint8_t)(t65 + 1u);
                }
            }
    E_10168386: ;
            if (xi_ld8(XI_PTR(unsigned char *, eax + 0xaeu)) == 0u)
            {
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0xaeu));
            }
            else
            {
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0xaeu));
    E_10168390: ;
                if ((xi_ld32(XI_PTR(unsigned char *, eax + 0xa4u)) & 0x40000000u) == 0u)
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0xa4u));
    E_1016839e: ;
                    t66 = xi_ld8(XI_PTR(unsigned char *, arg2 + (uint8_t)edx - 1u));
                    xi_st8(XI_PTR(unsigned char *, eax + 0xaeu), (uint8_t)((uint8_t)(t66 + 1u)));
                    xi_st32(XI_PTR(unsigned char *, eax + 0xa4u), (uint32_t)(ecx | 0x40000000u));
                    edx = (t66 & 0xffffff00u) | (uint8_t)(t66 + 1u);
                }
            }
    E_101683bc: ;
            if (xi_ld8(XI_PTR(unsigned char *, eax + 0xafu)) != 0u)
            {
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0xafu));
    E_101683c6: ;
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax + 0xa4u)) >= 0)
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0xa4u));
    E_101683d0: ;
                    xi_st8(XI_PTR(unsigned char *, eax + 0xafu), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2 + (uint8_t)edx - 1u)) + 1u)));
                    xi_st32(XI_PTR(unsigned char *, eax + 0xa4u), (uint32_t)(ecx | 0x80000000u));
                }
            }
    E_101683ee: ;
            t67 = arg_0x10 + 1u;
            t68 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u));
            t69 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
            t70 = arg_0x10;
            arg_0x10 = t67;
            if ((int32_t)(t70 + 1u) < (int32_t)t69)
            {
                eax = eax + t68;
                edx = t69;
                goto L_10168305;
            }
            ecx = t67;
            edx = t69;
        }
    E_10168407: ;
        if (xi_ld32(XI_PTR(unsigned char *, arg1)) == 1u)
        {
    E_1016840d: ;
            if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u)) * xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu))) <= 0)
            {
                edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
                goto L_10168431;
            }
            eax = 0u;
            edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
            esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u)) * xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
L_1016841d: ;
    E_1016841d: ;
            if (xi_ld32(XI_PTR(unsigned char *, eax * 4u + edx)) == 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax * 4u + edx));
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax * 4u + edx));
    E_10168424: ;
                t71 = ecx + xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
                xi_st32(XI_PTR(unsigned char *, eax * 4u + edx), (uint32_t)(t71));
            }
    E_1016842c: ;
            if ((int32_t)(eax + 1u) < (int32_t)esi)
            {
                eax = eax + 1u;
                goto L_1016841d;
            }
        }
L_10168431: ;
    E_10168431: ;
        t72 = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(t72));
        if (loc_20 != 0u)
        {
            eax = loc_20;
    E_10168440: ;
            ErrorReport_NoOpVarargsA();
        }
    }
    E_1016844d: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101680af: ;
    E_101680af: ;
    goto L_101680b1;
    return;
}
