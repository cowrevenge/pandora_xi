/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dfa27 */
#define XI_TYPED
#include "CD3DXBlt_BltBox3D_102dfa27.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"
#include "vector_ctor_iterator_102d31ed.h"

uintptr_t CD3DXBlt_BltBox3D(uint32_t pnx_entry, struct o_102dfa27_1 *self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, struct o_102dfa27_1 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-200)))
#define l_bc (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-184)))
#define l_ac (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-172)))
#define l_a0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-156)))
#define l_90 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-132)))
#define l_78 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-108)))
#define l_64 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-80)))
#define l_48 (*(struct o_n22833 **)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_102dfa27_v452 **)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_102dfa27_v452 **)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_n22832 **)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_e4;
    struct o_100013c0_t3 l_e0;
    struct o_10005a40_v6146 l_dc;
    struct o_10005a40_v6732 l_d8;
    struct o_10005a40_v6732 l_d4;
    struct o_10005a40_v6732 l_d0;
    struct o_10005a40_v6732 l_cc;
    struct o_10005a40_v6653 l_c8;
    struct o_10005a40_v6653 l_bc;
    struct o_10005a40_v6653 l_b8;
    struct o_10005a40_v6653 l_ac;
    struct o_10005a40_v6653 l_a0;
    struct o_10005a40_v6653 l_9c;
    struct o_10005a40_v6653 l_90;
    struct o_10005a40_v6653 l_8c;
    struct o_10005a40_v6653 l_88;
    struct o_10005a40_v6653 l_84;
    struct o_10005a40_v6653 l_78;
    struct o_10005a40_v6653 l_74;
    struct o_10005a40_v6653 l_70;
    struct o_10005a40_v6653 l_6c;
    struct o_10005a40_v6653 l_64;
    struct o_10005a40_v6653 l_60;
    struct o_10005a40_v6653 l_5c;
    struct o_10005a40_v6653 l_58;
    struct o_10005a40_v6653 l_54;
    struct o_10005a40_v6653 l_50;
    struct o_n22833 *l_48;
    struct o_10005a40_v6146 l_44;
    struct o_10005a40_v6146 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6146 l_38;
    struct o_10005a40_v6732 l_34;
    uint32_t l_30;
    struct o_102dfa27_v452 *l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_102dfa27_v452 *l_20;
    struct o_n22832 *l_1c;
    uintptr_t l_18;
    uint32_t l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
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
    double d68;
    double d69;
    double d70;
    double d71;
    double d72;
    double d73;
    double d74;
    double d75;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uint32_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_38;
    uintptr_t loc_3c;
    uintptr_t loc_4;
    uintptr_t loc_40;
    uintptr_t loc_44;
    uintptr_t loc_48;
    uint32_t loc_8;
    uintptr_t loc_cc;
    uintptr_t loc_d0;
    uintptr_t loc_d4;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_10023290_v4 *t25;
    struct o_10023290_v4 *t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uint32_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uint32_t t81;
    uint32_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_102dfa27_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102dfa31;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_cc.f_0;
            loc_14 = l_14;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_cc.f_0;
            goto E_102dfa40;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_cc.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_cc.f_0;
            goto E_102dfa4a;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_d4.f_0;
            in_esi = l_d0.f_0;
            in_ebx = l_cc.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_cc.f_0;
            *out_edi = l_d4.f_0;
            *out_esi = l_d0.f_0;
            goto E_102dfa65;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_d4.f_0;
            in_esi = l_d0.f_0;
            in_ebx = l_cc.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_cc.f_0;
            *out_edi = l_d4.f_0;
            *out_esi = l_d0.f_0;
            goto E_102dfa6a;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_d4.f_0;
            in_esi = l_d0.f_0;
            in_ebx = l_cc.f_0;
            loc_14 = l_14;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_cc.f_0;
            *out_edi = l_d4.f_0;
            *out_esi = l_d0.f_0;
            goto E_102dfa6e;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_d4.f_0;
            in_esi = l_d0.f_0;
            in_ebx = l_cc.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_cc.f_0;
            *out_edi = l_d4.f_0;
            *out_esi = l_d0.f_0;
            goto E_102dfa78;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_d4.f_0;
            in_esi = l_d0.f_0;
            in_ebx = l_cc.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_cc.f_0;
            *out_edi = l_d4.f_0;
            *out_esi = l_d0.f_0;
            goto E_102dfa8a;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_d4.f_0;
            in_esi = l_d0.f_0;
            in_ebx = l_cc.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_cc.f_0;
            *out_edi = l_d4.f_0;
            *out_esi = l_d0.f_0;
            goto E_102dfa8f;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_d4.f_0;
            in_esi = l_d0.f_0;
            in_ebx = l_cc.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_cc.f_0;
            *out_edi = l_d4.f_0;
            *out_esi = l_d0.f_0;
            goto E_102dfa97;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_d4.f_0;
            in_esi = l_d0.f_0;
            in_ebx = l_cc.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_cc.f_0;
            *out_edi = l_d4.f_0;
            *out_esi = l_d0.f_0;
            goto E_102dfaa7;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_d4.f_0;
            in_esi = l_d0.f_0;
            in_ebx = l_cc.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_cc.f_0;
            *out_edi = l_d4.f_0;
            *out_esi = l_d0.f_0;
            goto E_102dfaac;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_d4.f_0;
            in_esi = l_d0.f_0;
            in_ebx = l_cc.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_cc.f_0;
            *out_edi = l_d4.f_0;
            *out_esi = l_d0.f_0;
            goto E_102dfab0;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_14 = l_14;
            loc_4 = l_4.f_0;
            goto E_102dfac7;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_14 = l_14;
            loc_4 = l_4.f_0;
            goto E_102dfad6;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_14 = l_14;
            loc_4 = l_4.f_0;
            goto E_102dfadb;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_14 = l_14;
            loc_4 = l_4.f_0;
            goto E_102dfaea;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_14 = l_14;
            loc_4 = l_4.f_0;
            goto E_102dfaef;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102dfb03;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            loc_18 = l_18;
            goto E_102dfb14;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            goto E_102dfb1e;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            loc_18 = l_18;
            goto E_102dfb26;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            loc_8 = l_8.f_0;
            goto E_102dfb2a;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            loc_8 = l_8.f_0;
            goto E_102dfb34;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            loc_8 = l_8.f_0;
            goto E_102dfb3e;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            loc_8 = l_8.f_0;
            goto E_102dfb4f;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            goto E_102dfb5c;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            loc_18 = l_18;
            goto E_102dfb6b;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102dfb75;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            goto E_102dfb7a;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            loc_8 = l_8.f_0;
            goto E_102dfb7c;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            loc_8 = l_8.f_0;
            goto E_102dfba2;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            goto E_102dfbb0;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            loc_18 = l_18;
            goto E_102dfbbf;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102dfbc9;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            goto E_102dfbce;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            loc_8 = l_8.f_0;
            goto E_102dfbd0;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_20 = (uintptr_t)l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = l_18;
            loc_8 = l_8.f_0;
            goto E_102dfc0a;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_20 = (uintptr_t)l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = l_18;
            loc_8 = l_8.f_0;
            goto E_102dfc10;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_20 = (uintptr_t)l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = l_18;
            loc_8 = l_8.f_0;
            goto E_102dfc1a;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_20 = (uintptr_t)l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = l_18;
            loc_8 = l_8.f_0;
            goto E_102dfc22;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_20 = (uintptr_t)l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = l_18;
            loc_8 = l_8.f_0;
            goto E_102dfc2a;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_20 = (uintptr_t)l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = l_18;
            loc_8 = l_8.f_0;
            goto E_102dfc3c;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_48 = (uintptr_t)l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_102dfc56;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_48 = (uintptr_t)l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_102dfc67;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102dfc7d;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102dfc82;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102dfc94;
        case 49:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102dfc9c;
        case 50:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102dfcac;
        case 51:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102dfcb3;
        case 52:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102dfcb8;
        case 53:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102dfcc9;
        case 54:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102dfcdd;
        case 55:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_30 = l_30;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102dfce9;
        case 56:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102dfe57;
        case 57:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30;
            goto E_102dfe59;
        case 58:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102dfe6a;
        case 59:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_48 = (uintptr_t)l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_102dfe7f;
        case 60:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_48 = (uintptr_t)l_48;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            goto E_102dfe94;
        case 61:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102dfe9c;
        case 62:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_20 = (uintptr_t)l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = l_18;
            loc_8 = l_8.f_0;
            goto E_102dfe9f;
        case 63:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102dfea7;
        case 64:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102dfeaa;
        case 65:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102dfa27_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102dfeac;
        default:
            break;
    }
    l_8.f_0 = 0xffffffffu;
    l_c.f_0 = (uintptr_t)c_10328243;
    l_10.f_0 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_10);
    l_4.f_0 = in_ebp;
    l_14 = 0x102dfa31u;
E_102dfa31:;
    l_cc.f_0 = in_ebx;
    t1 = self->f_8;
    if (((uint8_t)t1) == 5u)
    {
    E_102dfa4a:;
        l_d0.f_0 = in_esi;
        l_d4.f_0 = in_edi;
        t2 = self->f_0->f_1058;
        if (self->f_4->f_1058 == (uint32_t)t2 >> 1u)
        {
            eax = t2;
            ecx = (uintptr_t)self->f_0;
            edx = (uintptr_t)self->f_4;
            goto L_102dfa78;
        }
        eax = t2;
        ecx = (uintptr_t)self->f_0;
        edx = (uintptr_t)self->f_4;
        esi = self->f_4->f_1058;
    E_102dfa65:;
        if (esi != 1u)
        {
            goto L_102dfa6e;
        }
    E_102dfa6a:;
        if (eax == esi)
        {
            goto L_102dfa78;
        }
    L_102dfa6e:;
    E_102dfa6e:;
        eax = 0x80004005u;
        loc_4 = in_ebp;
        loc_cc = in_ebx;
        loc_d0 = in_esi;
        loc_d4 = in_edi;
    L_102dfeaa:;
    E_102dfeaa:;
        esi = loc_d0;
        edi = loc_d4;
    }
    else
    {
    E_102dfa40:;
        eax = 0x80004005u;
        edx = in_edx;
        esi = in_esi;
        edi = in_edi;
        loc_4 = in_ebp;
        loc_cc = in_ebx;
    }
E_102dfeac:;
    t86 = l_10.f_0;
    in_fs_base->f_0 = t86;
    *out_ebx = loc_cc;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return eax;
L_102dfa78:;
E_102dfa78:;
    if (((struct o_102defd5_v239 *)edx)->f_105c == ((struct o_102dfa27_v401 *)ecx)->f_105c >> 1u)
    {
        goto L_102dfa97;
    }
    esi = ((struct o_102defd5_v239 *)edx)->f_105c;
E_102dfa8a:;
    if (esi != 1u)
    {
        goto L_102dfa6e;
    }
E_102dfa8f:;
    t3 = ((struct o_102defd5_v241 *)ecx)->f_105c;
    if (t3 != esi)
    {
        goto L_102dfa6e;
    }
L_102dfa97:;
E_102dfa97:;
    t4 = ((struct o_102defd5_v245 *)edx)->f_1060;
    if (t4 != (((struct o_102dfa27_v408 *)ecx)->f_1060 >> 1u))
    {
        goto L_102dfa6e;
    }
E_102dfaa7:;
    if ((uint32_t)eax <= 1u)
    {
        loc_4 = in_ebp;
        loc_14 = 0x102dfa31u;
        loc_cc = in_ebx;
        loc_d0 = in_esi;
        loc_d4 = in_edi;
    }
    else
    {
    E_102dfaac:;
        if (!((uint32_t)eax & 1u))
        {
            loc_4 = in_ebp;
            loc_14 = 0x102dfa31u;
            loc_cc = in_ebx;
            loc_d0 = in_esi;
            loc_d4 = in_edi;
        }
        else
        {
        E_102dfab0:;
            ((struct o_102defd5_v237 *)ecx)->f_1058 = (uint32_t)((uint32_t)eax & 0xfffffffeu);
            t5 = self->f_0->f_1064;
            self->f_0->f_1064 = (uint32_t)(t5 - self->f_0->f_1068);
            loc_4 = l_4.f_0;
            loc_14 = l_14;
            loc_cc = l_cc.f_0;
            loc_d0 = l_d0.f_0;
            loc_d4 = l_d4.f_0;
        }
    }
E_102dfac7:;
    if ((uint32_t)self->f_0->f_105c > 1u)
    {
        eax = self->f_0->f_105c;
        ecx = (uintptr_t)(&self->f_0->f_105c);
    E_102dfad6:;
        ((struct o_100013c0_t3 *)ecx)->f_0 = (uint32_t)((uint32_t)eax & 0xfffffffeu);
        loc_4 = l_4.f_0;
        loc_14 = l_14;
        loc_cc = l_cc.f_0;
        loc_d0 = l_d0.f_0;
        loc_d4 = l_d4.f_0;
    }
E_102dfadb:;
    if ((uint32_t)self->f_0->f_1060 <= 1u)
    {
        ecx = (uintptr_t)(&self->f_0->f_1060);
    }
    else
    {
        eax = self->f_0->f_1060;
        ecx = (uintptr_t)(&self->f_0->f_1060);
    E_102dfaea:;
        ((struct o_100013c0_t3 *)ecx)->f_0 = (uint32_t)((uint32_t)eax & 0xfffffffeu);
        loc_4 = l_4.f_0;
        loc_14 = l_14;
        loc_cc = l_cc.f_0;
        loc_d0 = l_d0.f_0;
        loc_d4 = l_d4.f_0;
    }
E_102dfaef:;
    t6 = self->f_4->f_1058;
    l_d8.f_0 = (uint32_t)((uint32_t)t6 << 4u);
    *out_eax = (uint32_t)t6 << 4u;
    {
        l_d4.f_0 = loc_d4;
        l_d0.f_0 = loc_d0;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t7 = (uint32_t)(XI_AT(-220) Allocator_Generic(XI_ROOM((uint32_t)t6 << 4u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    esi = t6;
E_102dfb03:;
    l_18 = (uintptr_t)((struct o_10023290_v4 *)eax);
    t9 = l_8.f_0;
    l_8.f_0 = 0u;
    if (((struct o_10023290_v4 *)eax) == 0)
    {
        ecx = l_d8.f_0;
    E_102dfb26:;
        t13 = l_24.f_0;
        l_24.f_0 = 0u;
        loc_24 = 0u;
        loc_8 = 0u;
    }
    else
    {
        ecx = l_d8.f_0;
        loc_18 = (uintptr_t)((struct o_10023290_v4 *)eax);
    E_102dfb14:;
        l_d8.f_0 = (uintptr_t)c_102d2a17;
        l_dc.f_0 = esi;
        l_e0.f_0 = 0x10u;
        l_e4.f_0 = eax;
        *out_ecx = ecx;
        (XI_AT(-232) vector_ctor_iterator((uintptr_t)c_102d2a17, eax, 0x10u, esi, edx, &pnx_callee_eax, out_edx));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        ecx = t10;
        edx = t11;
    E_102dfb1e:;
        t12 = l_18;
        l_24.f_0 = t12;
        loc_24 = t12;
        loc_8 = l_8.f_0;
    }
E_102dfb2a:;
    l_8.f_0 = 0xffffffffu;
    if (loc_24 != 0)
    {
    E_102dfb3e:;
        t14 = self->f_0->f_105c;
        if (t14 != 1u)
        {
            esi = self->f_0->f_1058;
        E_102dfba2:;
            t20 = ((uint32_t)esi << 2u) << 4u;
            l_d8.f_0 = t20;
            *out_eax = t20;
            {
                l_d4.f_0 = l_d4.f_0;
                l_d0.f_0 = l_d0.f_0;
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                t21 = (uint32_t)(XI_AT(-220) Allocator_Generic(XI_ROOM(t20), &pnx_callee_eax, out_ecx, out_edx));
            }
            t22 = (*out_edx);
            eax = t21;
            edx = t22;
            esi = (uint32_t)esi << 2u;
        E_102dfbb0:;
            l_18 = (uintptr_t)((struct o_10023290_v4 *)eax);
            l_8.f_0 = 2u;
            if (((struct o_10023290_v4 *)eax) == 0)
            {
            E_102dfbce:;
                edx = 0u;
                loc_8 = 2u;
            }
            else
            {
                ecx = l_d8.f_0;
                loc_18 = (uintptr_t)((struct o_10023290_v4 *)eax);
            E_102dfbbf:;
                l_d8.f_0 = (uintptr_t)c_102d2a17;
                l_dc.f_0 = esi;
                l_e0.f_0 = 0x10u;
                l_e4.f_0 = eax;
                (XI_AT(-232) vector_ctor_iterator((uintptr_t)c_102d2a17, eax, 0x10u, esi, edx, &pnx_callee_eax, out_edx));
            E_102dfbc9:;
                edx = l_18;
                loc_8 = l_8.f_0;
            }
        E_102dfbd0:;
            l_8.f_0 = 0xffffffffu;
            t23 = self->f_0->f_1058;
            t24 = (uintptr_t)(((unsigned char *)((struct o_10023290_v4 *)edx) + ((int32_t)((uint32_t)t23)) * 16));
            l_34.f_0 = t24;
            t25 = (struct o_10023290_v4 *)(((unsigned char *)((struct o_10023290_v4 *)edx) + ((int32_t)((uint32_t)t23)) * 32));
            l_20 = (struct o_102dfa27_v452 *)t25;
            t26 = (struct o_10023290_v4 *)(((unsigned char *)((struct o_10023290_v4 *)edx) + ((int32_t)((uint32_t)t23)) * 48));
            l_2c = (struct o_102dfa27_v452 *)t26;
            l_3c.f_0 = (uintptr_t)((struct o_10023290_v4 *)edx);
            l_1c = (struct o_n22832 *)((struct o_10023290_v4 *)edx);
            eax = t23;
            ecx = (uintptr_t)t25;
            esi = t24;
            loc_3c = (uintptr_t)((struct o_10023290_v4 *)edx);
            loc_1c = (uintptr_t)((struct o_10023290_v4 *)edx);
            edx = (uintptr_t)t26;
            loc_34 = t24;
            loc_20 = (uintptr_t)t25;
            loc_2c = (uintptr_t)t26;
        }
        else
        {
            esi = self->f_0->f_1058;
        E_102dfb4f:;
            t15 = ((uint32_t)esi << 1u) << 4u;
            l_d8.f_0 = t15;
            *out_eax = t15;
            {
                l_d4.f_0 = l_d4.f_0;
                l_d0.f_0 = l_d0.f_0;
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                t16 = (uint32_t)(XI_AT(-220) Allocator_Generic(XI_ROOM(t15), &pnx_callee_eax, out_ecx, out_edx));
            }
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
            esi = (uint32_t)esi << 1u;
        E_102dfb5c:;
            l_18 = (uintptr_t)((struct o_10023290_v4 *)eax);
            l_8.f_0 = 1u;
            if (((struct o_10023290_v4 *)eax) == 0)
            {
            E_102dfb7a:;
                ecx = 0u;
                loc_8 = 1u;
            }
            else
            {
                ecx = l_d8.f_0;
                loc_18 = (uintptr_t)((struct o_10023290_v4 *)eax);
            E_102dfb6b:;
                l_d8.f_0 = (uintptr_t)c_102d2a17;
                l_dc.f_0 = esi;
                l_e0.f_0 = 0x10u;
                l_e4.f_0 = eax;
                (XI_AT(-232) vector_ctor_iterator((uintptr_t)c_102d2a17, eax, 0x10u, esi, edx, &pnx_callee_eax, out_edx));
            E_102dfb75:;
                ecx = l_18;
                loc_8 = l_8.f_0;
            }
        E_102dfb7c:;
            l_8.f_0 = 0xffffffffu;
            t18 = self->f_0->f_1058;
            t19 = (uintptr_t)(((unsigned char *)((struct o_10023290_v4 *)ecx) + ((int32_t)((uint32_t)t18)) * 16));
            l_3c.f_0 = (uintptr_t)((struct o_10023290_v4 *)ecx);
            l_1c = (struct o_n22832 *)((struct o_10023290_v4 *)ecx);
            l_34.f_0 = t19;
            l_20 = (struct o_102dfa27_v452 *)((struct o_10023290_v4 *)ecx);
            l_2c = (struct o_102dfa27_v452 *)t19;
            eax = t18;
            edx = t19;
            esi = t19;
            loc_3c = (uintptr_t)((struct o_10023290_v4 *)ecx);
            loc_1c = (uintptr_t)((struct o_10023290_v4 *)ecx);
            loc_34 = t19;
            loc_20 = (uintptr_t)((struct o_10023290_v4 *)ecx);
            loc_2c = t19;
        }
    E_102dfc0a:;
        if (loc_3c != 0)
        {
        E_102dfc1a:;
            if (eax != 1u)
            {
                eax = loc_1c;
            E_102dfc2a:;
                l_40.f_0 = (uint32_t)((uint32_t)eax + 0x10u);
                l_44.f_0 = (uint32_t)((uint32_t)esi + 0x10u);
                ecx = (uint32_t)ecx + 0x10u;
                edx = (uint32_t)edx + 0x10u;
                loc_40 = (uint32_t)eax + 0x10u;
                loc_44 = (uint32_t)esi + 0x10u;
            }
            else
            {
                eax = loc_1c;
            E_102dfc22:;
                l_40.f_0 = eax;
                l_44.f_0 = esi;
                loc_40 = eax;
                loc_44 = esi;
            }
        E_102dfc3c:;
            t27 = l_28.f_0;
            l_28.f_0 = 0u;
            t28 = self->f_4->f_1060;
            l_48 = (struct o_n22833 *)((struct o_10023290_v4 *)ecx);
            l_18 = (uintptr_t)((struct o_10023290_v4 *)edx);
            if (t28 == 0u)
            {
                eax = (uintptr_t)self->f_4;
                goto L_102dfe94;
            }
            eax = (uintptr_t)self->f_4;
            loc_18 = (uintptr_t)((struct o_10023290_v4 *)edx);
            loc_28 = 0u;
            loc_48 = (uintptr_t)((struct o_10023290_v4 *)ecx);
            loc_14 = l_14;
        L_102dfc56:;
        E_102dfc56:;
            l_14 = 0u;
            t29 = ((struct o_102defd5_v241 *)eax)->f_105c;
            if (t29 == 0u)
            {
                loc_14 = 0u;
                goto L_102dfe7f;
            }
            loc_14 = 0u;
        L_102dfc67:;
        E_102dfc67:;
            l_d8.f_0 = loc_1c;
            l_dc.f_0 = (uint32_t)((uint32_t)loc_28 * 2u);
            l_e0.f_0 = (uint32_t)(loc_14 * 2u);
            *out_edx = self->f_0->f_0;
            t30 = self->f_0->f_0;
            XI_CALL_AT(-212, (uintptr_t)((struct o_1000d400_0 *)t30)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_0, (uintptr_t)0u, 3u, (uintptr_t)(loc_14 * 2u), (uintptr_t)((uint32_t)loc_28 * 2u), (uintptr_t)loc_1c);
            t31 = (*out_edx);
            edx = t31;
            edi = (uint32_t)loc_28 * 2u;
        E_102dfc7d:;
            if (esi != (uintptr_t)l_1c)
            {
            E_102dfc82:;
                l_d8.f_0 = esi;
                l_dc.f_0 = (uint32_t)((uint32_t)edi + 1u);
                t32 = l_14 * 2u;
                l_e0.f_0 = t32;
                *out_edx = self->f_0->f_0;
                t33 = self->f_0->f_0;
                XI_CALL_AT(-212, (uintptr_t)((struct o_1000d400_0 *)t33)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_0, (uintptr_t)0u, 3u, (uintptr_t)t32, (uintptr_t)((uint32_t)edi + 1u), (uintptr_t)esi);
                t34 = (*out_edx);
                edx = t34;
            }
        E_102dfc94:;
            if ((uintptr_t)l_20 != (uintptr_t)l_1c)
            {
                eax = (uintptr_t)l_20;
            E_102dfc9c:;
                l_d8.f_0 = eax;
                l_dc.f_0 = edi;
                t35 = (l_14 * 2u) + 1u;
                l_e0.f_0 = t35;
                *out_edx = self->f_0->f_0;
                t36 = self->f_0->f_0;
                XI_CALL_AT(-212, (uintptr_t)((struct o_1000d400_0 *)t36)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_0, (uintptr_t)0u, 3u, (uintptr_t)t35, (uintptr_t)edi, (uintptr_t)eax);
                t37 = (*out_edx);
                edx = t37;
            }
        E_102dfcac:;
            if ((uintptr_t)l_2c != esi)
            {
                eax = (uintptr_t)l_2c;
            E_102dfcb3:;
                if (eax != (uintptr_t)l_20)
                {
                E_102dfcb8:;
                    l_d8.f_0 = eax;
                    l_dc.f_0 = (uint32_t)((uint32_t)edi + 1u);
                    t38 = (l_14 * 2u) + 1u;
                    l_e0.f_0 = t38;
                    *out_edx = self->f_0->f_0;
                    t39 = self->f_0->f_0;
                    XI_CALL_AT(-212, (uintptr_t)((struct o_1000d400_0 *)t39)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_0, (uintptr_t)0u, 3u, (uintptr_t)t38, (uintptr_t)((uint32_t)edi + 1u), (uintptr_t)eax);
                    t40 = (*out_edx);
                    edx = t40;
                }
            }
        E_102dfcc9:;
            t41 = l_30;
            l_30 = 0u;
            t42 = self->f_4->f_1058;
            if (t42 == 0)
            {
                loc_30 = 0u;
            }
            else
            {
            E_102dfcdd:;
                t43 = l_24.f_0;
                l_38.f_0 = t43;
                loc_30 = 0u;
                loc_38 = t43;
                x0 = (double)g_1032a3bc;
            L_102dfce9:;
            E_102dfce9:;
                d44 = xi_fr(pnx_fcw, ((double)(*(float *)((intptr_t)(int32_t)(loc_30 * 0x20u) + l_40.f_0 + 8))) + ((double)(*(float *)((unsigned char *)l_1c + 8 + ((int32_t)loc_30) * 32))));
                d45 = xi_fr(pnx_fcw, ((double)(*(float *)((intptr_t)(int32_t)(loc_30 * 0x20u) + l_40.f_0 + 4))) + ((double)(*(float *)((unsigned char *)l_1c + 4 + ((int32_t)loc_30) * 32))));
                d46 = xi_fr(pnx_fcw, ((double)(*(float *)((intptr_t)(int32_t)(loc_30 * 0x20u) + l_40.f_0))) + ((double)(*(float *)((unsigned char *)l_1c + ((int32_t)loc_30) * 32))));
                l_90.f_0 = (float)((float)((double)((float)d44)));
                d47 = xi_fr(pnx_fcw, ((double)(*(float *)((intptr_t)(int32_t)(loc_30 * 0x20u) + l_40.f_0 + 12))) + ((double)(*(float *)((unsigned char *)l_1c + 12 + ((int32_t)loc_30) * 32))));
                l_8c.f_0 = (float)((float)((double)((float)d47)));
                d48 = xi_fr(pnx_fcw, d46 + ((double)((struct o_102dfa27_v452 *)esi)->a_0[(int32_t)loc_30].f_0));
                l_b8.f_0 = (float)((float)((double)((float)d48)));
                d49 = xi_fr(pnx_fcw, ((double)((float)d47)) + ((double)((struct o_102dfa27_v452 *)esi)->a_0[(int32_t)loc_30].f_c));
                d50 = xi_fr(pnx_fcw, ((double)((float)d44)) + ((double)((struct o_102dfa27_v452 *)esi)->a_0[(int32_t)loc_30].f_8));
                d51 = xi_fr(pnx_fcw, d45 + ((double)((struct o_102dfa27_v452 *)esi)->a_0[(int32_t)loc_30].f_4));
                l_ac.f_0 = (float)((float)((double)((float)d49)));
                d52 = xi_fr(pnx_fcw, ((double)((float)d48)) + ((double)(*(float *)((intptr_t)(int32_t)(loc_30 * 0x20u) + l_44.f_0))));
                l_88.f_0 = (float)((float)((double)((float)d52)));
                d53 = xi_fr(pnx_fcw, d51 + ((double)(*(float *)((intptr_t)(int32_t)(loc_30 * 0x20u) + l_44.f_0 + 4))));
                l_84.f_0 = (float)((float)((double)((float)d53)));
                d54 = xi_fr(pnx_fcw, ((double)((float)d52)) + ((double)l_20->a_0[(int32_t)loc_30].f_0));
                d55 = xi_fr(pnx_fcw, ((double)((float)d49)) + ((double)(*(float *)((intptr_t)(int32_t)(loc_30 * 0x20u) + l_44.f_0 + 12))));
                d56 = xi_fr(pnx_fcw, d50 + ((double)(*(float *)((intptr_t)(int32_t)(loc_30 * 0x20u) + l_44.f_0 + 8))));
                l_58.f_0 = (float)((float)((double)((float)d54)));
                d57 = xi_fr(pnx_fcw, ((double)((float)d53)) + ((double)l_20->a_0[(int32_t)loc_30].f_4));
                l_54.f_0 = (float)((float)((double)((float)d57)));
                d58 = xi_fr(pnx_fcw, d56 + ((double)l_20->a_0[(int32_t)loc_30].f_8));
                l_50.f_0 = (float)((float)((double)((float)d58)));
                d59 = xi_fr(pnx_fcw, ((double)((float)d57)) + ((double)(*(float *)((unsigned char *)l_48 + 4 + ((int32_t)loc_30) * 32))));
                d60 = xi_fr(pnx_fcw, ((double)((float)d54)) + ((double)(*(float *)((unsigned char *)l_48 + ((int32_t)loc_30) * 32))));
                d61 = xi_fr(pnx_fcw, d55 + ((double)l_20->a_0[(int32_t)loc_30].f_c));
                l_64.f_0 = (float)((float)((double)((float)d59)));
                d62 = xi_fr(pnx_fcw, ((double)((float)d58)) + ((double)(*(float *)((unsigned char *)l_48 + 8 + ((int32_t)loc_30) * 32))));
                l_60.f_0 = (float)((float)((double)((float)d62)));
                d63 = xi_fr(pnx_fcw, d61 + ((double)(*(float *)((unsigned char *)l_48 + 12 + ((int32_t)loc_30) * 32))));
                l_5c.f_0 = (float)((float)((double)((float)d63)));
                d64 = xi_fr(pnx_fcw, d60 + ((double)l_2c->a_0[(int32_t)loc_30].f_0));
                l_38.f_0 = (uintptr_t)(&((struct o_100013c0_t3 *)loc_38)->p_10);
                d65 = xi_fr(pnx_fcw, ((double)((float)d62)) + ((double)l_2c->a_0[(int32_t)loc_30].f_8));
                d66 = xi_fr(pnx_fcw, ((double)((float)d59)) + ((double)l_2c->a_0[(int32_t)loc_30].f_4));
                l_a0.f_0 = (float)((float)((double)((float)d65)));
                d67 = xi_fr(pnx_fcw, ((double)((float)d63)) + ((double)l_2c->a_0[(int32_t)loc_30].f_c));
                l_30 = (uint32_t)(loc_30 + 1u);
                l_9c.f_0 = (float)((float)((double)((float)d67)));
                d68 = xi_fr(pnx_fcw, d64 + ((double)((struct o_102dfa27_v452 *)l_18)->a_0[(int32_t)loc_30].f_0));
                l_c8.f_0 = (float)((float)((double)((float)d68)));
                d69 = xi_fr(pnx_fcw, ((double)((float)d67)) + ((double)((struct o_102dfa27_v452 *)l_18)->a_0[(int32_t)loc_30].f_c));
                d70 = xi_fr(pnx_fcw, ((double)((float)d65)) + ((double)((struct o_102dfa27_v452 *)l_18)->a_0[(int32_t)loc_30].f_8));
                d71 = xi_fr(pnx_fcw, d66 + ((double)((struct o_102dfa27_v452 *)l_18)->a_0[(int32_t)loc_30].f_4));
                l_bc.f_0 = (float)((float)((double)((float)d69)));
                d72 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d68)) * x0));
                l_78.f_0 = (float)((float)d72);
                d73 = (double)((float)xi_fr(pnx_fcw, d71 * x0));
                l_74.f_0 = (float)((float)d73);
                d74 = (double)((float)xi_fr(pnx_fcw, d70 * x0));
                l_70.f_0 = (float)((float)d74);
                d75 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d69)) * x0));
                l_6c.f_0 = (float)((float)d75);
                t76 = (uintptr_t)l_1c;
                esi = (uintptr_t)(&l_78);
                edi = (uintptr_t)((struct o_100013c0_t3 *)loc_38);
                ((struct o_100013c0_t3 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
                ((struct o_100013c0_t3 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
                ((struct o_100013c0_t3 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
                ((struct o_100013c0_t3 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
                if ((loc_30 + 1u) < (uint32_t)self->f_4->f_1058)
                {
                    esi = l_34.f_0;
                    loc_30 = l_30;
                    loc_38 = l_38.f_0;
                    goto L_102dfce9;
                }
                edx = (loc_30 * 0x20u) + (uint32_t)t76;
                esi = l_34.f_0;
            E_102dfe57:;
                loc_30 = l_30;
            }
        E_102dfe59:;
            t77 = l_24.f_0;
            l_d8.f_0 = t77;
            t78 = l_28.f_0;
            l_dc.f_0 = t78;
            t79 = l_14;
            l_e0.f_0 = t79;
            *out_edx = edx;
            XI_CALL_AT(-212, (uintptr_t)self->f_4->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_4, (uintptr_t)0u, 3u, (uintptr_t)t79, (uintptr_t)t78, (uintptr_t)t77);
            t80 = (*out_edx);
            edx = t80;
        E_102dfe6a:;
            t81 = l_14;
            l_14 = (uint32_t)(t81 + 1u);
            if ((t81 + 1u) < self->f_4->f_105c)
            {
                loc_18 = l_18;
                loc_3c = l_3c.f_0;
                loc_1c = (uintptr_t)l_1c;
                loc_34 = l_34.f_0;
                loc_20 = (uintptr_t)l_20;
                loc_2c = (uintptr_t)l_2c;
                loc_40 = l_40.f_0;
                loc_44 = l_44.f_0;
                loc_28 = l_28.f_0;
                loc_48 = (uintptr_t)l_48;
                loc_14 = t81 + 1u;
                goto L_102dfc67;
            }
            loc_18 = l_18;
            loc_3c = l_3c.f_0;
            loc_1c = (uintptr_t)l_1c;
            loc_34 = l_34.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_2c = (uintptr_t)l_2c;
            loc_40 = l_40.f_0;
            loc_44 = l_44.f_0;
            loc_28 = l_28.f_0;
            loc_48 = (uintptr_t)l_48;
            loc_14 = t81 + 1u;
        L_102dfe7f:;
        E_102dfe7f:;
            l_28.f_0 = (uint32_t)((uint32_t)loc_28 + 1u);
            if (((uint32_t)loc_28 + 1u) < self->f_4->f_1060)
            {
                eax = (uintptr_t)self->f_4;
                loc_28 = (uint32_t)loc_28 + 1u;
                goto L_102dfc56;
            }
            eax = (uintptr_t)self->f_4;
            ecx = (uint32_t)loc_28 + 1u;
        L_102dfe94:;
        E_102dfe94:;
            l_d8.f_0 = loc_3c;
            *out_eax = eax;
            t82 = (uint32_t)(XI_AT(-220) operator_delete(loc_3c, &pnx_callee_eax, out_ecx));
            t83 = (*out_edx);
            eax = t82;
            edx = t83;
        E_102dfe9c:;
            ecx = l_d8.f_0;
            esi = 0u;
        }
        else
        {
        E_102dfc10:;
            esi = 0x8007000eu;
        }
    E_102dfe9f:;
        t84 = l_24.f_0;
        l_d8.f_0 = t84;
        (XI_AT(-220) operator_delete(t84, &pnx_callee_eax, out_ecx));
        t85 = (*out_edx);
        edx = t85;
    E_102dfea7:;
        eax = esi;
        loc_4 = l_4.f_0;
        loc_cc = l_cc.f_0;
        loc_d0 = l_d0.f_0;
        loc_d4 = l_d4.f_0;
    }
    else
    {
    E_102dfb34:;
        eax = 0x8007000eu;
        loc_4 = l_4.f_0;
        loc_cc = l_cc.f_0;
        loc_d0 = l_d0.f_0;
        loc_d4 = l_d4.f_0;
    }
    goto L_102dfeaa;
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
#undef l_48
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_8
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_9c
#undef l_a0
#undef l_ac
#undef l_b8
#undef l_bc
#undef l_c
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBlt_BltBox3D(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a12) CD3DXBlt_BltBox3D(((a0) == 0x102dfa31u ? 1u : (a0) == 0x102dfa40u ? 2u : (a0) == 0x102dfa4au ? 3u : (a0) == 0x102dfa65u ? 4u : (a0) == 0x102dfa6au ? 5u : (a0) == 0x102dfa6eu ? 6u : (a0) == 0x102dfa78u ? 7u : (a0) == 0x102dfa8au ? 8u : (a0) == 0x102dfa8fu ? 9u : (a0) == 0x102dfa97u ? 10u : (a0) == 0x102dfaa7u ? 11u : (a0) == 0x102dfaacu ? 12u : (a0) == 0x102dfab0u ? 13u : (a0) == 0x102dfac7u ? 14u : (a0) == 0x102dfad6u ? 15u : (a0) == 0x102dfadbu ? 16u : (a0) == 0x102dfaeau ? 17u : (a0) == 0x102dfaefu ? 18u : (a0) == 0x102dfb03u ? 19u : (a0) == 0x102dfb14u ? 20u : (a0) == 0x102dfb1eu ? 21u : (a0) == 0x102dfb26u ? 22u : (a0) == 0x102dfb2au ? 23u : (a0) == 0x102dfb34u ? 24u : (a0) == 0x102dfb3eu ? 25u : (a0) == 0x102dfb4fu ? 26u : (a0) == 0x102dfb5cu ? 27u : (a0) == 0x102dfb6bu ? 28u : (a0) == 0x102dfb75u ? 29u : (a0) == 0x102dfb7au ? 30u : (a0) == 0x102dfb7cu ? 31u : (a0) == 0x102dfba2u ? 32u : (a0) == 0x102dfbb0u ? 33u : (a0) == 0x102dfbbfu ? 34u : (a0) == 0x102dfbc9u ? 35u : (a0) == 0x102dfbceu ? 36u : (a0) == 0x102dfbd0u ? 37u : (a0) == 0x102dfc0au ? 38u : (a0) == 0x102dfc10u ? 39u : (a0) == 0x102dfc1au ? 40u : (a0) == 0x102dfc22u ? 41u : (a0) == 0x102dfc2au ? 42u : (a0) == 0x102dfc3cu ? 43u : (a0) == 0x102dfc56u ? 44u : (a0) == 0x102dfc67u ? 45u : (a0) == 0x102dfc7du ? 46u : (a0) == 0x102dfc82u ? 47u : (a0) == 0x102dfc94u ? 48u : (a0) == 0x102dfc9cu ? 49u : (a0) == 0x102dfcacu ? 50u : (a0) == 0x102dfcb3u ? 51u : (a0) == 0x102dfcb8u ? 52u : (a0) == 0x102dfcc9u ? 53u : (a0) == 0x102dfcddu ? 54u : (a0) == 0x102dfce9u ? 55u : (a0) == 0x102dfe57u ? 56u : (a0) == 0x102dfe59u ? 57u : (a0) == 0x102dfe6au ? 58u : (a0) == 0x102dfe7fu ? 59u : (a0) == 0x102dfe94u ? 60u : (a0) == 0x102dfe9cu ? 61u : (a0) == 0x102dfe9fu ? 62u : (a0) == 0x102dfea7u ? 63u : (a0) == 0x102dfeaau ? 64u : (a0) == 0x102dfeacu ? 65u : 0u), (struct o_102dfa27_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10005a40_v6732 *)(uintptr_t)(a8), (struct o_102dfa27_1 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
