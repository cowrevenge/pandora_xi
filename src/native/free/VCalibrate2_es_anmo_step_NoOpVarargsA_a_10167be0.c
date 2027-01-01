/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10167be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_es_anmo_step_NoOpVarargsA_a_10167be0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "free_ftol_10311c6c_10311c6c.h"

void VCalibrate2_es_anmo_step_NoOpVarargsA_a(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    double d14;
    double d20;
    double d7;
    double d8;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10167bfeu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167bfe;
    case 0x10167c1cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167c1c;
    case 0x10167c40u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167c40;
    case 0x10167c43u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167c43;
    case 0x10167c5du: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167c5d;
    case 0x10167c63u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167c63;
    case 0x10167c68u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167c68;
    case 0x10167c6fu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167c6f;
    case 0x10167c74u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167c74;
    case 0x10167c7bu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167c7b;
    case 0x10167c8au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167c8a;
    case 0x10167c9au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167c9a;
    case 0x10167caau: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167caa;
    case 0x10167cbeu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167cbe;
    case 0x10167cceu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167cce;
    case 0x10167cd2u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167cd2;
    case 0x10167cefu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167cef;
    case 0x10167d09u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167d09;
    case 0x10167d0fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167d0f;
    case 0x10167d13u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167d13;
    case 0x10167db4u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167db4;
    case 0x10167dc8u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167dc8;
    case 0x10167dccu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167dcc;
    case 0x10167dceu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167dce;
    case 0x10167ddau: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167dda;
    case 0x10167ddcu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167ddc;
    case 0x10167de6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167de6;
    case 0x10167df0u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167df0;
    case 0x10167df8u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167df8;
    case 0x10167dffu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167dff;
    case 0x10167e0au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167e0a;
    case 0x10167e12u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167e12;
    case 0x10167e28u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167e28;
    case 0x10167e36u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167e36;
    case 0x10167e54u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167e54;
    case 0x10167e5eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167e5e;
    case 0x10167e6cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167e6c;
    case 0x10167e8au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167e8a;
    case 0x10167e94u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167e94;
    case 0x10167ea2u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167ea2;
    case 0x10167ec4u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167ec4;
    case 0x10167eceu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167ece;
    case 0x10167ed8u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167ed8;
    case 0x10167efau: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167efa;
    case 0x10167f0cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-20))); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167f0c;
    case 0x10167f2bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167f2b;
    case 0x10167f33u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167f33;
    case 0x10167f40u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10167f40;
    default: break;
    }

    t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xcu));
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0xcu)) != 0u)
    {
        ecx = t1;
        loc_8 = t1;
    E_10167bfe: ;
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx)) <= 0)
        {
            ebx = t2;
            loc_c = t2;
            goto L_10167cef;
        }
        edx = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u)) + xi_ld32(XI_PTR(unsigned char *, ecx + 4u));
        ebx = t2;
        loc_c = t2;
        loc_1c = 0u;
L_10167c1c: ;
    E_10167c1c: ;
        t3 = ebx + xi_ld32(XI_PTR(unsigned char *, edx + 4u));
        t4 = xi_ld32(XI_PTR(unsigned char *, edx + 8u));
        t5 = xi_ld32(XI_PTR(unsigned char *, edx));
        xi_st32(XI_PTR(unsigned char *, edx + 4u), (uint32_t)(t3));
        xi_st32(XI_PTR(unsigned char *, edx + 8u), (uint32_t)(ebx + t4));
        t6 = xi_ld16(XI_PTR(unsigned char *, edx + 0xcu));
        xi_st32(XI_PTR(unsigned char *, edx), (uint32_t)(ebx + t5));
        if ((int16_t)t6 > 0)
        {
            eax = ebx + t4;
    E_10167c40: ;
            ebp = 0u;
            esi = eax + 6u;
L_10167c43: ;
    E_10167c43: ;
            if (xi_ld32(XI_PTR(unsigned char *, (xi_ld16(XI_PTR(unsigned char *, esi)) & 0x7fffu) * 0xcu + xi_ld32(XI_PTR(unsigned char *, edx + 4u)))) != 0xffc00000u)
            {
                ecx = (xi_ld16(XI_PTR(unsigned char *, esi)) & 0x7fffu) * 0xcu + xi_ld32(XI_PTR(unsigned char *, edx + 4u));
            }
            else
            {
                ecx = (xi_ld16(XI_PTR(unsigned char *, esi)) & 0x7fffu) * 0xcu + xi_ld32(XI_PTR(unsigned char *, edx + 4u));
    E_10167c5d: ;
                xi_st32(XI_PTR(unsigned char *, ecx), (uint32_t)(0u));
            }
    E_10167c63: ;
            if (xi_ld32(XI_PTR(unsigned char *, ecx + 4u)) == 0xffc00000u)
            {
    E_10167c68: ;
                xi_st32(XI_PTR(unsigned char *, ecx + 4u), (uint32_t)(0u));
            }
    E_10167c6f: ;
            if (xi_ld32(XI_PTR(unsigned char *, ecx + 8u)) == 0xffc00000u)
            {
    E_10167c74: ;
                xi_st32(XI_PTR(unsigned char *, ecx + 8u), (uint32_t)(0u));
            }
    E_10167c7b: ;
            if ((double)xi_ldf32(XI_PTR(unsigned char *, ecx)) == (double)(XI_GLOBAL(float, 0x103295d8u)))
            {
                eax = (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) | 0xffc00000u;
    E_10167c8a: ;
                d7 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 4u));
                if (d7 == (double)(XI_GLOBAL(float, 0x103295d8u)))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    E_10167c9a: ;
                    d8 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 8u));
                    if (d8 == (double)(XI_GLOBAL(float, 0x103295d8u)))
                    {
    E_10167caa: ;
                        xi_st32(XI_PTR(unsigned char *, ecx), (uint32_t)(0u));
                        xi_st32(XI_PTR(unsigned char *, ecx + 4u), (uint32_t)(0x358637bdu));
                        xi_st32(XI_PTR(unsigned char *, ecx + 8u), (uint32_t)(0u));
                    }
                }
            }
    E_10167cbe: ;
            if ((int32_t)(ebp + 1u) < (int16_t)xi_ld16(XI_PTR(unsigned char *, edx + 0xcu)))
            {
                eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edx + 0xcu));
                ebp = ebp + 1u;
                esi = esi + 8u;
                goto L_10167c43;
            }
    E_10167cce: ;
            ecx = loc_8;
        }
    E_10167cd2: ;
        if ((int32_t)(loc_1c + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ecx)))
        {
            edx = xi_ld32(XI_PTR(unsigned char *, edx + 8u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edx + 0xcu)) * 8u;
            loc_1c = loc_1c + 1u;
            goto L_10167c1c;
        }
L_10167cef: ;
    E_10167cef: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ecx + 8u)) > 0)
        {
            ebp = ebx + xi_ld32(XI_PTR(unsigned char *, ecx + 0xcu));
    E_10167d09: ;
            loc_1c = 0u;
            loc_10 = 0u;
L_10167d13: ;
    E_10167d13: ;
            t9 = xi_ld32(XI_PTR(unsigned char *, ebp)) & 0x7ffu;
            t10 = xi_ld32(XI_PTR(unsigned char *, ebp)) | 0x1000u;
            xi_st32(XI_PTR(unsigned char *, ebp), (uint32_t)(t10));
            t11 = ((uint32_t)((int32_t)t10 >> 0x17u) & 0x1ffu) << 2u;
            t12 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu));
            t13 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x14u));
            d14 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
            xi_fpush(pnx_st, pnx_top, d14);
            t15 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t16 = t11 + t15 + ((uint32_t)((int32_t)(t11 + t15 - (uint32_t)((int32_t)(t12 * t13 - (uint32_t)((int32_t)(t12 * t13) >> 0x1fu)) >> 1u)) >> 0x1fu) & 3u) - (uint32_t)((int32_t)(t12 * t13 - (uint32_t)((int32_t)(t12 * t13) >> 0x1fu)) >> 1u);
            t17 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x18u));
            t18 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x10u));
            t19 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
            d20 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
            xi_fpush(pnx_st, pnx_top, d20);
            t21 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t22 = (uint32_t)((int32_t)(t21 + ((uint32_t)((int32_t)t10 >> 0xeu) & 0x1ffu) * 4u + ((uint32_t)((int32_t)(t21 + ((uint32_t)((int32_t)t10 >> 0xeu) & 0x1ffu) * 4u - (uint32_t)((int32_t)(t17 * t18 - (uint32_t)((int32_t)(t17 * t18) >> 0x1fu)) >> 1u)) >> 0x1fu) & 3u) - (uint32_t)((int32_t)(t17 * t18 - (uint32_t)((int32_t)(t17 * t18) >> 0x1fu)) >> 1u)) >> 2u);
            if (xi_ld32(XI_PTR(unsigned char *, t22 * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u)) + (uint32_t)((int32_t)t16 >> 2u) * t19 * 4u)) == 0u)
            {
                edx = (uint32_t)((int32_t)(t21 + ((uint32_t)((int32_t)t10 >> 0xeu) & 0x1ffu) * 4u - (uint32_t)((int32_t)(t17 * t18 - (uint32_t)((int32_t)(t17 * t18) >> 0x1fu)) >> 1u)) >> 0x1fu) & 3u;
                edi = t22 * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u)) + (uint32_t)((int32_t)t16 >> 2u) * t19 * 4u;
                loc_18 = ebp + 4u;
                loc_4 = t9;
                goto L_10167dcc;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, t22 * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u)) + (uint32_t)((int32_t)t16 >> 2u) * t19 * 4u));
            loc_18 = ebp + 4u;
            loc_4 = t9;
L_10167db4: ;
    E_10167db4: ;
            if (xi_ld32(XI_PTR(unsigned char *, eax + (xi_ld32(XI_PTR(unsigned char *, eax)) & 0x7ffu) * 8u + 4u)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax + (xi_ld32(XI_PTR(unsigned char *, eax)) & 0x7ffu) * 8u + 4u));
                goto L_10167db4;
            }
            ecx = eax + (xi_ld32(XI_PTR(unsigned char *, eax)) & 0x7ffu) * 8u + 4u;
            edx = xi_ld32(XI_PTR(unsigned char *, eax)) & 0x7ffu;
    E_10167dc8: ;
            xi_st32(XI_PTR(unsigned char *, ecx), (uint32_t)(ebp));
L_10167dce: ;
    E_10167dce: ;
            if ((int32_t)loc_4 > 0)
            {
                eax = loc_4;
    E_10167dda: ;
                esi = eax;
L_10167ddc: ;
    E_10167ddc: ;
                if (xi_ld32(XI_PTR(unsigned char *, loc_18)) == 0u)
                {
                    ecx = loc_18;
    E_10167df0: ;
                    loc_10 = 1u;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, loc_18));
                    ecx = loc_18;
    E_10167de6: ;
                    xi_st32(XI_PTR(unsigned char *, ecx), (uint32_t)(eax + loc_c));
                    edx = loc_c;
                }
    E_10167df8: ;
                if (xi_ld32(XI_PTR(unsigned char *, ecx + 4u)) == 0u)
                {
    E_10167e0a: ;
                    loc_10 = 1u;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, ecx + 4u));
    E_10167dff: ;
                    xi_st32(XI_PTR(unsigned char *, ecx + 4u), (uint32_t)(eax + loc_c));
                    edx = loc_c;
                }
    E_10167e12: ;
                t23 = xi_ld32(XI_PTR(unsigned char *, ecx));
                xi_st32(XI_PTR(unsigned char *, t23 + 0xa8u), (uint32_t)(arg3));
                if (xi_ld8(XI_PTR(unsigned char *, t23 + 0xacu)) == 0u)
                {
                    eax = t23;
                }
                else
                {
                    eax = t23;
                    ecx = (arg3 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t23 + 0xacu));
    E_10167e28: ;
                    if ((xi_ld32(XI_PTR(unsigned char *, eax + 0xa4u)) & 0x10000000u) != 0u)
                    {
                        edx = xi_ld32(XI_PTR(unsigned char *, eax + 0xa4u));
                    }
                    else
                    {
                        edx = xi_ld32(XI_PTR(unsigned char *, eax + 0xa4u));
    E_10167e36: ;
                        xi_st8(XI_PTR(unsigned char *, eax + 0xacu), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2 + (uint8_t)ecx - 1u)) + 1u)));
                        xi_st32(XI_PTR(unsigned char *, eax + 0xa4u), (uint32_t)(edx | 0x10000000u));
                        edx = edx | 0x10000000u;
                    }
                }
    E_10167e54: ;
                if (xi_ld8(XI_PTR(unsigned char *, eax + 0xadu)) == 0u)
                {
                    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0xadu));
                }
                else
                {
                    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0xadu));
    E_10167e5e: ;
                    if ((xi_ld32(XI_PTR(unsigned char *, eax + 0xa4u)) & 0x20000000u) == 0u)
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0xa4u));
    E_10167e6c: ;
                        t24 = xi_ld8(XI_PTR(unsigned char *, arg2 + (uint8_t)edx - 1u));
                        xi_st8(XI_PTR(unsigned char *, eax + 0xadu), (uint8_t)((uint8_t)(t24 + 1u)));
                        xi_st32(XI_PTR(unsigned char *, eax + 0xa4u), (uint32_t)(ecx | 0x20000000u));
                        edx = (t24 & 0xffffff00u) | (uint8_t)(t24 + 1u);
                    }
                }
    E_10167e8a: ;
                if (xi_ld8(XI_PTR(unsigned char *, eax + 0xaeu)) == 0u)
                {
                    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0xaeu));
                }
                else
                {
                    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0xaeu));
    E_10167e94: ;
                    if ((xi_ld32(XI_PTR(unsigned char *, eax + 0xa4u)) & 0x40000000u) == 0u)
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0xa4u));
    E_10167ea2: ;
                        t25 = xi_ld8(XI_PTR(unsigned char *, arg2 + (uint8_t)edx - 1u));
                        xi_st8(XI_PTR(unsigned char *, eax + 0xaeu), (uint8_t)((uint8_t)(t25 + 1u)));
                        xi_st32(XI_PTR(unsigned char *, eax + 0xa4u), (uint32_t)(ecx | 0x40000000u));
                        edx = (t25 & 0xffffff00u) | (uint8_t)(t25 + 1u);
                    }
                }
    E_10167ec4: ;
                if (xi_ld8(XI_PTR(unsigned char *, eax + 0xafu)) == 0u)
                {
                    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0xafu));
                }
                else
                {
                    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 0xafu));
    E_10167ece: ;
                    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax + 0xa4u)) >= 0)
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0xa4u));
    E_10167ed8: ;
                        t26 = xi_ld8(XI_PTR(unsigned char *, arg2 + (uint8_t)edx - 1u));
                        xi_st8(XI_PTR(unsigned char *, eax + 0xafu), (uint8_t)((uint8_t)(t26 + 1u)));
                        xi_st32(XI_PTR(unsigned char *, eax + 0xa4u), (uint32_t)(ecx | 0x80000000u));
                        edx = (t26 & 0xffffff00u) | (uint8_t)(t26 + 1u);
                    }
                }
    E_10167efa: ;
                if (esi != 1u)
                {
                    esi = esi - 1u;
                    loc_18 = loc_18 + 8u;
                    goto L_10167ddc;
                }
                loc_18 = loc_18 + 8u;
            }
    E_10167f0c: ;
            if ((int32_t)(loc_1c + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, loc_8 + 8u)))
            {
                ebp = loc_18 + 4u;
                loc_1c = loc_1c + 1u;
                goto L_10167d0f;
            }
            ecx = loc_8;
            edx = xi_ld32(XI_PTR(unsigned char *, loc_8 + 8u));
    E_10167f2b: ;
            if (loc_10 != 0u)
            {
                eax = loc_10;
    E_10167f33: ;
                ErrorReport_NoOpVarargsA();
            }
        }
    }
    E_10167f40: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10167d0f: ;
    E_10167d0f: ;
    goto L_10167d13;
L_10167dcc: ;
    E_10167dcc: ;
    xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(ebp));
    goto L_10167dce;
    return;
}
