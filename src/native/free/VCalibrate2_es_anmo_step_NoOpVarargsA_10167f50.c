/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10167f50 */
#define XI_TYPED
#include "VCalibrate2_es_anmo_step_NoOpVarargsA_10167f50.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"

void VCalibrate2_es_anmo_step_NoOpVarargsA(uint32_t pnx_entry, struct o_10167f50_1 *self, uintptr_t arg1, struct o_100ed590_v62 *arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_10167f50_1 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0xc, uintptr_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10167f50_1 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6653 l_1c;
    struct o_10005a40_v6653 l_18;
    struct o_10005a40_v6653 l_14;
    struct o_10005a40_v6653 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10167f50_1 *l_4;
#endif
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
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    double loc_10_f;
    double loc_14_f;
    double loc_18_f;
    double loc_1c_f;
    uint32_t loc_20;
    uint32_t loc_8;
    double loc_c_f;
    uint32_t t1;
    uintptr_t t11;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t3;
    uintptr_t t31;
    struct o_10167f50_v484 *t34;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t4;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uint32_t t7;
    uintptr_t t70;
    uint32_t t71;
    uintptr_t t72;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            *out_ebp = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167faa;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            *out_ebp = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167fb3;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            *out_ebp = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10167fba;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            *out_ebp = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1016802a;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1016805f;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1016806a;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1016807c;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            self = l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101680ad;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101680af;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101680b1;
        case 11:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101680d4;
        case 12:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101680da;
        case 13:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101680df;
        case 14:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101680e6;
        case 15:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101680eb;
        case 16:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101680f2;
        case 17:
            eax = in_eax;
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10168101;
        case 18:
            eax = in_eax;
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10168111;
        case 19:
            eax = in_eax;
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10168121;
        case 20:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10168131;
        case 21:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101681dd;
        case 22:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10168206;
        case 23:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1016822f;
        case 24:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10168236;
        case 25:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            self = l_4;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1016824e;
        case 26:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10168256;
        case 27:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10168274;
        case 28:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10168276;
        case 29:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10168288;
        case 30:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10168295;
        case 31:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10168297;
        case 32:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1016829d;
        case 33:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101682a6;
        case 34:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101682ab;
        case 35:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101682b2;
        case 36:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101682bc;
        case 37:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101682c1;
        case 38:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101682c7;
        case 39:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101682da;
        case 40:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101682de;
        case 41:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101682eb;
        case 42:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10168301;
        case 43:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10168305;
        case 44:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1016830f;
        case 45:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1016831a;
        case 46:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10168324;
        case 47:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10168332;
        case 48:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10168350;
        case 49:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1016835a;
        case 50:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10168368;
        case 51:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10168386;
        case 52:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10168390;
        case 53:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1016839e;
        case 54:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101683bc;
        case 55:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101683c6;
        case 56:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101683d0;
        case 57:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101683ee;
        case 58:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10168407;
        case 59:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1016840d;
        case 60:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1016841d;
        case 61:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10168424;
        case 62:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1016842c;
        case 63:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_ebx = l_30.f_0;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10168431;
        case 64:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_10168440;
        case 65:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c.f_0;
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            loc_c_f = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1016844d;
        default:
            break;
    }
    t1 = (uint8_t)arg_0x10;
    t2 = arg_0xc;
    self->f_34138 = (uint8_t)(t1 & 1u);
    self->f_34139 = (uint8_t)((t1 >> 2u) & 1u);
    self->f_1807c = 0u;
    self->f_6c = t2;
    self->f_3413a = (uint8_t)((t1 >> 3u) & 1u);
    self->f_3413b = (uint8_t)((t1 >> 4u) & 1u);
    if (((int32_t)t2) <= 25)
    {
    E_10167fb3:;
        self->f_70 = 0x80u;
    }
    else
    {
    E_10167faa:;
        self->f_70 = 0xc0u;
    }
E_10167fba:;
    t3 = ((struct o_10167f50_2 *)arg1)->f_10;
    self->a_14[1].f_c_4 = t3;
    t4 = ((struct o_10167f50_2 *)arg1)->f_14;
    self->f_34 = t4;
    t5 = ((struct o_10167f50_2 *)arg1)->f_18;
    self->f_38 = t5;
    t6 = ((struct o_10167f50_2 *)arg1)->f_1c;
    self->f_3c = t6;
    t7 = (uint32_t)self->a_14[1].f_c_4 * (uint32_t)t5;
    t8 = self->f_3c;
    arg_0x10 = t7;
    t9 = self->f_34;
    d10 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x10))) * ((double)g_10329a08));
    self->f_40 = (float)((float)d10);
    arg_0x10 = (uint32_t)t8 * (uint32_t)t9;
    t11 = (uint32_t)(((int32_t)(t7 + (((uint32_t)(((int32_t)t7) >> 0x1fu)) & 3u))) >> 2u);
    d12 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x10))) * ((double)g_10329a08));
    self->f_48 = t11;
    self->f_44 = (float)((float)d12);
    t13 = (uint32_t)(((int32_t)(((uint32_t)t8 * (uint32_t)t9) + (((uint32_t)(((int32_t)((uint32_t)t8 * (uint32_t)t9)) >> 0x1fu)) & 3u))) >> 2u);
    self->f_4c = t13;
    if (((struct o_10167f50_2 *)arg1)->f_c != 0)
    {
        eax = ((struct o_10167f50_2 *)arg1)->f_c;
    E_1016802a:;
        self->f_50 = ((struct o_10167f50_v384 *)eax)->f_0;
        t14 = (uint32_t)((struct o_10167f50_2 *)arg1)->f_8 + ((struct o_10167f50_v384 *)eax)->f_4;
        self->f_54 = t14;
        t15 = ((struct o_10167f50_v384 *)eax)->f_8;
        self->f_58 = t15;
        t16 = (uint32_t)((struct o_10167f50_2 *)arg1)->f_8 + ((struct o_10167f50_v384 *)eax)->f_c;
        self->f_5c = t16;
        t17 = ((struct o_10167f50_v384 *)eax)->f_18;
        self->f_64 = t17;
        t18 = (uint32_t)((struct o_10167f50_2 *)arg1)->f_8 + ((struct o_10167f50_v384 *)eax)->f_14;
        self->f_68 = t18;
        if (((struct o_10167f50_2 *)arg1)->f_0 != 1u)
        {
            edx = t18;
        }
        else
        {
            edx = t18;
        E_1016805f:;
            t19 = (uint32_t)((struct o_10167f50_2 *)arg1)->f_8 + ((struct o_100083d0_v160 *)eax)->f_10;
            self->f_60 = t19;
        }
    E_1016806a:;
        t20 = self->f_54;
        t21 = self->f_50;
        arg_0x10 = 0u;
        if (((int32_t)t21) <= 0)
        {
            loc_20 = 0u;
            goto L_10168276;
        }
        ebx = t20;
        loc_20 = 0u;
    L_1016807c:;
    E_1016807c:;
        t22 = ((struct o_10167be0_v296 *)ebx)->f_0 + (uint32_t)((struct o_10167f50_2 *)arg1)->f_8;
        t23 = ((struct o_10167be0_v296 *)ebx)->f_8;
        t24 = ((struct o_10167be0_v296 *)ebx)->f_4;
        ((struct o_10167be0_v296 *)ebx)->f_0 = t22;
        t25 = t24 + (uint32_t)((struct o_10167f50_2 *)arg1)->f_8;
        ((struct o_10167be0_v296 *)ebx)->f_4 = t25;
        t26 = t23 + (uint32_t)((struct o_10167f50_2 *)arg1)->f_8;
        t27 = ((struct o_10167f50_2 *)arg1)->f_8;
        t28 = ((struct o_10167be0_v296 *)ebx)->f_c;
        ((struct o_10167be0_v296 *)ebx)->f_8 = t26;
        if (((int16_t)t28) > 0)
        {
            eax = t27;
            esi = t26;
        E_101680ad:;
            ebp = arg1;
            loc_8 = 0u;
        L_101680b1:;
        E_101680b1:;
            if (((struct o_10167f50_v426 *)ebx)->f_4->a_0[(int32_t)(((struct o_10010d10_0 *)esi)->f_6 & 0x7fffu)].f_0 != 0xffc00000u)
            {
                ecx = (uintptr_t)(&((struct o_10167f50_v426 *)ebx)->f_4->a_0[(int32_t)(((struct o_10010d10_0 *)esi)->f_6 & 0x7fffu)]);
            }
            else
            {
                ecx = (uintptr_t)(&((struct o_10167f50_v426 *)ebx)->f_4->a_0[(int32_t)(((struct o_10010d10_0 *)esi)->f_6 & 0x7fffu)]);
            E_101680d4:;
                ((struct o_100013c0_t3 *)ecx)->f_0 = 0u;
                loc_20 = 1u;
            }
        E_101680da:;
            if (((struct o_1000d400_0 *)ecx)->f_4 == 0xffc00000u)
            {
            E_101680df:;
                ((struct o_1000d400_0 *)ecx)->f_4 = 0u;
                loc_20 = 1u;
            }
        E_101680e6:;
            if (((struct o_100030c0_v5 *)ecx)->f_8 == 0xffc00000u)
            {
            E_101680eb:;
                ((struct o_100030c0_v5 *)ecx)->f_8 = 0u;
                loc_20 = 1u;
            }
        E_101680f2:;
            if (((double)((struct o_10005a40_v6653 *)ecx)->f_0) != ((double)g_103295d8))
            {
                eax = ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ecx)->f_0, (double)g_103295d8, (*pnx_top), 0u, in_fswx)) | 0xffc00000u;
            }
            else
            {
                eax = ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)ecx)->f_0, (double)g_103295d8, (*pnx_top), 0u, in_fswx)) | 0xffc00000u;
            E_10168101:;
                d29 = (double)((struct o_10020ba0_v534 *)ecx)->f_4;
                if (d29 != ((double)g_103295d8))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d29, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d29, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
                E_10168111:;
                    d30 = (double)((struct o_10036c70_v370 *)ecx)->f_8;
                    if (d30 != ((double)g_103295d8))
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d30, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
                    }
                    else
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d30, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
                    E_10168121:;
                        ((struct o_1000d950_0 *)ecx)->f_0 = 0u;
                        ((struct o_1000d950_0 *)ecx)->f_4 = 0x358637bdu;
                        ((struct o_1000d950_0 *)ecx)->f_8 = 0u;
                        loc_20 = 1u;
                    }
                }
            }
        E_10168131:;
            t31 = ((uint32_t)ebp & 0xffff0000u) | ((struct o_100e0800_v40 *)esi)->f_2;
            d32 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_10167f50_v426 *)ebx)->f_0->a_0[(int32_t)((uint32_t)t31 & 0x3fffu)].f_0) - ((double)((struct o_10167f50_v426 *)ebx)->f_0->a_0[(int32_t)(((struct o_100e0800_v40 *)esi)->f_4 & 0x3fffu)].f_0)));
            d33 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_10167f50_v426 *)ebx)->f_0->a_0[(int32_t)((uint32_t)t31 & 0x3fffu)].f_4) - ((double)((struct o_10167f50_v426 *)ebx)->f_0->a_0[(int32_t)(((struct o_100e0800_v40 *)esi)->f_4 & 0x3fffu)].f_4)));
            t34 = ((struct o_10167f50_v426 *)ebx)->f_0;
            t35 = ((struct o_100e0800_v40 *)esi)->f_0;
            t36 = ((struct o_100e0800_v40 *)esi)->f_4;
            d37 = xi_fr(pnx_fcw, ((double)((struct o_10167f50_v426 *)ebx)->f_0->a_0[(int32_t)((uint32_t)t31 & 0x3fffu)].f_8) - ((double)((struct o_10167f50_v426 *)ebx)->f_0->a_0[(int32_t)(((struct o_100e0800_v40 *)esi)->f_4 & 0x3fffu)].f_8));
            d38 = xi_fr(pnx_fcw, ((double)((struct o_10167f50_v426 *)ebx)->f_0->a_0[(int32_t)(((struct o_100e0800_v40 *)esi)->f_0 & 0x7fffu)].f_8) - ((double)((struct o_10167f50_v426 *)ebx)->f_0->a_0[(int32_t)((uint32_t)t31 & 0x3fffu)].f_8));
            d39 = xi_fr(pnx_fcw, ((double)((struct o_10167f50_v426 *)ebx)->f_0->a_0[(int32_t)(((struct o_100e0800_v40 *)esi)->f_0 & 0x7fffu)].f_4) - ((double)((struct o_10167f50_v426 *)ebx)->f_0->a_0[(int32_t)((uint32_t)t31 & 0x3fffu)].f_4));
            d40 = xi_fr(pnx_fcw, ((double)((struct o_10167f50_v426 *)ebx)->f_0->a_0[(int32_t)(((struct o_100e0800_v40 *)esi)->f_0 & 0x7fffu)].f_0) - ((double)((struct o_10167f50_v426 *)ebx)->f_0->a_0[(int32_t)((uint32_t)t31 & 0x3fffu)].f_0));
            arg_0xc = xi_as_u32((float)((float)d37));
            d41 = (double)((float)xi_fr(pnx_fcw, ((double)t34->a_0[(int32_t)(t36 & 0x3fffu)].f_0) - ((double)t34->a_0[(int32_t)(t35 & 0x7fffu)].f_0)));
            d42 = (double)((float)xi_fr(pnx_fcw, ((double)t34->a_0[(int32_t)(t36 & 0x3fffu)].f_4) - ((double)t34->a_0[(int32_t)(t35 & 0x7fffu)].f_4)));
            d43 = xi_fr(pnx_fcw, ((double)t34->a_0[(int32_t)(t36 & 0x3fffu)].f_8) - ((double)t34->a_0[(int32_t)(t35 & 0x7fffu)].f_8));
            ((struct o_100e0800_v40 *)esi)->f_2 = (uint16_t)((uint32_t)t31 & 0xbfffu);
            d44 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d38 * d38) + xi_fr(pnx_fcw, d39 * d39)) + xi_fr(pnx_fcw, d40 * d40));
            if (d44 == ((double)g_103295d8))
            {
                ecx = (uint32_t)t31 & 0xbfffu;
                ebp = t31;
                goto L_1016822f;
            }
            eax = ((uint32_t)((uintptr_t)(&t34->a_0[(int32_t)(t35 & 0x7fffu)]) & 0xffff0000u)) | ((uint16_t)xi_fsw(d44, (double)g_103295d8, (*pnx_top), 2u, in_fswx));
            ecx = (uint32_t)t31 & 0xbfffu;
            ebp = t31;
            loc_18_f = d32;
            loc_1c_f = d33;
            loc_c_f = d41;
            loc_10_f = d42;
            loc_14_f = (double)((float)d43);
        E_101681dd:;
            d45 = (double)xi_as_f32((uint32_t)arg_0xc);
            d46 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d45 * d45) + xi_fr(pnx_fcw, loc_1c_f * loc_1c_f)) + xi_fr(pnx_fcw, loc_18_f * loc_18_f));
            if (d46 == ((double)g_103295d8))
            {
                goto L_1016822f;
            }
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d46, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        E_10168206:;
            d47 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_14_f * loc_14_f) + xi_fr(pnx_fcw, loc_10_f * loc_10_f)) + xi_fr(pnx_fcw, loc_c_f * loc_c_f));
            if (d47 != ((double)g_103295d8))
            {
                goto L_10168236;
            }
        L_1016822f:;
        E_1016822f:;
            ((struct o_10023bd0_v525 *)esi)->f_2 = (uint16_t)((uint16_t)(((uint32_t)ecx & 0xffff00ffu) | ((((uint32_t)ecx >> 8u) | 0x40u) << 8u)));
        L_10168236:;
        E_10168236:;
            if (((int32_t)(loc_8 + 1u)) < ((int16_t)((struct o_10167f50_v426 *)ebx)->f_c))
            {
                eax = loc_8 + 1u;
                esi = (uint32_t)esi + 8u;
                loc_8 = loc_8 + 1u;
                goto L_101680af;
            }
        E_1016824e:;
        }
    E_10168256:;
        t48 = (uint32_t)arg_0x10 + 1u;
        t49 = ((struct o_10167be0_v340 *)ebx)->f_c;
        t50 = ((struct o_10167be0_v340 *)ebx)->f_8;
        t51 = arg_0x10;
        t52 = self->f_50;
        arg_0x10 = t48;
        if (((int32_t)((uint32_t)t51 + 1u)) < ((int32_t)t52))
        {
            ebx = t50 + (((uint32_t)((int16_t)t49)) * 8u);
            goto L_1016807c;
        }
        edx = (uint32_t)((int16_t)t49);
    E_10168274:;
    L_10168276:;
    E_10168276:;
        t53 = self->f_5c;
        t54 = self->f_58;
        arg_0x10 = 0u;
        if (((int32_t)t54) <= 0)
        {
            goto L_101682eb;
        }
        ecx = t53;
        esi = 0u;
    L_10168288:;
    E_10168288:;
        if (((int32_t)(((struct o_1014ca20_0 *)ecx)->f_0 & 0x7ffu)) <= 0)
        {
            eax = (uintptr_t)(&((struct o_1014ca20_0 *)ecx)->p_4);
        }
        else
        {
            eax = (uintptr_t)(&((struct o_1014ca20_0 *)ecx)->p_4);
            ecx = ((struct o_1014ca20_0 *)ecx)->f_0 & 0x7ffu;
        E_10168295:;
            edx = ecx;
        L_10168297:;
        E_10168297:;
            if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
            {
            E_101682a6:;
                esi = 1u;
            }
            else
            {
                ecx = ((struct o_100013c0_t3 *)eax)->f_0;
            E_1016829d:;
                t55 = (uint32_t)ecx + (uint32_t)((struct o_10167f50_2 *)arg1)->f_8;
                ((struct o_100013c0_t3 *)eax)->f_0 = t55;
            }
        E_101682ab:;
            if (((struct o_1000d400_0 *)eax)->f_4 == 0u)
            {
            E_101682bc:;
                esi = 1u;
            }
            else
            {
                ecx = ((struct o_1000d400_0 *)eax)->f_4;
            E_101682b2:;
                t56 = (uint32_t)ecx + (uint32_t)((struct o_10167f50_2 *)arg1)->f_8;
                ((struct o_1000d400_0 *)eax)->f_4 = t56;
            }
        E_101682c1:;
            if (edx != 1u)
            {
                eax = (uint32_t)eax + 8u;
                edx = (uint32_t)edx - 1u;
                goto L_10168297;
            }
            eax = (uint32_t)eax + 8u;
        }
    E_101682c7:;
        t57 = (uint32_t)arg_0x10 + 1u;
        t58 = self->f_58;
        t59 = arg_0x10;
        arg_0x10 = t57;
        if (((int32_t)((uint32_t)t59 + 1u)) < ((int32_t)t58))
        {
            ecx = (uint32_t)eax + 4u;
            goto L_10168288;
        }
        ecx = (uint32_t)eax + 4u;
        eax = t57;
        edx = t58;
    E_101682da:;
        if (esi != 0)
        {
        E_101682de:;
            *out_edx = edx;
            ErrorReport_NoOpVarargsA();
            t60 = (*out_edx);
            edx = t60;
        }
    L_101682eb:;
    E_101682eb:;
        t61 = self->f_68;
        t62 = self->f_64;
        arg_0x10 = 0u;
        if (((int32_t)t62) <= 0)
        {
            ecx = t62;
        }
        else
        {
            eax = t61;
        E_10168301:;
        L_10168305:;
        E_10168305:;
            if (((struct o_100541c0_v6 *)eax)->f_a8 != 0u)
            {
                ecx = ((struct o_100541c0_v6 *)eax)->f_a8;
            E_1016830f:;
                t63 = (uint32_t)ecx + (uint32_t)((struct o_10167f50_2 *)arg1)->f_8;
                ((struct o_10167f50_v569 *)eax)->f_a8 = t63;
                edx = t63;
            }
        E_1016831a:;
            if (((struct o_10167f50_v572 *)eax)->f_ac == 0u)
            {
                edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10167f50_v572 *)eax)->f_ac;
            }
            else
            {
                edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10167f50_v572 *)eax)->f_ac;
            E_10168324:;
                if (((uint32_t)((struct o_10167be0_v434 *)eax)->f_a4 & 0x10000000u) == 0u)
                {
                    ecx = ((struct o_10167be0_v434 *)eax)->f_a4;
                E_10168332:;
                    t64 = *(uint8_t *)((unsigned char *)arg2 - 1 + ((uint8_t)edx));
                    ((struct o_10167be0_v437 *)eax)->f_ac = (uint8_t)((uint8_t)(t64 + 1u));
                    ((struct o_10167be0_v437 *)eax)->f_a4 = (uint32_t)((uint32_t)ecx | 0x10000000u);
                    edx = (t64 & 0xffffff00u) | ((uint8_t)(t64 + 1u));
                }
            }
        E_10168350:;
            if (((struct o_10167be0_v443 *)eax)->f_ad == 0u)
            {
                edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10167be0_v443 *)eax)->f_ad;
            }
            else
            {
                edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10167be0_v443 *)eax)->f_ad;
            E_1016835a:;
                if (((uint32_t)((struct o_10167be0_v434 *)eax)->f_a4 & 0x20000000u) == 0u)
                {
                    ecx = ((struct o_10167be0_v434 *)eax)->f_a4;
                E_10168368:;
                    t65 = *(uint8_t *)((unsigned char *)arg2 - 1 + ((uint8_t)edx));
                    ((struct o_10167be0_v452 *)eax)->f_ad = (uint8_t)((uint8_t)(t65 + 1u));
                    ((struct o_10167be0_v452 *)eax)->f_a4 = (uint32_t)((uint32_t)ecx | 0x20000000u);
                    edx = (t65 & 0xffffff00u) | ((uint8_t)(t65 + 1u));
                }
            }
        E_10168386:;
            if (((struct o_10167be0_v458 *)eax)->f_ae == 0u)
            {
                edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10167be0_v458 *)eax)->f_ae;
            }
            else
            {
                edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10167be0_v458 *)eax)->f_ae;
            E_10168390:;
                if (((uint32_t)((struct o_10167be0_v434 *)eax)->f_a4 & 0x40000000u) == 0u)
                {
                    ecx = ((struct o_10167be0_v434 *)eax)->f_a4;
                E_1016839e:;
                    t66 = *(uint8_t *)((unsigned char *)arg2 - 1 + ((uint8_t)edx));
                    ((struct o_10167be0_v467 *)eax)->f_ae = (uint8_t)((uint8_t)(t66 + 1u));
                    ((struct o_10167be0_v467 *)eax)->f_a4 = (uint32_t)((uint32_t)ecx | 0x40000000u);
                    edx = (t66 & 0xffffff00u) | ((uint8_t)(t66 + 1u));
                }
            }
        E_101683bc:;
            if (((struct o_10167be0_v473 *)eax)->f_af != 0u)
            {
                edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10167be0_v473 *)eax)->f_af;
            E_101683c6:;
                if (((int32_t)((struct o_10167be0_v434 *)eax)->f_a4) >= 0)
                {
                    ecx = ((struct o_10167be0_v434 *)eax)->f_a4;
                E_101683d0:;
                    ((struct o_10167be0_v482 *)eax)->f_af = (uint8_t)((uint8_t)((*(uint8_t *)((unsigned char *)arg2 - 1 + ((uint8_t)edx))) + 1u));
                    ((struct o_10167be0_v482 *)eax)->f_a4 = (uint32_t)((uint32_t)ecx | 0x80000000u);
                }
            }
        E_101683ee:;
            t67 = (uint32_t)arg_0x10 + 1u;
            t68 = self->f_70;
            t69 = self->f_64;
            t70 = arg_0x10;
            arg_0x10 = t67;
            if (((int32_t)((uint32_t)t70 + 1u)) < ((int32_t)t69))
            {
                eax = (uint32_t)eax + (uint32_t)t68;
                edx = t69;
                goto L_10168305;
            }
            ecx = t67;
            edx = t69;
        }
    E_10168407:;
        if (((struct o_10167f50_2 *)arg1)->f_0 == 1u)
        {
        E_1016840d:;
            if (((int32_t)((uint32_t)self->f_48 * (uint32_t)self->f_4c)) <= 0)
            {
                edx = self->f_60;
                goto L_10168431;
            }
            eax = 0u;
            edx = self->f_60;
            esi = (uint32_t)self->f_48 * (uint32_t)self->f_4c;
        L_1016841d:;
        E_1016841d:;
            if (((uint32_t *)edx)[(int32_t)((uint32_t)eax)] == 0u)
            {
                ecx = ((uint32_t *)edx)[(int32_t)((uint32_t)eax)];
            }
            else
            {
                ecx = ((uint32_t *)edx)[(int32_t)((uint32_t)eax)];
            E_10168424:;
                t71 = (uint32_t)ecx + (uint32_t)((struct o_10167f50_2 *)arg1)->f_8;
                ((uint32_t *)edx)[(int32_t)((uint32_t)eax)] = t71;
            }
        E_1016842c:;
            if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)esi))
            {
                eax = (uint32_t)eax + 1u;
                goto L_1016841d;
            }
        }
    L_10168431:;
    E_10168431:;
        t72 = ((struct o_10167f50_2 *)arg1)->f_8;
        self->f_8 = t72;
        if (loc_20 != 0u)
        {
            eax = loc_20;
        E_10168440:;
            ErrorReport_NoOpVarargsA();
        }
    }
E_1016844d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101680af:;
E_101680af:;
    goto L_101680b1;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_es_anmo_step_NoOpVarargsA(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a14) VCalibrate2_es_anmo_step_NoOpVarargsA(((a0) == 0x10167faau ? 1u : (a0) == 0x10167fb3u ? 2u : (a0) == 0x10167fbau ? 3u : (a0) == 0x1016802au ? 4u : (a0) == 0x1016805fu ? 5u : (a0) == 0x1016806au ? 6u : (a0) == 0x1016807cu ? 7u : (a0) == 0x101680adu ? 8u : (a0) == 0x101680afu ? 9u : (a0) == 0x101680b1u ? 10u : (a0) == 0x101680d4u ? 11u : (a0) == 0x101680dau ? 12u : (a0) == 0x101680dfu ? 13u : (a0) == 0x101680e6u ? 14u : (a0) == 0x101680ebu ? 15u : (a0) == 0x101680f2u ? 16u : (a0) == 0x10168101u ? 17u : (a0) == 0x10168111u ? 18u : (a0) == 0x10168121u ? 19u : (a0) == 0x10168131u ? 20u : (a0) == 0x101681ddu ? 21u : (a0) == 0x10168206u ? 22u : (a0) == 0x1016822fu ? 23u : (a0) == 0x10168236u ? 24u : (a0) == 0x1016824eu ? 25u : (a0) == 0x10168256u ? 26u : (a0) == 0x10168274u ? 27u : (a0) == 0x10168276u ? 28u : (a0) == 0x10168288u ? 29u : (a0) == 0x10168295u ? 30u : (a0) == 0x10168297u ? 31u : (a0) == 0x1016829du ? 32u : (a0) == 0x101682a6u ? 33u : (a0) == 0x101682abu ? 34u : (a0) == 0x101682b2u ? 35u : (a0) == 0x101682bcu ? 36u : (a0) == 0x101682c1u ? 37u : (a0) == 0x101682c7u ? 38u : (a0) == 0x101682dau ? 39u : (a0) == 0x101682deu ? 40u : (a0) == 0x101682ebu ? 41u : (a0) == 0x10168301u ? 42u : (a0) == 0x10168305u ? 43u : (a0) == 0x1016830fu ? 44u : (a0) == 0x1016831au ? 45u : (a0) == 0x10168324u ? 46u : (a0) == 0x10168332u ? 47u : (a0) == 0x10168350u ? 48u : (a0) == 0x1016835au ? 49u : (a0) == 0x10168368u ? 50u : (a0) == 0x10168386u ? 51u : (a0) == 0x10168390u ? 52u : (a0) == 0x1016839eu ? 53u : (a0) == 0x101683bcu ? 54u : (a0) == 0x101683c6u ? 55u : (a0) == 0x101683d0u ? 56u : (a0) == 0x101683eeu ? 57u : (a0) == 0x10168407u ? 58u : (a0) == 0x1016840du ? 59u : (a0) == 0x1016841du ? 60u : (a0) == 0x10168424u ? 61u : (a0) == 0x1016842cu ? 62u : (a0) == 0x10168431u ? 63u : (a0) == 0x10168440u ? 64u : (a0) == 0x1016844du ? 65u : 0u), (struct o_10167f50_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_100ed590_v62 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_10167f50_1 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (a17), (a18), (a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
