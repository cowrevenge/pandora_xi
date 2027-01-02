/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dffb9 */
#define XI_TYPED
#include "CD3DXBlt_BltLinear2D_102dffb9.h"
#include "Allocator_Generic_10311bfb.h"
#include "LF_SetupLinear_102dfeb9.h"
#include "operator_delete_10311bf0.h"
#include "vector_ctor_iterator_102d31ed.h"

uintptr_t CD3DXBlt_BltLinear2D(uint32_t pnx_entry, struct o_102dffb9_1 *self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t machine_ebx, struct o_10003710_t3 *machine_edi, struct o_102dffb9_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-188)))
#define l_b4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-172)))
#define l_a0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-140)))
#define l_84 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-124)))
#define l_74 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-108)))
#define l_60 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-76)))
#define l_44 (*(struct o_102dffb9_v292 **)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uintptr_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uintptr_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uint32_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10003710_v59 **)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10003710_v59 **)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10003710_v59 **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_f0;
    struct o_10005a40_v6732 l_ec;
    struct o_10005a40_v6732 l_e8;
    struct o_10005a40_v6732 l_e4;
    struct o_10005a40_v6732 l_e0;
    struct o_10005a40_v6732 l_dc;
    struct o_10005a40_v6732 l_d8;
    struct o_10005a40_v6653 l_d4;
    struct o_10005a40_v6653 l_d0;
    struct o_10005a40_v6653 l_cc;
    struct o_10005a40_v6653 l_c8;
    struct o_10005a40_v6653 l_c4;
    struct o_10005a40_v6653 l_c0;
    struct o_10005a40_v6653 l_bc;
    struct o_10005a40_v6653 l_b4;
    struct o_10005a40_v6653 l_b0;
    struct o_10005a40_v6653 l_ac;
    struct o_10005a40_v6653 l_a0;
    struct o_10005a40_v6653 l_9c;
    struct o_10005a40_v6653 l_98;
    struct o_10005a40_v6653 l_94;
    struct o_10005a40_v6653 l_90;
    struct o_10005a40_v6653 l_8c;
    struct o_10005a40_v6653 l_84;
    struct o_10005a40_v6653 l_80;
    struct o_10005a40_v6653 l_7c;
    struct o_10005a40_v6653 l_74;
    struct o_10005a40_v6653 l_70;
    struct o_10005a40_v6653 l_6c;
    struct o_10005a40_v6653 l_60;
    struct o_10005a40_v6653 l_5c;
    struct o_10005a40_v6653 l_58;
    struct o_10005a40_v6653 l_54;
    struct o_10005a40_v6653 l_50;
    struct o_10005a40_v6653 l_4c;
    struct o_102dffb9_v292 *l_44;
    uintptr_t l_40;
    uintptr_t l_3c;
    uint32_t l_38;
    struct o_100013c0_t3 l_34;
    struct o_10003710_v59 *l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    uintptr_t l_24;
    struct o_10003710_v59 *l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10003710_v59 *l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d28;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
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
    double d60;
    double d61;
    double d62;
    double d63;
    double d64;
    double d65;
    double d66;
    double d67;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uint32_t loc_38;
    uintptr_t loc_3c;
    uintptr_t loc_4;
    uintptr_t loc_40;
    uintptr_t loc_d8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10003710_v59 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_10003710_v59 *t16;
    uintptr_t t17;
    struct o_10003710_v59 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_10003710_v59 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    struct o_102dffb9_v292 *t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uint32_t t71;
    uintptr_t t72;
    uint32_t t73;
    uint32_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uint32_t t77;
    uint32_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uint32_t t81;
    uint32_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_d8.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_d8.f_0;
            goto E_102dffde;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_d8.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_d8.f_0;
            goto E_102dffe8;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            goto E_102e0041;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14.f_0;
            goto E_102e0049;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_18 = (uintptr_t)l_18;
            goto E_102e006e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_18 = (uintptr_t)l_18;
            goto E_102e0080;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_24 = l_24;
            loc_18 = (uintptr_t)l_18;
            goto E_102e0087;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_24 = l_24;
            loc_18 = (uintptr_t)l_18;
            goto E_102e0096;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_20 = (uintptr_t)l_20;
            goto E_102e00ba;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = (uintptr_t)l_20;
            goto E_102e00c9;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = (uintptr_t)l_20;
            goto E_102e00cb;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = (uintptr_t)l_20;
            goto E_102e00da;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_30 = (uintptr_t)l_30;
            loc_20 = (uintptr_t)l_20;
            goto E_102e0106;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            goto E_102e010f;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            goto E_102e011b;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            goto E_102e0122;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            goto E_102e0136;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            goto E_102e0145;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            goto E_102e014c;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            goto E_102e015a;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            goto E_102e016a;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_38 = l_38;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            goto E_102e0176;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_38 = l_38;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            goto E_102e0334;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_38 = l_38;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            goto E_102e0337;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            goto E_102e0362;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            goto E_102e0366;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            goto E_102e036b;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_d8 = l_d8.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4.f_0;
            goto E_102e0392;
        default:
            break;
    }
    l_8.f_0 = 0xffffffffu;
    l_c.f_0 = (uintptr_t)c_10328261;
    l_10.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_10);
    l_4.f_0 = in_ebp;
    l_14.f_0 = 0x102dffc3u;
    l_18 = 0;
    l_20 = 0;
    l_d8.f_0 = in_esi;
    l_44 = (struct o_102dffb9_v292 *)self;
    if (((uint8_t)self->f_8) == 3u)
    {
        eax = self->f_8;
        loc_10 = t1;
    E_102dffe8:;
        l_dc.f_0 = in_ebx;
        l_e0.f_0 = in_edi;
        t2 = (~((uint32_t)eax >> 0x11u)) & 1u;
        l_14.f_0 = t2;
        t3 = (~((uint32_t)eax >> 0x10u)) & 1u;
        l_e4.f_0 = t3;
        *out_ebx = ((struct o_n23424 *)self->f_4)->f_1058;
        *out_edi = self->f_0->f_1058;
        *out_eax = self->f_4;
        *out_edx = in_edx;
        t4 = self->f_4;
        t5 = (uint32_t)LF_SetupLinear_102dfeb9((*out_ecx), (*out_edx), (*out_ebx), (*out_esi), (uint32_t)(*out_edi), (*out_ebp), t3, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_ebp);
        t6 = (*out_edx);
        t7 = l_14.f_0;
        l_e8.f_0 = t7;
        l_34.f_0 = t5;
        *out_ebx = ((struct o_n23424 *)self->f_4)->f_105c;
        *out_edi = self->f_0->f_105c;
        *out_eax = self->f_4;
        *out_edx = t6;
        t8 = self->f_4;
        t9 = LF_SetupLinear_102dfeb9((*out_ecx), (*out_edx), (*out_ebx), (*out_esi), (uint32_t)(*out_edi), (*out_ebp), t7, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_ebp);
        t10 = (*out_edx);
        l_14.f_0 = t9;
        if (l_34.f_0 == 0u)
        {
            eax = t9;
            ecx = l_e4.f_0;
            edx = t10;
            loc_14 = t9;
            loc_18 = 0u;
            loc_20 = 0u;
            goto L_102e0366;
        }
        eax = t9;
        ecx = l_e4.f_0;
        edx = t10;
        loc_14 = t9;
    E_102e0041:;
        if (eax == 0)
        {
            loc_18 = (uintptr_t)l_18;
            loc_20 = (uintptr_t)l_20;
            goto L_102e0366;
        }
    E_102e0049:;
        t11 = ((struct o_n23424 *)self->f_4)->f_1058;
        l_e4.f_0 = (uint32_t)((uint32_t)t11 << 4u);
        *out_eax = (uint32_t)t11 << 4u;
        {
            l_e0.f_0 = l_e0.f_0;
            l_dc.f_0 = l_dc.f_0;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = edx;
            t12 = ((struct o_10003710_v59 *)(XI_AT(-232) Allocator_Generic(XI_ROOM((uint32_t)t11 << 4u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t13 = (*out_edx);
        l_18 = t12;
        l_8.f_0 = 0u;
        if (t12 == 0)
        {
            ecx = l_e4.f_0;
            edx = t13;
        E_102e0080:;
            l_24 = 0u;
            eax = 0u;
            loc_24 = 0u;
        }
        else
        {
            eax = (uintptr_t)t12;
            ecx = l_e4.f_0;
            edx = t13;
            ebx = t11;
            loc_18 = (uintptr_t)t12;
        E_102e006e:;
            l_e4.f_0 = (uintptr_t)c_102d2a17;
            l_e8.f_0 = ebx;
            l_ec.f_0 = 0x10u;
            l_f0.f_0 = eax;
            *out_ecx = ecx;
            (XI_AT(-244) vector_ctor_iterator((uintptr_t)c_102d2a17, eax, 0x10u, ebx, edx, &pnx_callee_eax, out_edx));
            t14 = (*out_ecx);
            t15 = (*out_edx);
            t16 = l_18;
            l_24 = (uintptr_t)t16;
            eax = (uintptr_t)t16;
            ecx = t14;
            edx = t15;
            loc_24 = (uintptr_t)t16;
        }
    E_102e0087:;
        l_8.f_0 = 0xffffffffu;
        l_18 = ((struct o_10003710_v59 *)eax);
        if (((struct o_10003710_v59 *)eax) == 0)
        {
            loc_14 = l_14.f_0;
            loc_18 = (uintptr_t)((struct o_10003710_v59 *)eax);
            loc_20 = (uintptr_t)l_20;
            goto L_102e0366;
        }
        loc_18 = (uintptr_t)((struct o_10003710_v59 *)eax);
    E_102e0096:;
        t17 = self->f_0->f_1058 << 1u;
        l_e4.f_0 = (uint32_t)((uint32_t)t17 << 4u);
        *out_eax = (uint32_t)t17 << 4u;
        {
            l_e0.f_0 = l_e0.f_0;
            l_dc.f_0 = l_dc.f_0;
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_edx = edx;
            t18 = ((struct o_10003710_v59 *)(XI_AT(-232) Allocator_Generic(XI_ROOM((uint32_t)t17 << 4u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t19 = (*out_edx);
        l_20 = t18;
        l_8.f_0 = 1u;
        if (t18 == 0)
        {
            ecx = l_e4.f_0;
            edx = t19;
        E_102e00c9:;
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t18;
            ecx = l_e4.f_0;
            edx = t19;
            ebx = t17;
            loc_20 = (uintptr_t)t18;
        E_102e00ba:;
            l_e4.f_0 = (uintptr_t)c_102d2a17;
            l_e8.f_0 = ebx;
            l_ec.f_0 = 0x10u;
            l_f0.f_0 = eax;
            *out_ecx = ecx;
            (XI_AT(-244) vector_ctor_iterator((uintptr_t)c_102d2a17, eax, 0x10u, ebx, edx, &pnx_callee_eax, out_edx));
            t20 = (*out_ecx);
            t21 = (*out_edx);
            eax = (uintptr_t)l_20;
            ecx = t20;
            edx = t21;
        }
    E_102e00cb:;
        l_8.f_0 = 0xffffffffu;
        l_20 = ((struct o_10003710_v59 *)eax);
        if (((struct o_10003710_v59 *)eax) == 0)
        {
            loc_14 = l_14.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_20 = (uintptr_t)((struct o_10003710_v59 *)eax);
            goto L_102e0366;
        }
        loc_20 = (uintptr_t)((struct o_10003710_v59 *)eax);
    E_102e00da:;
        l_2c.f_0 = 0u;
        l_28.f_0 = 0xffffffffu;
        l_1c.f_0 = 0xffffffffu;
        l_30 = (struct o_10003710_v59 *)((struct o_102dffb9_v270 *)eax);
        if (((struct o_n23424 *)self->f_4)->f_105c == 0u)
        {
            eax = self->f_4;
            ecx = (uintptr_t)self->f_0;
        }
        else
        {
            ebx = (uintptr_t)(&((struct o_102dffb9_v270 *)eax)->a_0[(int32_t)(self->f_0->f_1058)]);
            loc_30 = (uintptr_t)((struct o_102dffb9_v270 *)eax);
        E_102e0106:;
            t22 = (uint32_t)l_14.f_0 + 8u;
            l_3c = t22;
            esi = (uintptr_t)self;
            edi = t22;
            loc_2c = 0u;
            loc_28 = 0xffffffffu;
            loc_1c = 0xffffffffu;
            loc_3c = t22;
        L_102e010f:;
        E_102e010f:;
            l_38 = 0u;
            if (((uint32_t *)edi)[-2] != loc_28)
            {
                eax = ((uint32_t *)edi)[-2];
            E_102e011b:;
                if (eax == loc_1c)
                {
                    ecx = loc_1c;
                E_102e0136:;
                    l_1c.f_0 = 0xffffffffu;
                    l_30 = ((struct o_10003710_v59 *)ebx);
                    l_28.f_0 = ecx;
                    loc_28 = ecx;
                    loc_1c = 0xffffffffu;
                    t24 = ((struct o_10003710_v59 *)ebx);
                    ebx = (uintptr_t)((struct o_10003710_v59 *)loc_30);
                    loc_30 = (uintptr_t)t24;
                }
                else
                {
                E_102e0122:;
                    l_e4.f_0 = loc_30;
                    l_28.f_0 = eax;
                    l_e8.f_0 = 0u;
                    l_ec.f_0 = eax;
                    *out_edx = edx;
                    XI_CALL_AT(-224, (uintptr_t)((struct o_1000d400_0 *)((struct o_102dffb9_v292 *)esi)->f_0->f_0)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102dffb9_v292 *)esi)->f_0, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0u, (uintptr_t)loc_30);
                    t23 = (*out_edx);
                    edx = t23;
                    loc_20 = (uintptr_t)l_20;
                    loc_2c = l_2c.f_0;
                    loc_28 = l_28.f_0;
                    loc_1c = l_1c.f_0;
                    loc_30 = (uintptr_t)l_30;
                    loc_3c = l_3c;
                }
            }
        E_102e0145:;
            if (((struct o_100013c0_t3 *)edi)->f_0 != loc_1c)
            {
                eax = ((struct o_100013c0_t3 *)edi)->f_0;
            E_102e014c:;
                l_e4.f_0 = (uintptr_t)((struct o_102dd932_v798 *)ebx);
                l_e8.f_0 = 0u;
                l_ec.f_0 = eax;
                l_1c.f_0 = eax;
                *out_edx = ((struct o_102dffb9_v292 *)esi)->f_0->f_0;
                t25 = ((struct o_102dffb9_v292 *)esi)->f_0->f_0;
                XI_CALL_AT(-224, (uintptr_t)((struct o_1000d400_0 *)t25)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102dffb9_v292 *)esi)->f_0, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0u, (uintptr_t)((struct o_102dd932_v798 *)ebx));
                t26 = (*out_edx);
                edx = t26;
                loc_20 = (uintptr_t)l_20;
                loc_2c = l_2c.f_0;
                loc_28 = l_28.f_0;
                loc_1c = l_1c.f_0;
                loc_30 = (uintptr_t)l_30;
                loc_3c = l_3c;
            }
        E_102e015a:;
            if (((struct o_n23424 *)((struct o_102dffb9_v292 *)esi)->f_4)->f_1058 == 0)
            {
                loc_38 = 0u;
            }
            else
            {
            E_102e016a:;
                t27 = l_24;
                l_40 = t27;
                eax = l_34.f_0 + 8u;
                loc_38 = 0u;
                loc_40 = t27;
            L_102e0176:;
            E_102e0176:;
                d28 = (double)((struct o_102dffb9_v315 *)eax)->f_4;
                d29 = xi_fr(pnx_fcw, d28 * ((double)((struct o_102dd932_v798 *)ebx)->a_0[(int32_t)(((struct o_102dffb9_v315 *)eax)->f_0)].f_0));
                l_54.f_0 = (float)((float)((double)((float)d29)));
                d30 = xi_fr(pnx_fcw, d28 * ((double)((struct o_102dd932_v798 *)ebx)->a_0[(int32_t)(((struct o_102dffb9_v315 *)eax)->f_0)].f_4));
                l_50.f_0 = (float)((float)((double)((float)d30)));
                d31 = xi_fr(pnx_fcw, d28 * ((double)((struct o_102dd932_v798 *)ebx)->a_0[(int32_t)(((struct o_102dffb9_v315 *)eax)->f_0)].f_8));
                l_4c.f_0 = (float)((float)((double)((float)d31)));
                d32 = (double)((struct o_102dffb9_v315 *)eax)[-1].f_c;
                d33 = xi_fr(pnx_fcw, d32 * ((double)((struct o_102dd932_v798 *)ebx)->a_0[(int32_t)(((struct o_102dffb9_v315 *)eax)[-1].f_8)].f_4));
                d34 = xi_fr(pnx_fcw, d32 * ((double)((struct o_102dd932_v798 *)ebx)->a_0[(int32_t)(((struct o_102dffb9_v315 *)eax)[-1].f_8)].f_0));
                d35 = xi_fr(pnx_fcw, d28 * ((double)((struct o_102dd932_v798 *)ebx)->a_0[(int32_t)(((struct o_102dffb9_v315 *)eax)->f_0)].f_c));
                l_a0.f_0 = (float)((float)((double)((float)d33)));
                d36 = xi_fr(pnx_fcw, d32 * ((double)((struct o_102dd932_v798 *)ebx)->a_0[(int32_t)(((struct o_102dffb9_v315 *)eax)[-1].f_8)].f_8));
                l_9c.f_0 = (float)((float)((double)((float)d36)));
                d37 = xi_fr(pnx_fcw, d32 * ((double)((struct o_102dd932_v798 *)ebx)->a_0[(int32_t)(((struct o_102dffb9_v315 *)eax)[-1].f_8)].f_c));
                l_98.f_0 = (float)((float)((double)((float)d37)));
                d38 = (double)((float)xi_fr(pnx_fcw, d34 + ((double)((float)d29))));
                l_84.f_0 = (float)((float)d38);
                d39 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d33)) + ((double)((float)d30))));
                l_80.f_0 = (float)((float)d39);
                d40 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d36)) + ((double)((float)d31))));
                l_7c.f_0 = (float)((float)d40);
                d41 = xi_fr(pnx_fcw, d38 * ((double)((struct o_102dffb9_v333 *)edi)->f_4));
                l_b4.f_0 = (float)((float)((double)((float)d41)));
                d42 = xi_fr(pnx_fcw, d39 * ((double)((struct o_102dffb9_v333 *)edi)->f_4));
                l_b0.f_0 = (float)((float)((double)((float)d42)));
                d43 = xi_fr(pnx_fcw, d40 * ((double)((struct o_102dffb9_v333 *)edi)->f_4));
                l_ac.f_0 = (float)((float)((double)((float)d43)));
                d44 = xi_fr(pnx_fcw, ((double)((float)d37)) + d35);
                d45 = (double)((struct o_102dffb9_v315 *)eax)->f_4;
                d46 = xi_fr(pnx_fcw, d45 * ((double)((struct o_102dd932_v798 *)loc_30)->a_0[(int32_t)(((struct o_102dffb9_v315 *)eax)->f_0)].f_0));
                d47 = xi_fr(pnx_fcw, d44 * ((double)((struct o_102dffb9_v333 *)edi)->f_4));
                l_c4.f_0 = (float)((float)((double)((float)d46)));
                d48 = xi_fr(pnx_fcw, d45 * ((double)((struct o_102dd932_v798 *)loc_30)->a_0[(int32_t)(((struct o_102dffb9_v315 *)eax)->f_0)].f_4));
                l_c0.f_0 = (float)((float)((double)((float)d48)));
                d49 = xi_fr(pnx_fcw, d45 * ((double)((struct o_102dd932_v798 *)loc_30)->a_0[(int32_t)(((struct o_102dffb9_v315 *)eax)->f_0)].f_8));
                l_bc.f_0 = (float)((float)((double)((float)d49)));
                d50 = (double)((struct o_102dffb9_v315 *)eax)[-1].f_c;
                d51 = xi_fr(pnx_fcw, d50 * ((double)((struct o_102dd932_v798 *)loc_30)->a_0[(int32_t)(((struct o_102dffb9_v315 *)eax)[-1].f_8)].f_0));
                d52 = xi_fr(pnx_fcw, d45 * ((double)((struct o_102dd932_v798 *)loc_30)->a_0[(int32_t)(((struct o_102dffb9_v315 *)eax)->f_0)].f_c));
                l_38 = (uint32_t)(loc_38 + 1u);
                d53 = xi_fr(pnx_fcw, d50 * ((double)((struct o_102dd932_v798 *)loc_30)->a_0[(int32_t)(((struct o_102dffb9_v315 *)eax)[-1].f_8)].f_4));
                l_60.f_0 = (float)((float)((double)((float)d53)));
                d54 = xi_fr(pnx_fcw, d50 * ((double)((struct o_102dd932_v798 *)loc_30)->a_0[(int32_t)(((struct o_102dffb9_v315 *)eax)[-1].f_8)].f_8));
                l_5c.f_0 = (float)((float)((double)((float)d54)));
                d55 = xi_fr(pnx_fcw, d50 * ((double)((struct o_102dd932_v798 *)loc_30)->a_0[(int32_t)(((struct o_102dffb9_v315 *)eax)[-1].f_8)].f_c));
                l_58.f_0 = (float)((float)((double)((float)d55)));
                d56 = (double)((float)xi_fr(pnx_fcw, d51 + ((double)((float)d46))));
                l_74.f_0 = (float)((float)d56);
                d57 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d53)) + ((double)((float)d48))));
                l_70.f_0 = (float)((float)d57);
                d58 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d54)) + ((double)((float)d49))));
                l_6c.f_0 = (float)((float)d58);
                l_40 = (uintptr_t)((((struct o_100283c0_v9 *)loc_40) + (1)));
                d59 = xi_fr(pnx_fcw, d56 * ((double)((struct o_100c63d0_v5265 *)((unsigned char *)((struct o_102dffb9_v333 *)edi) - 4))->f_0));
                l_94.f_0 = (float)((float)((double)((float)d59)));
                d60 = xi_fr(pnx_fcw, d57 * ((double)((struct o_100c63d0_v5265 *)((unsigned char *)((struct o_102dffb9_v333 *)edi) - 4))->f_0));
                l_90.f_0 = (float)((float)((double)((float)d60)));
                d61 = xi_fr(pnx_fcw, d58 * ((double)((struct o_100c63d0_v5265 *)((unsigned char *)((struct o_102dffb9_v333 *)edi) - 4))->f_0));
                l_8c.f_0 = (float)((float)((double)((float)d61)));
                d62 = xi_fr(pnx_fcw, ((double)((float)d55)) + d52);
                d63 = xi_fr(pnx_fcw, d62 * ((double)((struct o_100c63d0_v5265 *)((unsigned char *)((struct o_102dffb9_v333 *)edi) - 4))->f_0));
                d64 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d59)) + ((double)((float)d41))));
                l_d4.f_0 = (float)((float)d64);
                d65 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d60)) + ((double)((float)d42))));
                l_d0.f_0 = (float)((float)d65);
                d66 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d61)) + ((double)((float)d43))));
                l_cc.f_0 = (float)((float)d66);
                d67 = (double)((float)xi_fr(pnx_fcw, d63 + d47));
                l_c8.f_0 = (float)((float)d67);
                t68 = l_44;
                esi = (uintptr_t)(&l_d4);
                edi = (uintptr_t)((struct o_100283c0_v9 *)loc_40);
                ((struct o_100283c0_v9 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
                ((struct o_100283c0_v9 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
                ((struct o_100283c0_v9 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
                ((struct o_100283c0_v9 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
                if ((loc_38 + 1u) < (uint32_t)((struct o_n23424 *)t68->f_4)->f_1058)
                {
                    eax = (uintptr_t)((((struct o_102dffb9_v315 *)eax) + (1)));
                    edi = (uintptr_t)((struct o_10003710_t3 *)loc_3c);
                    loc_38 = loc_38 + 1u;
                    loc_40 = (uintptr_t)((((struct o_100283c0_v9 *)loc_40) + (1)));
                    goto L_102e0176;
                }
                edx = loc_38 + 1u;
                edi = (uintptr_t)((struct o_10003710_t3 *)loc_3c);
                loc_38 = loc_38 + 1u;
            E_102e0334:;
                esi = (uintptr_t)l_44;
            }
        E_102e0337:;
            t69 = l_24;
            l_e4.f_0 = t69;
            l_e8.f_0 = 0u;
            l_ec.f_0 = loc_2c;
            *out_edx = edx;
            XI_CALL_AT(-224, (uintptr_t)((struct o_n23424 *)((struct o_102dffb9_v292 *)esi)->f_4)->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102dffb9_v292 *)esi)->f_4, (uintptr_t)0u, 3u, (uintptr_t)loc_2c, (uintptr_t)0u, (uintptr_t)t69);
            t70 = (*out_edx);
            t71 = l_2c.f_0 + 1u;
            l_2c.f_0 = t71;
            l_3c = (uint32_t)((uint32_t)edi + 0x10u);
            if (t71 < ((struct o_n23424 *)((struct o_102dffb9_v292 *)esi)->f_4)->f_105c)
            {
                edx = t70;
                loc_20 = (uintptr_t)l_20;
                loc_2c = t71;
                loc_28 = l_28.f_0;
                loc_1c = l_1c.f_0;
                loc_30 = (uintptr_t)l_30;
                loc_3c = (uint32_t)edi + 0x10u;
                edi = (uint32_t)edi + 0x10u;
                goto L_102e010f;
            }
            eax = ((struct o_102dffb9_v292 *)esi)->f_4;
            ecx = t71;
            edx = t70;
            loc_20 = (uintptr_t)l_20;
        }
    E_102e0362:;
        esi = 0u;
        loc_14 = l_14.f_0;
        loc_18 = (uintptr_t)l_18;
    L_102e036b:;
    E_102e036b:;
        t72 = l_34.f_0;
        l_e4.f_0 = t72;
        *out_eax = eax;
        t73 = (uint32_t)(XI_AT(-232) operator_delete(t72, &pnx_callee_eax, out_ecx));
        t74 = (uint32_t)(*out_ecx);
        t75 = (*out_edx);
        t76 = l_14.f_0;
        l_e8.f_0 = t76;
        t77 = (uint32_t)(XI_AT(-236) operator_delete(t76, &pnx_callee_eax, out_ecx));
        t78 = (uint32_t)(*out_ecx);
        t79 = (*out_edx);
        t80 = (uintptr_t)l_18;
        l_ec.f_0 = t80;
        t81 = (uint32_t)(XI_AT(-240) operator_delete(t80, &pnx_callee_eax, out_ecx));
        t82 = (uint32_t)(*out_ecx);
        t83 = (*out_edx);
        t84 = (uintptr_t)l_20;
        l_f0.f_0 = t84;
        (XI_AT(-244) operator_delete(t84, &pnx_callee_eax, out_ecx));
        t85 = (*out_edx);
        eax = esi;
        edx = t85;
        ebx = l_dc.f_0;
        edi = l_e0.f_0;
        loc_4 = l_4.f_0;
        loc_10 = l_10.f_0;
        loc_d8 = l_d8.f_0;
    }
    else
    {
        loc_10 = t1;
    E_102dffde:;
        eax = 0x80004005u;
        edx = in_edx;
        ebx = in_ebx;
        edi = in_edi;
        loc_4 = in_ebp;
        loc_d8 = in_esi;
    }
E_102e0392:;
    in_fs_base->f_0 = loc_10;
    *out_ebx = ebx;
    *out_esi = loc_d8;
    *out_edi = edi;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_102e0366:;
E_102e0366:;
    esi = 0x8007000eu;
    goto L_102e036b;
    return 0u;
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
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_6c
#undef l_70
#undef l_74
#undef l_7c
#undef l_8
#undef l_80
#undef l_84
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_bc
#undef l_c
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec
#undef l_f0

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBlt_BltLinear2D(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a12) CD3DXBlt_BltLinear2D(((a0) == 0x102dffdeu ? 1u : (a0) == 0x102dffe8u ? 2u : (a0) == 0x102e0041u ? 3u : (a0) == 0x102e0049u ? 4u : (a0) == 0x102e006eu ? 5u : (a0) == 0x102e0080u ? 6u : (a0) == 0x102e0087u ? 7u : (a0) == 0x102e0096u ? 8u : (a0) == 0x102e00bau ? 9u : (a0) == 0x102e00c9u ? 10u : (a0) == 0x102e00cbu ? 11u : (a0) == 0x102e00dau ? 12u : (a0) == 0x102e0106u ? 13u : (a0) == 0x102e010fu ? 14u : (a0) == 0x102e011bu ? 15u : (a0) == 0x102e0122u ? 16u : (a0) == 0x102e0136u ? 17u : (a0) == 0x102e0145u ? 18u : (a0) == 0x102e014cu ? 19u : (a0) == 0x102e015au ? 20u : (a0) == 0x102e016au ? 21u : (a0) == 0x102e0176u ? 22u : (a0) == 0x102e0334u ? 23u : (a0) == 0x102e0337u ? 24u : (a0) == 0x102e0362u ? 25u : (a0) == 0x102e0366u ? 26u : (a0) == 0x102e036bu ? 27u : (a0) == 0x102e0392u ? 28u : 0u), (struct o_102dffb9_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10005a40_v6732 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10003710_t3 *)(uintptr_t)(a10), (struct o_102dffb9_1 *)(uintptr_t)(a11), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
