/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003ba20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmAttachments_MakeEIDPoint_1003ba20.h"
#include "KO_LineCollision_PfPfiii_10181590_10181590.h"
#include "camera_manager_get_current_camera_10015250.h"

uintptr_t YmAttachments_MakeEIDPoint(uint32_t pnx_entry, struct o_1003ba20_1 *arg4, struct o_1003b980_1 *arg1, uintptr_t arg2, struct o_1003ba20_4 *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-76)))
#define l_40 (*(struct o_1003ba20_v338 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(float *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(float *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_n21883 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(float *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(float *)(uintptr_t)(xi_my + (-40)))
#define l_20 (*(struct o_n21882 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_1003ba20_v344 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    _Alignas(16) unsigned char xi_block[272];
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_5c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_4c (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_40 (*(struct o_1003ba20_v338 *)(uintptr_t)(xi_block + XI_BY(40, 80)))
#define l_3c (*(float *)(uintptr_t)(xi_block + XI_BY(44, 88)))
#define l_38 (*(float *)(uintptr_t)(xi_block + XI_BY(48, 96)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(52, 104)))
#define l_30 (*(struct o_n21883 *)(uintptr_t)(xi_block + XI_BY(56, 112)))
#define l_2c (*(float *)(uintptr_t)(xi_block + XI_BY(60, 120)))
#define l_28 (*(float *)(uintptr_t)(xi_block + XI_BY(64, 128)))
#define l_20 (*(struct o_n21882 *)(uintptr_t)(xi_block + XI_BY(72, 144)))
#define l_10 (*(struct o_1003ba20_v344 *)(uintptr_t)(xi_block + XI_BY(88, 176)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(100, 200)))
#endif
    uintptr_t pnx_callee_eax = 0u;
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
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uintptr_t loc_50;
    uintptr_t loc_54;
    uintptr_t loc_58;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    struct o_1003ba20_v286 *t4;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t51;
    uint32_t t53;
    uintptr_t t55;
    uintptr_t t56;
    struct o_1003ba20_v286 *t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    double x1;
    double x2;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebx = l_50.f_0;
            *out_ebx = l_50.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_1003ba32;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1003ba5d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1003ba6b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1003ba7d;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebx = l_50.f_0;
            *out_ebx = l_50.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_1003ba99;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_20 = *(uint32_t *)&l_20.f_0;
            loc_1c = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0;
            loc_18 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_8)->f_0;
            goto E_1003bab1;
        case 7:
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_20 = *(uint32_t *)&l_20.f_0;
            loc_1c = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0;
            loc_18 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_8)->f_0;
            goto E_1003bac9;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_20 = *(uint32_t *)&l_20.f_0;
            loc_1c = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0;
            loc_18 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_8)->f_0;
            goto E_1003bad0;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_20 = *(uint32_t *)&l_20.f_0;
            loc_1c = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0;
            loc_18 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_8)->f_0;
            goto E_1003bad8;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_20 = *(uint32_t *)&l_20.f_0;
            loc_1c = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0;
            loc_18 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_8)->f_0;
            goto E_1003baef;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_20 = *(uint32_t *)&l_20.f_0;
            loc_1c = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0;
            loc_18 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_8)->f_0;
            goto E_1003baf7;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_20 = *(uint32_t *)&l_20.f_0;
            loc_1c = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0;
            loc_18 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_8)->f_0;
            goto E_1003bb0e;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_20 = *(uint32_t *)&l_20.f_0;
            loc_1c = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0;
            loc_18 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_8)->f_0;
            goto E_1003bb16;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1003bb27;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1003bb75;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1003bb7d;
        case 17:
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_20 = *(uint32_t *)&l_20.f_0;
            loc_1c = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0;
            loc_18 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_8)->f_0;
            goto E_1003bb8e;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1003bb93;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1003bb9f;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1003bbab;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1003bbb7;
        case 22:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_20 = *(uint32_t *)&l_20.f_0;
            loc_1c = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0;
            loc_18 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_8)->f_0;
            goto E_1003bbc0;
        case 23:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_20 = *(uint32_t *)&l_20.f_0;
            loc_1c = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0;
            loc_18 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_8)->f_0;
            goto E_1003bbcc;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_1003bbd6;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_1003bbe6;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_1003bbf7;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1003bc08;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1003bc0f;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = *(uint32_t *)&(*((float *)&l_10.a_4[0]));
            loc_8 = *(&l_10.a_4[1]);
            goto E_1003bc1c;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1003bc2c;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1003bc87;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1003bc92;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1003bcb0;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = *(uint32_t *)&(*((float *)&l_10.a_4[0]));
            loc_8 = *(&l_10.a_4[1]);
            goto E_1003bcb2;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = *(uint32_t *)&(*((float *)&l_10.a_4[0]));
            loc_8 = *(&l_10.a_4[1]);
            goto E_1003bcbc;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_20 = *(uint32_t *)&l_20.f_0;
            loc_1c = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0;
            loc_18 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_8)->f_0;
            goto E_1003bcca;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_20 = *(uint32_t *)&l_20.f_0;
            loc_1c = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0;
            loc_18 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_8)->f_0;
            goto E_1003bcd1;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_20 = *(uint32_t *)&l_20.f_0;
            loc_1c = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0;
            loc_18 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_8)->f_0;
            goto E_1003bcd8;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_20 = *(uint32_t *)&l_20.f_0;
            loc_1c = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0;
            loc_18 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_8)->f_0;
            goto E_1003bcdf;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_20 = *(uint32_t *)&l_20.f_0;
            loc_1c = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0;
            loc_18 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_8)->f_0;
            goto E_1003bce6;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_20 = *(uint32_t *)&l_20.f_0;
            loc_1c = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0;
            loc_18 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_8)->f_0;
            goto E_1003bced;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_20 = *(uint32_t *)&l_20.f_0;
            loc_1c = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0;
            loc_18 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_8)->f_0;
            goto E_1003bcf4;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_20 = *(uint32_t *)&l_20.f_0;
            loc_1c = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0;
            loc_18 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_8)->f_0;
            goto E_1003bcf9;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_20 = *(uint32_t *)&l_20.f_0;
            loc_1c = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0;
            loc_18 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_8)->f_0;
            goto E_1003bcfd;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_20 = *(uint32_t *)&l_20.f_0;
            loc_1c = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0;
            loc_18 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_8)->f_0;
            goto E_1003bd11;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1003bd21;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_20 = *(uint32_t *)&l_20.f_0;
            loc_1c = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0;
            loc_18 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_8)->f_0;
            loc_10 = l_10.f_0;
            loc_c = *(uint32_t *)&(*((float *)&l_10.a_4[0]));
            loc_8 = *(&l_10.a_4[1]);
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            (*pnx_top) = ((*pnx_top) + 3u) & 7u;
            goto E_1003bd39;
        default:
            break;
    }
    l_50.f_0 = in_ebx;
    l_54.f_0 = in_esi;
    l_58.f_0 = in_edi;
    if (arg_0x14 == 0)
    {
    E_1003ba99:;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_8)->f_0 = 0u;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0 = 0u;
        *(uint32_t *)&l_20.f_0 = 0u;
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
    E_1003ba32:;
        l_5c.f_0 = in_ebp;
        t1 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
        t2 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
        ((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 = t1;
        *out_eax = g_1047cf7c;
        *out_edx = (uintptr_t)arg3->f_0;
        t3 = g_1047cf7c;
        t4 = arg3->f_0;
        t5 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
        t6 = XI_CALL_AT(-92, (uintptr_t)t4->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)arg3, (uintptr_t)0u, 0u);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
        ebp = t5;
        edi = t2;
    E_1003ba5d:;
        t8 = ((struct o_1000d400_0 *)eax)->f_4;
        l_60.f_0 = t8;
        l_64.f_0 = edi;
        XI_CALL_AT(-92, (uintptr_t)((struct o_1003ba20_v296 *)ebp)->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 2u, (uintptr_t)edi, (uintptr_t)t8);
    E_1003ba6b:;
        l_60.f_0 = ebx;
        l_64.f_0 = edi;
        l_68.f_0 = (uintptr_t)(&l_20);
        *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
        t9 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
        XI_CALL_AT(-92, (uintptr_t)((struct o_100364e0_v203 *)t9)->a_0[0].f_50_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)(&l_20), (uintptr_t)edi, (uintptr_t)ebx);
        t10 = (*out_edx);
        edx = t10;
    E_1003ba7d:;
        t11 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
        t12 = g_1047cf7c;
        t13 = l_5c.f_0;
        ((struct o_10027de0_v40 *)t12)->f_a90 = t11;
        ((struct o_10027de0_v40 *)t12)->a_a10[(int32_t)((uint32_t)t11)].f_0 = edi;
        ebp = t13;
        loc_50 = l_50.f_0;
        loc_54 = l_54.f_0;
        loc_58 = l_58.f_0;
        loc_18 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_8)->f_0;
        loc_1c = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0;
        loc_20 = *(uint32_t *)&l_20.f_0;
    }
E_1003bab1:;
    ((struct o_100013c0_t3 *)&l_20.p_c)->f_0 = 0x3f800000u;
    if (((uint32_t)arg2 - 0x30u) > 0xcu)
    {
        eax = arg2;
        goto L_1003bcf9;
    }
E_1003bac9:;
    switch ((uint32_t)arg2 - 48u)
    {
        case 4:
            goto L_1003bad0;
        case 5:
            goto L_1003baef;
        case 0:
            goto L_1003bb0e;
        case 3:
            goto L_1003bb8e;
        case 1:
            ;
        case 2:
            goto L_1003bbc0;
        case 6:
            goto L_1003bcca;
        case 7:
            goto L_1003bcd1;
        case 8:
            goto L_1003bcd8;
        case 9:
            goto L_1003bcdf;
        case 10:
            goto L_1003bce6;
        case 11:
            goto L_1003bced;
        case 12:
            goto L_1003bcf4;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1003bad0:;
E_1003bad0:;
    if (arg3 == 0)
    {
        goto L_1003bcfd;
    }
E_1003bad8:;
    x2 = (double)arg3->f_644;
    x1 = (double)arg3->f_640;
    x0 = (double)arg3->f_63c;
L_1003bd39:;
E_1003bd39:;
    arg1->f_0 = (float)((float)x0);
    t59 = l_50.f_0;
    t60 = l_54.f_0;
    arg1->f_4 = (float)((float)x1);
    arg1->f_8 = (float)((float)x2);
    *out_ebx = t59;
    *out_esi = t60;
    *out_edi = loc_58;
    *out_ebp = ebp;
    *out_edx = edx;
    return (uintptr_t)arg1;
L_1003baef:;
E_1003baef:;
    if (arg3 == 0)
    {
        goto L_1003bcfd;
    }
E_1003baf7:;
    x2 = (double)arg3->f_654;
    x1 = (double)arg3->f_650;
    x0 = (double)arg3->f_64c;
    goto L_1003bd39;
L_1003bb0e:;
E_1003bb0e:;
    if (arg3 == 0)
    {
        goto L_1003bcfd;
    }
E_1003bb16:;
    l_5c.f_0 = (uintptr_t)(&l_40);
    l_60.f_0 = 0u;
    XI_CALL_AT(-88, (uintptr_t)arg3->f_0->f_1c4, 0x12u, (uintptr_t)0u, (uintptr_t)arg3, (uintptr_t)0u, 2u, (uintptr_t)0u, (uintptr_t)(&l_40));
E_1003bb27:;
    t49 = *(uint32_t *)&l_40.f_0;
    d50 = xi_fr(pnx_fcw, ((double)l_3c) - ((double)g_1032961c));
    l_10.f_0 = t49;
    t51 = *(uint32_t *)&l_38;
    *(&l_10.a_4[1]) = t51;
    d52 = (double)l_3c;
    l_3c = (float)((float)((double)((float)d50)));
    t53 = l_34.f_0;
    l_4.f_0 = t53;
    d54 = xi_fr(pnx_fcw, d52 + ((double)g_1032a3e8));
    l_5c.f_0 = (uintptr_t)(&l_30);
    l_60.f_0 = (uintptr_t)(&l_10);
    l_64.f_0 = (uintptr_t)(&l_40);
    *((float *)&l_10.a_4[0]) = (float)((float)((double)((float)d54)));
    *out_eax = (uintptr_t)(&l_40);
    *out_edx = (uintptr_t)(&l_10);
    {
        *out_ecx = g_10631f24;
        t55 = (XI_AT(-104) KO_LineCollision_PfPfiii_10181590((*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, (struct o_10054f80_0 *)(&l_40), out_ecx, out_edx, (struct o_10056390_t3 *)(&l_10), (struct o_10063160_0 *)(&l_30)));
    }
    t56 = (*out_edx);
    eax = t55;
    edx = t56;
E_1003bb75:;
    if (((uint8_t)eax) == 0u)
    {
        loc_50 = l_50.f_0;
        loc_54 = l_54.f_0;
        loc_58 = l_58.f_0;
        goto L_1003bcfd;
    }
E_1003bb7d:;
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    x2 = (double)l_28;
    x1 = (double)l_2c;
    x0 = (double)l_30.f_0;
    goto L_1003bd39;
L_1003bb8e:;
E_1003bb8e:;
    *out_eax = arg2;
    *out_edx = edx;
    t23 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
E_1003bb93:;
    t25 = *(uint32_t *)&((struct o_1003ba20_v356 *)eax)->f_44;
    *(uint32_t *)&l_40.f_0 = (uint32_t)t25;
    *out_eax = (uintptr_t)((struct o_1003ba20_v356 *)eax);
    *out_ecx = t25;
    t26 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t27 = (*out_ecx);
    eax = t26;
    ecx = t27;
E_1003bb9f:;
    t28 = *(uint32_t *)&((struct o_1003ba20_v365 *)eax)->f_48;
    *(uint32_t *)&l_3c = (uint32_t)t28;
    *out_eax = (uintptr_t)((struct o_1003ba20_v365 *)eax);
    *out_ecx = ecx;
    *out_edx = t28;
    t29 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_1003bbab:;
    t32 = *(uint32_t *)&((struct o_1003ba20_v377 *)eax)->f_4c;
    *(uint32_t *)&l_38 = (uint32_t)t32;
    *out_eax = t32;
    t33 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    eax = t33;
E_1003bbb7:;
    t34 = ((struct o_1002dc10_v2433 *)eax)->f_50;
    l_34.f_0 = t34;
L_1003bc0f:;
E_1003bc0f:;
    arg_0x14 = 0x4b7fffffu;
    edi = 0xdu;
    loc_10 = l_10.f_0;
    loc_c = *(uint32_t *)&(*((float *)&l_10.a_4[0]));
    loc_8 = *(&l_10.a_4[1]);
L_1003bc1c:;
E_1003bc1c:;
    l_5c.f_0 = (uintptr_t)(&l_30);
    l_60.f_0 = edi;
    XI_CALL_AT(-88, (uintptr_t)arg3->f_0->f_1c4, 0x12u, (uintptr_t)0u, (uintptr_t)arg3, (uintptr_t)0u, 2u, (uintptr_t)edi, (uintptr_t)(&l_30));
E_1003bc2c:;
    d35 = xi_fr(pnx_fcw, ((double)l_30.f_0) + ((double)l_20.f_0));
    l_5c.f_0 = (uintptr_t)(&l_4c);
    l_30.f_0 = (float)((float)((double)((float)d35)));
    d36 = xi_fr(pnx_fcw, ((double)l_2c) + ((double)((struct o_10005a40_v6653 *)&l_20.p_4)->f_0));
    l_2c = (float)((float)((double)((float)d36)));
    d37 = xi_fr(pnx_fcw, ((double)l_28) + ((double)((struct o_10005a40_v6653 *)&l_20.p_8)->f_0));
    l_28 = (float)((float)((double)((float)d37)));
    d38 = xi_fr(pnx_fcw, ((double)((float)d35)) - ((double)l_40.f_0));
    l_4c.f_0 = (float)((float)((double)((float)d38)));
    d39 = xi_fr(pnx_fcw, ((double)((float)d36)) - ((double)l_3c));
    ((struct o_10005a40_v6653 *)&l_4c.p_4)->f_0 = (float)((float)((double)((float)d39)));
    d40 = xi_fr(pnx_fcw, ((double)((float)d37)) - ((double)l_38));
    ((struct o_10005a40_v6653 *)&l_4c.p_8)->f_0 = (float)((float)((double)((float)d40)));
    *out_eax = (uintptr_t)(&l_4c);
    *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t41 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t42 = XI_CALL_AT(-88, (uintptr_t)((struct o_100364e0_v203 *)t41)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 1u, (uintptr_t)(&l_4c));
    t43 = (*out_edx);
    d44 = xi_fpop(pnx_st, pnx_top);
    eax = t42;
    edx = t43;
    x0 = d44;
E_1003bc87:;
    d45 = (double)xi_as_f32((uint32_t)arg_0x14);
    if (!(x0 < d45))
    {
    E_1003bcb0:;
        loc_10 = l_10.f_0;
        loc_c = *(uint32_t *)&(*((float *)&l_10.a_4[0]));
        loc_8 = *(&l_10.a_4[1]);
    }
    else
    {
    E_1003bc92:;
        t46 = *(uint32_t *)&l_30.f_0;
        l_10.f_0 = t46;
        t47 = *(uint32_t *)&l_28;
        t48 = *(uint32_t *)&l_2c;
        arg_0x14 = xi_as_u32((float)((float)x0));
        *(uint32_t *)&(*((float *)&l_10.a_4[0])) = (uint32_t)t48;
        *(&l_10.a_4[1]) = t47;
        edx = t48;
        loc_10 = t46;
        loc_c = t48;
        loc_8 = t47;
    }
E_1003bcb2:;
    if (((int32_t)((uint32_t)edi + 1u)) <= 20)
    {
        edi = (uint32_t)edi + 1u;
        goto L_1003bc1c;
    }
E_1003bcbc:;
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    x2 = cow_bits2f((uint32_t)loc_8);
    x1 = cow_bits2f((uint32_t)loc_c);
    x0 = cow_bits2f((uint32_t)loc_10);
    goto L_1003bd39;
L_1003bbc0:;
E_1003bbc0:;
    if (arg4 == 0)
    {
        goto L_1003bcfd;
    }
E_1003bbcc:;
    *out_eax = arg2;
    t15 = XI_CALL_AT(-88, (uintptr_t)arg4->f_0->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)arg4, (uintptr_t)0u, 0u);
    eax = t15;
E_1003bbd6:;
    *(uint32_t *)&l_40.f_0 = *(uint32_t *)&(*((float *)eax));
    *out_eax = *(uint32_t *)&(*((float *)eax));
    t16 = *(uint32_t *)&(*((float *)eax));
    t17 = XI_CALL_AT(-88, (uintptr_t)arg4->f_0->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)arg4, (uintptr_t)0u, 0u);
    eax = t17;
E_1003bbe6:;
    t18 = *(uint32_t *)&((struct o_1003ba20_v415 *)eax)->f_4;
    *(uint32_t *)&l_3c = (uint32_t)t18;
    *out_eax = t18;
    t19 = XI_CALL_AT(-88, (uintptr_t)arg4->f_0->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)arg4, (uintptr_t)0u, 0u);
    eax = t19;
E_1003bbf7:;
    t20 = *(uint32_t *)&((struct o_1003ba20_v421 *)eax)->f_8;
    *(uint32_t *)&l_38 = (uint32_t)t20;
    *out_eax = t20;
    t21 = XI_CALL_AT(-88, (uintptr_t)arg4->f_0->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)arg4, (uintptr_t)0u, 0u);
    eax = t21;
E_1003bc08:;
    t22 = ((struct o_100057d0_v234 *)eax)->f_c;
    l_34.f_0 = t22;
    goto L_1003bc0f;
L_1003bcca:;
E_1003bcca:;
    eax = 0x7eu;
L_1003bcf9:;
E_1003bcf9:;
    if (arg3 != 0)
    {
        goto L_1003bd11;
    }
L_1003bcfd:;
E_1003bcfd:;
    x2 = (double)g_103295d8;
    x1 = (double)g_103295d8;
    x0 = (double)g_103295d8;
    goto L_1003bd39;
L_1003bcd1:;
E_1003bcd1:;
    eax = 0x7fu;
    goto L_1003bcf9;
L_1003bcd8:;
E_1003bcd8:;
    eax = 0x66u;
    goto L_1003bcf9;
L_1003bcdf:;
E_1003bcdf:;
    eax = 0x67u;
    goto L_1003bcf9;
L_1003bce6:;
E_1003bce6:;
    eax = 0x68u;
    goto L_1003bcf9;
L_1003bced:;
E_1003bced:;
    eax = 0x69u;
    goto L_1003bcf9;
L_1003bcf4:;
E_1003bcf4:;
    eax = 0x6au;
    goto L_1003bcf9;
L_1003bd11:;
E_1003bd11:;
    l_5c.f_0 = (uintptr_t)(&l_40);
    l_60.f_0 = eax;
    *out_edx = (uintptr_t)arg3->f_0;
    t57 = arg3->f_0;
    XI_CALL_AT(-88, (uintptr_t)t57->f_1c4, 0x12u, (uintptr_t)0u, (uintptr_t)arg3, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)(&l_40));
    t58 = (*out_edx);
    edx = t58;
E_1003bd21:;
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    x2 = xi_fr(pnx_fcw, ((double)l_38) + ((double)((struct o_10005a40_v6653 *)&l_20.p_8)->f_0));
    x1 = xi_fr(pnx_fcw, ((double)l_3c) + ((double)((struct o_10005a40_v6653 *)&l_20.p_4)->f_0));
    x0 = xi_fr(pnx_fcw, ((double)l_40.f_0) + ((double)l_20.f_0));
    goto L_1003bd39;
    return 0u;
}

#undef l_10
#undef l_20
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_MakeEIDPoint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a13) YmAttachments_MakeEIDPoint(((a0) == 0x1003ba32u ? 1u : (a0) == 0x1003ba5du ? 2u : (a0) == 0x1003ba6bu ? 3u : (a0) == 0x1003ba7du ? 4u : (a0) == 0x1003ba99u ? 5u : (a0) == 0x1003bab1u ? 6u : (a0) == 0x1003bac9u ? 7u : (a0) == 0x1003bad0u ? 8u : (a0) == 0x1003bad8u ? 9u : (a0) == 0x1003baefu ? 10u : (a0) == 0x1003baf7u ? 11u : (a0) == 0x1003bb0eu ? 12u : (a0) == 0x1003bb16u ? 13u : (a0) == 0x1003bb27u ? 14u : (a0) == 0x1003bb75u ? 15u : (a0) == 0x1003bb7du ? 16u : (a0) == 0x1003bb8eu ? 17u : (a0) == 0x1003bb93u ? 18u : (a0) == 0x1003bb9fu ? 19u : (a0) == 0x1003bbabu ? 20u : (a0) == 0x1003bbb7u ? 21u : (a0) == 0x1003bbc0u ? 22u : (a0) == 0x1003bbccu ? 23u : (a0) == 0x1003bbd6u ? 24u : (a0) == 0x1003bbe6u ? 25u : (a0) == 0x1003bbf7u ? 26u : (a0) == 0x1003bc08u ? 27u : (a0) == 0x1003bc0fu ? 28u : (a0) == 0x1003bc1cu ? 29u : (a0) == 0x1003bc2cu ? 30u : (a0) == 0x1003bc87u ? 31u : (a0) == 0x1003bc92u ? 32u : (a0) == 0x1003bcb0u ? 33u : (a0) == 0x1003bcb2u ? 34u : (a0) == 0x1003bcbcu ? 35u : (a0) == 0x1003bccau ? 36u : (a0) == 0x1003bcd1u ? 37u : (a0) == 0x1003bcd8u ? 38u : (a0) == 0x1003bcdfu ? 39u : (a0) == 0x1003bce6u ? 40u : (a0) == 0x1003bcedu ? 41u : (a0) == 0x1003bcf4u ? 42u : (a0) == 0x1003bcf9u ? 43u : (a0) == 0x1003bcfdu ? 44u : (a0) == 0x1003bd11u ? 45u : (a0) == 0x1003bd21u ? 46u : (a0) == 0x1003bd39u ? 47u : 0u), (struct o_1003ba20_1 *)(uintptr_t)(a1), (struct o_1003b980_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_1003ba20_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
