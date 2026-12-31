/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003ba20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmAttachments_MakeEIDPoint_1003ba20.h"
#include "KO_LineCollision_PfPfiii_10181590_10181590.h"
#include "camera_manager_get_current_camera_10015250.h"

uint32_t YmAttachments_MakeEIDPoint(uint32_t pnx_entry, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x68u;
double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d40;
    double d44;
    double d45;
    double d50;
    double d52;
    double d54;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t4;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t51;
    uint32_t t53;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    double x2;
    ;
;
    switch (pnx_entry)
    {
    case 0x1003ba32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebx = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_1003ba32;
    case 0x1003ba5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1003ba5d;
    case 0x1003ba6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1003ba6b;
    case 0x1003ba7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1003ba7d;
    case 0x1003ba99u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebx = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_1003ba99;
    case 0x1003bab1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1003bab1;
    case 0x1003bac9u: edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1003bac9;
    case 0x1003bad0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1003bad0;
    case 0x1003bad8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1003bad8;
    case 0x1003baefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1003baef;
    case 0x1003baf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1003baf7;
    case 0x1003bb0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1003bb0e;
    case 0x1003bb16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1003bb16;
    case 0x1003bb27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1003bb27;
    case 0x1003bb75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1003bb75;
    case 0x1003bb7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1003bb7d;
    case 0x1003bb8eu: edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1003bb8e;
    case 0x1003bb93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1003bb93;
    case 0x1003bb9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1003bb9f;
    case 0x1003bbabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1003bbab;
    case 0x1003bbb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1003bbb7;
    case 0x1003bbc0u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1003bbc0;
    case 0x1003bbccu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1003bbcc;
    case 0x1003bbd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_1003bbd6;
    case 0x1003bbe6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_1003bbe6;
    case 0x1003bbf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_1003bbf7;
    case 0x1003bc08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1003bc08;
    case 0x1003bc0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1003bc0f;
    case 0x1003bc1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1003bc1c;
    case 0x1003bc2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1003bc2c;
    case 0x1003bc87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1003bc87;
    case 0x1003bc92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1003bc92;
    case 0x1003bcb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1003bcb0;
    case 0x1003bcb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1003bcb2;
    case 0x1003bcbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1003bcbc;
    case 0x1003bccau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1003bcca;
    case 0x1003bcd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1003bcd1;
    case 0x1003bcd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1003bcd8;
    case 0x1003bcdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1003bcdf;
    case 0x1003bce6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1003bce6;
    case 0x1003bcedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1003bced;
    case 0x1003bcf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1003bcf4;
    case 0x1003bcf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1003bcf9;
    case 0x1003bcfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1003bcfd;
    case 0x1003bd11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1003bd11;
    case 0x1003bd21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1003bd21;
    case 0x1003bd39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_1003bd39;
    default: break;
    }
E_1003ba20:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_edi));
    if (arg_0x14 == 0u)
    {
E_1003ba99:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        edx = in_edx;
        ebp = in_ebp;
        loc_50 = in_ebx;
        loc_54 = in_esi;
        loc_58 = in_edi;
        loc_18 = 0u;
        loc_1c = 0u;
        loc_20 = 0u;
    }
    else
    {
        ebx = arg_0x14;
E_1003ba32:
        xi_st32(pnx_sp0 + (-92), (uint32_t)(in_ebp));
        t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
        t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704), (uint32_t)(t1));
        *out_eax = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
        t3 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        t4 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
        t5 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);

        t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg3));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
        ebp = t5;
        edi = t2;
E_1003ba5d:
        t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(t8));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(edi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);

        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebp) + (100))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(t8));
E_1003ba6b:
        xi_st32(pnx_sp0 + (-96), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
        t9 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);

        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (80))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(ebx));
        t10 = (*out_edx);
        edx = t10;
E_1003ba7d:
        t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
        t12 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        t13 = xi_ld32(pnx_sp0 + (-92));
        xi_st32(XI_PTR(unsigned char *, t12) + (2704), (uint32_t)(t11));
        xi_st32(XI_PTR(unsigned char *, t11 * 4u + t12 + 0xa10u), (uint32_t)(edi));
        ebp = t13;
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
    }
E_1003bab1:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3f800000u));
    if (arg2 - 0x30u > 0xcu)
    {
        eax = arg2;
        goto L_1003bcf9;
    }
E_1003bac9:
    t14 = xi_ld32(XI_PTR(unsigned char *, 0x1003bd50u + arg2 * 4u - 0xc0u));
    switch (t14 - XI_RD)
    {
    case 0x1003bad0u: goto L_1003bad0;
    case 0x1003baefu: goto L_1003baef;
    case 0x1003bb0eu: goto L_1003bb0e;
    case 0x1003bb8eu: goto L_1003bb8e;
    case 0x1003bbc0u: goto L_1003bbc0;
    case 0x1003bccau: goto L_1003bcca;
    case 0x1003bcd1u: goto L_1003bcd1;
    case 0x1003bcd8u: goto L_1003bcd8;
    case 0x1003bcdfu: goto L_1003bcdf;
    case 0x1003bce6u: goto L_1003bce6;
    case 0x1003bcedu: goto L_1003bced;
    case 0x1003bcf4u: goto L_1003bcf4;
    default: XI_TRAP(0x1003bac9u, "switch");
    }
    return 0;
L_1003bad0: ;
E_1003bad0:
    if (arg3 == 0u) goto L_1003bcfd;
E_1003bad8:
    x2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (1604));
    x1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (1600));
    x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (1596));
L_1003bd39: ;
E_1003bd39:
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (float)((float)x0));
    t59 = xi_ld32(pnx_sp0 + (-80));
    t60 = xi_ld32(pnx_sp0 + (-84));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (float)((float)x1));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (float)((float)x2));
    *out_ebx = t59;
    *out_esi = t60;
    *out_edi = loc_58;
    *out_ebp = ebp;
    *out_edx = edx;
    return arg1;
L_1003baef: ;
E_1003baef:
    if (arg3 == 0u) goto L_1003bcfd;
E_1003baf7:
    x2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (1620));
    x1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (1616));
    x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (1612));
    goto L_1003bd39;
L_1003bb0e: ;
E_1003bb0e:
    if (arg3 == 0u) goto L_1003bcfd;
E_1003bb16:
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    pnx_esp = pnx_sp0_src - 0x58u;

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg3) + (0))) + (452))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg3), 0u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
E_1003bb27:
    t49 = xi_ld32(pnx_sp0 + (-64));
    d50 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-60)) - (double)(XI_GLOBAL(float, 0x1032961cu)));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t49));
    t51 = xi_ld32(pnx_sp0 + (-56));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t51));
    d52 = (double)xi_ldf32(pnx_sp0 + (-60));
    xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d50));
    t53 = xi_ld32(pnx_sp0 + (-52));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t53));
    d54 = xi_fr(pnx_fcw, d52 + (double)(XI_GLOBAL(float, 0x1032a3e8u)));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d54));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    pnx_esp = pnx_sp0_src - 0x58u;

    t55 = (KO_LineCollision_PfPfiii_10181590((XI_GLOBAL(uint32_t, 0x10631f24u)), ebp, ebx, edi, 0u, 0u, (pnx_esp - 0x10u), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t56 = (*out_edx);
    eax = t55;
    edx = t56;
E_1003bb75:
    if ((uint8_t)eax == 0u)
    {
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        goto L_1003bcfd;
    }
E_1003bb7d:
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    x2 = (double)xi_ldf32(pnx_sp0 + (-40));
    x1 = (double)xi_ldf32(pnx_sp0 + (-44));
    x0 = (double)xi_ldf32(pnx_sp0 + (-48));
    goto L_1003bd39;
L_1003bb8e: ;
E_1003bb8e:
    *out_eax = arg2;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x58u;

    t23 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
E_1003bb93:
    t25 = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t25));
    *out_eax = eax;
    *out_ecx = t25;
    pnx_esp = pnx_sp0_src - 0x58u;

    t26 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t27 = (*out_ecx);
    eax = t26;
    ecx = t27;
E_1003bb9f:
    t28 = xi_ld32(XI_PTR(unsigned char *, eax) + (72));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t28));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t28;
    pnx_esp = pnx_sp0_src - 0x58u;

    t29 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_1003bbab:
    t32 = xi_ld32(XI_PTR(unsigned char *, eax) + (76));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t32));
    *out_eax = t32;
    pnx_esp = pnx_sp0_src - 0x58u;

    t33 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t33;
E_1003bbb7:
    t34 = xi_ld32(XI_PTR(unsigned char *, eax) + (80));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t34));
L_1003bc0f: ;
E_1003bc0f:
    arg_0x14 = (uint32_t)(0x4b7fffffu);
    edi = 0xdu;
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_1003bc1c: ;
E_1003bc1c:
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
    pnx_esp = pnx_sp0_src - 0x58u;

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg3) + (0))) + (452))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
E_1003bc2c:
    d35 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-48)) + (double)xi_ldf32(pnx_sp0 + (-32)));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-76))));
    xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)d35));
    d36 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-44)) + (double)xi_ldf32(pnx_sp0 + (-28)));
    xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)d36));
    d37 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-40)) + (double)xi_ldf32(pnx_sp0 + (-24)));
    xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d37));
    d38 = xi_fr(pnx_fcw, (double)(float)d35 - (double)xi_ldf32(pnx_sp0 + (-64)));
    xi_stf32(pnx_sp0 + (-76), (float)((float)(double)(float)d38));
    d39 = xi_fr(pnx_fcw, (double)(float)d36 - (double)xi_ldf32(pnx_sp0 + (-60)));
    xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)d39));
    d40 = xi_fr(pnx_fcw, (double)(float)d37 - (double)xi_ldf32(pnx_sp0 + (-56)));
    xi_stf32(pnx_sp0 + (-68), (float)((float)(double)(float)d40));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-76));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    t41 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    pnx_esp = pnx_sp0_src - 0x58u;

    t42 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t41) + (148))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-76))));
    t43 = (*out_edx);
    d44 = xi_fpop(pnx_st, pnx_top);
    eax = t42;
    edx = t43;
    x0 = d44;
E_1003bc87:
    d45 = (double)arg_0x14;
    if (!(x0 < d45))
    {
E_1003bcb0:
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
    else
    {
E_1003bc92:
        t46 = xi_ld32(pnx_sp0 + (-48));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t46));
        t47 = xi_ld32(pnx_sp0 + (-40));
        t48 = xi_ld32(pnx_sp0 + (-44));
        arg_0x14 = (float)((float)x0);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t48));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t47));
        edx = t48;
        loc_10 = t46;
        loc_c = t48;
        loc_8 = t47;
    }
E_1003bcb2:
    if ((int32_t)(edi + 1u) <= 20)
    {
        edi = edi + 1u;
        goto L_1003bc1c;
    }
E_1003bcbc:
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    x2 = cow_bits2f(loc_8);
    x1 = cow_bits2f(loc_c);
    x0 = cow_bits2f(loc_10);
    goto L_1003bd39;
L_1003bbc0: ;
E_1003bbc0:
    if (arg4 == 0u) goto L_1003bcfd;
E_1003bbcc:
    *out_eax = arg2;
    pnx_esp = pnx_sp0_src - 0x58u;

    t15 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg4) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg4));
    eax = t15;
E_1003bbd6:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-64), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t16 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = pnx_sp0_src - 0x58u;

    t17 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg4) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg4));
    eax = t17;
E_1003bbe6:
    t18 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t18));
    *out_eax = t18;
    pnx_esp = pnx_sp0_src - 0x58u;

    t19 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg4) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg4));
    eax = t19;
E_1003bbf7:
    t20 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t20));
    *out_eax = t20;
    pnx_esp = pnx_sp0_src - 0x58u;

    t21 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg4) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg4));
    eax = t21;
E_1003bc08:
    t22 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t22));
    goto L_1003bc0f;
L_1003bcca: ;
E_1003bcca:
    eax = 0x7eu;
L_1003bcf9: ;
E_1003bcf9:
    if (arg3 != 0u) goto L_1003bd11;
L_1003bcfd: ;
E_1003bcfd:
    x2 = (double)(XI_GLOBAL(float, 0x103295d8u));
    x1 = (double)(XI_GLOBAL(float, 0x103295d8u));
    x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    goto L_1003bd39;
L_1003bcd1: ;
E_1003bcd1:
    eax = 0x7fu;
    goto L_1003bcf9;
L_1003bcd8: ;
E_1003bcd8:
    eax = 0x66u;
    goto L_1003bcf9;
L_1003bcdf: ;
E_1003bcdf:
    eax = 0x67u;
    goto L_1003bcf9;
L_1003bce6: ;
E_1003bce6:
    eax = 0x68u;
    goto L_1003bcf9;
L_1003bced: ;
E_1003bced:
    eax = 0x69u;
    goto L_1003bcf9;
L_1003bcf4: ;
E_1003bcf4:
    eax = 0x6au;
    goto L_1003bcf9;
L_1003bd11: ;
E_1003bd11:
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    t57 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    pnx_esp = pnx_sp0_src - 0x58u;

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t57) + (452))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    t58 = (*out_edx);
    edx = t58;
E_1003bd21:
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    x2 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-56)) + (double)xi_ldf32(pnx_sp0 + (-24)));
    x1 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-60)) + (double)xi_ldf32(pnx_sp0 + (-28)));
    x0 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-64)) + (double)xi_ldf32(pnx_sp0 + (-32)));
    goto L_1003bd39;
}
