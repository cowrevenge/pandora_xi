/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dd932 */
#define XI_TYPED
#include "CD3DXBlt_BltTriangle3D_102dd932.h"
#include "Allocator_Generic_10311bfb.h"
#include "TF_Row_vector_deleting_dtor_102dd8e6.h"
#include "TF_SetupTriangle_102dd629.h"
#include "eh_vector_copy_constructor_iterator_10317843.h"
#include "operator_delete_10311bf0.h"
#include "vector_ctor_iterator_102d31ed.h"

uintptr_t CD3DXBlt_BltTriangle3D(uint32_t pnx_entry, uintptr_t self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10003640_1 **)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_102dd932_v588 **)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uint32_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uint32_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_102dd932_v588 **)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_102dd932_v754 **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10003640_1 *l_5c;
    struct o_10005a40_v6146 l_58;
    struct o_10005a40_v6146 l_54;
    struct o_10005a40_v6146 l_50;
    struct o_10005a40_v6146 l_4c;
    struct o_102dd932_v588 *l_48;
    uint32_t l_44;
    struct o_10005a40_v6732 l_40;
    uint32_t l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_102dd932_v588 *l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_102dd932_v754 *l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d59;
    double d60;
    double d61;
    double d62;
    double d63;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_38;
    uintptr_t loc_3c;
    uintptr_t loc_40;
    uintptr_t loc_44;
    uintptr_t loc_48;
    uintptr_t loc_4c;
    uintptr_t loc_58;
    uintptr_t loc_5c;
    uintptr_t loc_60;
    uint32_t loc_8;
    uint32_t t1;
    uintptr_t t10;
    struct o_10001520_v178 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_10001520_v178 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    struct o_10003640_1 *t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    struct o_102dd932_v754 *t42;
    uint32_t t43;
    uintptr_t t44;
    uint32_t t45;
    uint32_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t6;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    struct o_102dd932_v754 *t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uint32_t t76;
    uint32_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uint32_t t80;
    uint32_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uint32_t t84;
    uint32_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uint32_t t88;
    uint32_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_14 = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102dd93c;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_102dd98e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_48 = (uintptr_t)l_48;
            loc_30 = (uintptr_t)l_30;
            goto E_102dd99c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_102dd9b3;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_30 = (uintptr_t)l_30;
            goto E_102dd9c1;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_102dd9da;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_102dd9e8;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_102dda1f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            goto E_102dda2b;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_102dda46;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            goto E_102dda4e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_58 = l_58.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_8 = l_8.f_0;
            goto E_102dda55;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_5c = (uintptr_t)l_5c;
            loc_58 = l_58.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_8 = l_8.f_0;
            goto E_102dda64;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_102dda77;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            goto E_102dda82;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_102dda90;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            goto E_102dda98;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_20 = l_20.f_0;
            loc_8 = l_8.f_0;
            goto E_102dda9f;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_20 = l_20.f_0;
            loc_8 = l_8.f_0;
            goto E_102ddaae;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_20 = l_20.f_0;
            loc_8 = l_8.f_0;
            goto E_102ddabb;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_20 = l_20.f_0;
            loc_8 = l_8.f_0;
            goto E_102ddac4;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_20 = l_20.f_0;
            loc_8 = l_8.f_0;
            goto E_102ddad5;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_20 = l_20.f_0;
            loc_8 = l_8.f_0;
            goto E_102ddad9;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_20 = l_20.f_0;
            loc_8 = l_8.f_0;
            goto E_102ddae0;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_44 = l_44;
            loc_40 = l_40.f_0;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102ddaef;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_44 = l_44;
            loc_40 = l_40.f_0;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102ddb07;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_44 = l_44;
            loc_40 = l_40.f_0;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102ddb1e;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_44 = l_44;
            loc_40 = l_40.f_0;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102ddb25;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_44 = l_44;
            loc_40 = l_40.f_0;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102ddb34;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ddb4f;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            goto E_102ddb5e;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ddb6c;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            goto E_102ddb71;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_4c = l_4c.f_0;
            loc_8 = l_8.f_0;
            goto E_102ddb73;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ddb81;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_102ddb84;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_44 = l_44;
            loc_40 = l_40.f_0;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102ddba9;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_44 = l_44;
            loc_40 = l_40.f_0;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102ddbb6;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_44 = l_44;
            loc_40 = l_40.f_0;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102ddbcc;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ddbe6;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            goto E_102ddbf8;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = l_14.f_0;
            goto E_102ddbfe;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = l_14.f_0;
            goto E_102ddc10;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = l_14.f_0;
            goto E_102ddc1e;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = l_14.f_0;
            goto E_102ddc40;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = l_14.f_0;
            goto E_102ddc92;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = l_14.f_0;
            goto E_102ddc97;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = l_14.f_0;
            goto E_102ddca6;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = l_14.f_0;
            goto E_102ddcac;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = l_14.f_0;
            goto E_102ddcaf;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = l_14.f_0;
            goto E_102ddcbb;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = l_14.f_0;
            goto E_102ddcca;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = l_14.f_0;
            goto E_102ddcd9;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_44 = l_44;
            loc_40 = l_40.f_0;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102ddcdc;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_44 = l_44;
            loc_40 = l_40.f_0;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102ddce1;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ddcf1;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102ddd01;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_102ddd1b;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102ddd2c;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102ddd2f;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_102ddd38;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_44 = l_44;
            loc_40 = l_40.f_0;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102ddd3b;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_44 = l_44;
            loc_40 = l_40.f_0;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102ddd3f;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_44 = l_44;
            loc_40 = l_40.f_0;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102ddd4d;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c;
            loc_58 = l_58.f_0;
            loc_20 = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_8 = l_8.f_0;
            goto E_102ddd51;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c;
            loc_48 = (uintptr_t)l_48;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            goto E_102ddd58;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c;
            loc_58 = l_58.f_0;
            loc_48 = (uintptr_t)l_48;
            loc_44 = l_44;
            loc_40 = l_40.f_0;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102ddd5d;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c;
            loc_58 = l_58.f_0;
            loc_48 = (uintptr_t)l_48;
            loc_44 = l_44;
            loc_40 = l_40.f_0;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102ddd64;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c;
            loc_58 = l_58.f_0;
            loc_48 = (uintptr_t)l_48;
            loc_44 = l_44;
            loc_40 = l_40.f_0;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102ddd6b;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ddd73;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ddd7b;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ddd83;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ddd8b;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ddd92;
        default:
            break;
    }
    l_8.f_0 = 0xffffffffu;
    l_c.f_0 = (uintptr_t)c_103281a3;
    l_10.f_0 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_10);
    l_4.f_0 = in_ebp;
    l_14.f_0 = 0x102dd93cu;
E_102dd93c:;
    l_64.f_0 = in_ebx;
    l_68.f_0 = in_esi;
    l_30 = 0;
    l_2c.f_0 = 0u;
    l_5c = 0;
    l_24.f_0 = 0u;
    l_60.f_0 = 0u;
    l_6c.f_0 = in_edi;
    t1 = ((struct o_102dd932_1 *)self)->f_8;
    t2 = (~(t1 >> 0x12u)) & 1u;
    l_58.f_0 = t2;
    t3 = (~(t1 >> 0x10u)) & 1u;
    l_70.f_0 = t3;
    t4 = ((struct o_102dd932_1 *)self)->f_4->f_1058;
    l_74.f_0 = t4;
    t5 = ((struct o_102dd932_1 *)self)->f_0->f_1058;
    l_78.f_0 = t5;
    *out_eax = (uintptr_t)((struct o_102dd932_1 *)self)->f_0;
    *out_ecx = t3;
    *out_edx = in_edx;
    t6 = (uintptr_t)((struct o_102dd932_1 *)self)->f_0;
    t7 = (XI_AT(-124) TF_SetupTriangle_102dd629((*out_ecx), (*out_edx), (*out_ebx), (*out_esi), (*out_edi), (*out_ebp), t5, t4, t3, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    edi = (~(t1 >> 0x11u)) & 1u;
E_102dd98e:;
    l_48 = (struct o_102dd932_v588 *)((struct o_10001520_v178 *)eax);
    if (((struct o_10001520_v178 *)eax) == 0)
    {
        loc_30 = 0u;
        loc_2c = 0u;
        loc_5c = 0u;
        loc_60 = 0u;
        loc_48 = (uintptr_t)((struct o_10001520_v178 *)eax);
        goto L_102ddd58;
    }
    loc_48 = (uintptr_t)((struct o_10001520_v178 *)eax);
E_102dd99c:;
    l_70.f_0 = edi;
    t10 = ((struct o_102dd932_1 *)self)->f_4->f_105c;
    l_74.f_0 = t10;
    t11 = ((struct o_102dd932_1 *)self)->f_0->f_105c;
    l_78.f_0 = (uintptr_t)t11;
    *out_eax = (uintptr_t)((struct o_102dd932_1 *)self)->f_0;
    *out_ecx = ecx;
    *out_edx = edx;
    t12 = (uintptr_t)((struct o_102dd932_1 *)self)->f_0;
    t13 = (XI_AT(-124) TF_SetupTriangle_102dd629((*out_ecx), (*out_edx), (*out_ebx), (*out_esi), (*out_edi), (*out_ebp), (uintptr_t)t11, t10, edi, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_102dd9b3:;
    l_30 = (struct o_102dd932_v588 *)((struct o_10001520_v178 *)eax);
    if (((struct o_10001520_v178 *)eax) == 0)
    {
        loc_30 = (uintptr_t)((struct o_10001520_v178 *)eax);
        loc_2c = l_2c.f_0;
        loc_5c = (uintptr_t)l_5c;
        loc_60 = l_60.f_0;
        loc_48 = (uintptr_t)l_48;
        goto L_102ddd58;
    }
    loc_30 = (uintptr_t)((struct o_10001520_v178 *)eax);
E_102dd9c1:;
    t16 = l_58.f_0;
    l_70.f_0 = t16;
    t17 = ((struct o_102dd932_1 *)self)->f_4->f_1060;
    l_74.f_0 = t17;
    t18 = ((struct o_102dd932_1 *)self)->f_0->f_1060;
    l_78.f_0 = (uintptr_t)t18;
    *out_eax = (uintptr_t)((struct o_102dd932_1 *)self)->f_0;
    *out_edx = edx;
    t19 = (uintptr_t)((struct o_102dd932_1 *)self)->f_0;
    t20 = (XI_AT(-124) TF_SetupTriangle_102dd629((*out_ecx), (*out_edx), (*out_ebx), (*out_esi), (*out_edi), (*out_ebp), (uintptr_t)t18, t17, t16, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp));
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
E_102dd9da:;
    l_2c.f_0 = eax;
    if (eax == 0)
    {
        loc_30 = (uintptr_t)l_30;
        loc_2c = eax;
        loc_5c = (uintptr_t)l_5c;
        loc_60 = l_60.f_0;
        loc_48 = (uintptr_t)l_48;
        goto L_102ddd58;
    }
    loc_2c = eax;
E_102dd9e8:;
    t22 = (uintptr_t)(&l_48->a_0_1[(int32_t)(l_48->f_0_4)]);
    l_50.f_0 = t22;
    t23 = (uintptr_t)(&l_30->a_0_1[(int32_t)(l_30->f_0_4)]);
    l_54.f_0 = t23;
    t24 = (uintptr_t)(&((struct o_10056ac0_0 *)loc_2c)->a_0_1[(int32_t)(((struct o_10056ac0_0 *)loc_2c)->f_0_4)]);
    l_28.f_0 = t24;
    t25 = ((uint32_t)((struct o_102dd932_1 *)self)->f_4->f_1060 * 0xcu) + 4u;
    l_70.f_0 = t25;
    *out_eax = t25;
    t26 = ((struct o_102dd932_1 *)self)->f_4->f_1060;
    {
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t27 = (uint32_t)(XI_AT(-116) Allocator_Generic(XI_ROOM(t25), &pnx_callee_eax, out_ecx, out_edx));
    }
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
    edi = t26;
E_102dda1f:;
    l_58.f_0 = eax;
    t29 = l_8.f_0;
    l_8.f_0 = 0u;
    if (eax == 0)
    {
        ecx = l_70.f_0;
    E_102dda4e:;
        t33 = (uintptr_t)l_18;
        l_18 = 0;
        eax = 0u;
        loc_18 = 0u;
        loc_8 = 0u;
    }
    else
    {
        ecx = l_70.f_0;
    E_102dda2b:;
        l_70.f_0 = (uintptr_t)c_102dd620;
        l_74.f_0 = (uintptr_t)c_102dd613;
        l_78.f_0 = edi;
        ((struct o_102dd932_v533 *)eax)->f_0 = edi;
        l_7c.f_0 = 0xcu;
        l_80.f_0 = (uintptr_t)(&((struct o_102dd932_v533 *)eax)->p_4);
        l_5c = (struct o_10003640_1 *)(&((struct o_102dd932_v533 *)eax)->p_4);
        {
            l_70.f_0 = l_70.f_0;
            (XI_AT(-132) eh_vector_copy_constructor_iterator((void *)ecx, l_74.f_0, 0xcu, l_78.f_0, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fs_base, (uintptr_t)(&((struct o_102dd932_v533 *)eax)->p_4), &pnx_callee_ebp, out_ecx, out_edx));
        }
        t30 = (uint32_t)(*out_ecx);
        t31 = (*out_edx);
        ecx = t30;
        edx = t31;
    E_102dda46:;
        t32 = l_5c;
        l_18 = (struct o_102dd932_v754 *)t32;
        eax = (uintptr_t)t32;
        loc_18 = (uintptr_t)t32;
        loc_8 = l_8.f_0;
    }
E_102dda55:;
    l_8.f_0 = 0xffffffffu;
    l_5c = ((struct o_10003640_1 *)eax);
    if (((struct o_10003640_1 *)eax) == 0)
    {
        ebx = 1u;
        loc_5c = (uintptr_t)((struct o_10003640_1 *)eax);
        loc_60 = l_60.f_0;
        goto L_102ddd51;
    }
    loc_5c = (uintptr_t)((struct o_10003640_1 *)eax);
E_102dda64:;
    t34 = ((struct o_102dd932_1 *)self)->f_0->f_1058;
    l_70.f_0 = (uint32_t)((uint32_t)t34 << 4u);
    *out_eax = (uint32_t)t34 << 4u;
    {
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t35 = (uint32_t)(XI_AT(-116) Allocator_Generic(XI_ROOM((uint32_t)t34 << 4u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t36 = (*out_edx);
    eax = t35;
    edx = t36;
    edi = t34;
E_102dda77:;
    l_60.f_0 = eax;
    l_8.f_0 = 1u;
    if (eax == 0)
    {
    E_102dda98:;
        t39 = l_20.f_0;
        l_20.f_0 = 0u;
        eax = 0u;
        loc_20 = 0u;
        loc_8 = 1u;
    }
    else
    {
        ecx = l_70.f_0;
        loc_60 = eax;
    E_102dda82:;
        l_70.f_0 = (uintptr_t)c_102d2a17;
        l_74.f_0 = edi;
        l_78.f_0 = 0x10u;
        l_7c.f_0 = eax;
        (XI_AT(-128) vector_ctor_iterator((uintptr_t)c_102d2a17, eax, 0x10u, edi, edx, &pnx_callee_eax, out_edx));
        t37 = (*out_edx);
        edx = t37;
    E_102dda90:;
        t38 = l_60.f_0;
        l_20.f_0 = t38;
        eax = t38;
        loc_20 = t38;
        loc_8 = l_8.f_0;
    }
E_102dda9f:;
    l_8.f_0 = 0xffffffffu;
    l_60.f_0 = eax;
    if (eax == 0)
    {
        ebx = 1u;
        loc_5c = (uintptr_t)l_5c;
        loc_60 = eax;
        goto L_102ddd51;
    }
    loc_60 = eax;
E_102ddaae:;
    t40 = (uint32_t)l_2c.f_0 + 4u;
    if ((uint32_t)t40 >= (uint32_t)l_28.f_0)
    {
        ebx = 1u;
        edi = t40;
        goto L_102ddae0;
    }
    ecx = t40;
    ebx = 1u;
    edi = t40;
L_102ddabb:;
E_102ddabb:;
    edx = (uintptr_t)(&((struct o_102dd932_v588 *)ecx)->a_0_1[(int32_t)(((struct o_102dd932_v588 *)ecx)->f_0_4)]);
    ecx = (uintptr_t)(&((struct o_102dd932_v588 *)ecx)->p_4);
L_102ddad5:;
E_102ddad5:;
    if ((uint32_t)ecx < (uint32_t)edx)
    {
        goto L_102ddac4;
    }
E_102ddad9:;
    if ((uint32_t)edx < (uint32_t)l_28.f_0)
    {
        ecx = edx;
        goto L_102ddabb;
    }
L_102ddae0:;
E_102ddae0:;
    t43 = l_44;
    l_44 = 0u;
    if ((uint32_t)edi >= (uint32_t)l_28.f_0)
    {
        eax = edi;
        goto L_102ddd4d;
    }
    eax = edi;
    loc_44 = 0u;
    loc_3c = l_3c;
    loc_24 = l_24.f_0;
L_102ddaef:;
E_102ddaef:;
    t44 = (uintptr_t)(&((struct o_102dd932_v588 *)eax)->a_0_1[(int32_t)(((struct o_102dd932_v588 *)eax)->f_0_4)]);
    l_1c.f_0 = t44;
    l_58.f_0 = (uintptr_t)(&((struct o_102dd932_v588 *)eax)->p_4);
    l_14.f_0 = (uintptr_t)(&((struct o_102dd932_v588 *)eax)->p_4);
    if ((uintptr_t)(&((struct o_102dd932_v588 *)eax)->p_4) >= (uintptr_t)(&((struct o_102dd932_v588 *)eax)->a_0_1[(int32_t)(((struct o_102dd932_v588 *)eax)->f_0_4)]))
    {
        edx = t44;
        loc_1c = t44;
        loc_58 = (uintptr_t)(&((struct o_102dd932_v588 *)eax)->p_4);
        loc_14 = (uintptr_t)(&((struct o_102dd932_v588 *)eax)->p_4);
        goto L_102ddbb6;
    }
    edx = t44;
    loc_1c = t44;
    loc_58 = (uintptr_t)(&((struct o_102dd932_v588 *)eax)->p_4);
    loc_14 = (uintptr_t)(&((struct o_102dd932_v588 *)eax)->p_4);
L_102ddb07:;
E_102ddb07:;
    t45 = *(uint32_t *)((unsigned char *)l_18 + ((int32_t)(*((uint32_t *)loc_14))) * 12);
    if (t45 != 0u)
    {
        goto L_102ddba9;
    }
    ecx = (uintptr_t)l_18;
    ebx = (uintptr_t)(((unsigned char *)l_18 + ((int32_t)(*((uint32_t *)loc_14))) * 12));
E_102ddb1e:;
    if (loc_24 == 0)
    {
        goto L_102ddb34;
    }
    eax = loc_24;
E_102ddb25:;
    ((struct o_100013c0_t3 *)ebx)->f_0 = ((struct o_100033c0_v18 *)eax)->f_0;
    t46 = ((struct o_100033c0_v18 *)eax)->f_0;
    ((struct o_100033c0_v18 *)eax)->f_0 = 0u;
    t47 = ((struct o_100033c0_v18 *)eax)->f_4;
    l_24.f_0 = t47;
    loc_24 = t47;
L_102ddb84:;
E_102ddb84:;
    t52 = ((uint32_t)((struct o_102dd932_1 *)self)->f_4->f_105c * (uint32_t)((struct o_102dd932_1 *)self)->f_4->f_1058) * 0x10u;
    t53 = ((struct o_100013c0_t3 *)ebx)->f_0;
    edi = t53;
    eax = 0u;
    ecx = t52 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t52 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    loc_20 = l_20.f_0;
    loc_60 = l_60.f_0;
    loc_44 = l_44;
    loc_1c = l_1c.f_0;
    loc_58 = l_58.f_0;
    loc_14 = l_14.f_0;
    loc_3c = l_3c;
    loc_24 = l_24.f_0;
L_102ddba9:;
E_102ddba9:;
    l_14.f_0 = (uint32_t)((uint32_t)loc_14 + 8u);
    if (((uint32_t)loc_14 + 8u) < (uint32_t)edx)
    {
        loc_14 = (uint32_t)loc_14 + 8u;
        goto L_102ddb07;
    }
    loc_14 = (uint32_t)loc_14 + 8u;
L_102ddbb6:;
E_102ddbb6:;
    l_3c = 0u;
    t54 = (uintptr_t)(&l_30->p_4);
    l_40.f_0 = t54;
    if ((uintptr_t)(&l_30->p_4) >= l_54.f_0)
    {
        loc_3c = 0u;
        goto L_102ddcdc;
    }
    loc_3c = 0u;
    loc_40 = t54;
L_102ddbcc:;
E_102ddbcc:;
    l_70.f_0 = loc_20;
    l_74.f_0 = loc_44;
    l_78.f_0 = loc_3c;
    t55 = (uintptr_t)(&((struct o_10056ac0_0 *)loc_40)->a_0_1[(int32_t)(((struct o_10056ac0_0 *)loc_40)->f_0_4)]);
    l_4c.f_0 = t55;
    *out_edx = edx;
    XI_CALL_AT(-108, (uintptr_t)((struct o_102dd932_1 *)self)->f_0->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102dd932_1 *)self)->f_0, (uintptr_t)0u, 3u, (uintptr_t)loc_3c, (uintptr_t)loc_44, (uintptr_t)loc_20);
    t56 = (*out_edx);
    edx = t56;
    edi = t55;
E_102ddbe6:;
    t57 = (uintptr_t)(&l_48->p_4);
    l_38.f_0 = t57;
    if ((uintptr_t)(&l_48->p_4) >= l_50.f_0)
    {
        loc_14 = l_14.f_0;
    }
    else
    {
        loc_38 = t57;
    E_102ddbf8:;
        edx = (uint32_t)l_20.f_0 + 8u;
    L_102ddbfe:;
    E_102ddbfe:;
        t58 = (uintptr_t)(&((struct o_10056ac0_0 *)loc_38)->a_0_1[(int32_t)(((struct o_10056ac0_0 *)loc_38)->f_0_4)]);
        l_34.f_0 = t58;
        eax = t58;
        ecx = l_58.f_0;
        loc_34 = t58;
    L_102ddcaf:;
    E_102ddcaf:;
        l_14.f_0 = ecx;
        if ((uint32_t)ecx < (uint32_t)l_1c.f_0)
        {
            loc_14 = ecx;
            goto L_102ddc10;
        }
        loc_14 = ecx;
    E_102ddcbb:;
        l_38.f_0 = eax;
        if ((uint32_t)eax < (uint32_t)l_50.f_0)
        {
            edx = (uint32_t)edx + 0x10u;
            loc_38 = eax;
            goto L_102ddbfe;
        }
        edx = (uint32_t)edx + 0x10u;
    }
E_102ddcca:;
    t64 = l_3c;
    l_3c = (uint32_t)(t64 + 1u);
    l_40.f_0 = edi;
    if ((uint32_t)edi < (uint32_t)l_54.f_0)
    {
        loc_20 = l_20.f_0;
        loc_60 = l_60.f_0;
        loc_44 = l_44;
        loc_1c = l_1c.f_0;
        loc_58 = l_58.f_0;
        loc_3c = t64 + 1u;
        loc_40 = edi;
        loc_24 = l_24.f_0;
        goto L_102ddbcc;
    }
    loc_3c = t64 + 1u;
E_102ddcd9:;
    edx = l_1c.f_0;
    loc_20 = l_20.f_0;
    loc_60 = l_60.f_0;
    loc_44 = l_44;
    loc_1c = l_1c.f_0;
    loc_58 = l_58.f_0;
    loc_24 = l_24.f_0;
L_102ddcdc:;
E_102ddcdc:;
    ebx = loc_58;
L_102ddd3b:;
E_102ddd3b:;
    if ((uint32_t)ebx < (uint32_t)edx)
    {
        goto L_102ddce1;
    }
E_102ddd3f:;
    l_44 = (uint32_t)((uint32_t)loc_44 + 1u);
    if ((uint32_t)edx < (uint32_t)l_28.f_0)
    {
        eax = edx;
        loc_44 = (uint32_t)loc_44 + 1u;
        goto L_102ddaef;
    }
    eax = edx;
L_102ddd4d:;
E_102ddd4d:;
    esi = 0u;
    loc_5c = (uintptr_t)l_5c;
    loc_30 = (uintptr_t)l_30;
    loc_2c = l_2c.f_0;
    loc_48 = (uintptr_t)l_48;
L_102ddd5d:;
E_102ddd5d:;
    if (loc_5c == 0)
    {
        ecx = loc_5c;
    }
    else
    {
        ecx = loc_5c;
    E_102ddd64:;
        l_70.f_0 = 3u;
        *out_ebx = ebx;
        *out_eax = eax;
        t73 = (XI_AT(-116) TF_Row_vector_deleting_dtor((uint32_t *)((void *)ecx), 3u, (*out_eax), (*out_edi), edx, (*out_esi), (uintptr_t)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
        t74 = (*out_ecx);
        t75 = (*out_edx);
        eax = t73;
        ecx = t74;
        edx = t75;
        loc_60 = l_60.f_0;
        loc_30 = (uintptr_t)l_30;
        loc_2c = l_2c.f_0;
        loc_48 = (uintptr_t)l_48;
    }
E_102ddd6b:;
    l_70.f_0 = loc_2c;
    *out_eax = eax;
    t76 = (uint32_t)(XI_AT(-116) operator_delete(loc_2c, &pnx_callee_eax, out_ecx));
    t77 = (uint32_t)(*out_ecx);
    t78 = (*out_edx);
    eax = t76;
    ecx = t77;
    edx = t78;
E_102ddd73:;
    t79 = (uintptr_t)l_30;
    l_74.f_0 = t79;
    *out_eax = eax;
    t80 = (uint32_t)(XI_AT(-120) operator_delete(t79, &pnx_callee_eax, out_ecx));
    t81 = (uint32_t)(*out_ecx);
    t82 = (*out_edx);
    eax = t80;
    ecx = t81;
    edx = t82;
E_102ddd7b:;
    t83 = (uintptr_t)l_48;
    l_78.f_0 = t83;
    *out_eax = eax;
    t84 = (uint32_t)(XI_AT(-124) operator_delete(t83, &pnx_callee_eax, out_ecx));
    t85 = (uint32_t)(*out_ecx);
    t86 = (*out_edx);
    eax = t84;
    ecx = t85;
    edx = t86;
E_102ddd83:;
    t87 = l_60.f_0;
    l_7c.f_0 = t87;
    *out_eax = eax;
    t88 = (uint32_t)(XI_AT(-128) operator_delete(t87, &pnx_callee_eax, out_ecx));
    t89 = (uint32_t)(*out_ecx);
    t90 = (*out_edx);
    eax = t88;
    ecx = t89;
    edx = t90;
E_102ddd8b:;
    l_80.f_0 = 0u;
    (XI_AT(-132) operator_delete(0u, &pnx_callee_eax, out_ecx));
    t91 = (*out_edx);
    edx = t91;
E_102ddd92:;
    t92 = l_10.f_0;
    t93 = l_64.f_0;
    t94 = l_68.f_0;
    t95 = l_6c.f_0;
    in_fs_base->f_0 = t92;
    *out_ebx = t93;
    *out_esi = t94;
    *out_edi = t95;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return esi;
L_102ddac4:;
E_102ddac4:;
    t41 = *(uint32_t *)((unsigned char *)l_18 + 8 + ((int32_t)(((struct o_102dd932_v752 *)ecx)->f_0)) * 12);
    t42 = l_18;
    *(uint32_t *)((unsigned char *)t42 + 8 + ((int32_t)(((struct o_102dd932_v752 *)ecx)->f_0)) * 12) = (uint32_t)(t41 + 1u);
    ecx = (uintptr_t)(&((struct o_102dd932_v752 *)ecx)->p_8);
    ebx = (uintptr_t)t42;
    loc_20 = l_20.f_0;
    loc_60 = l_60.f_0;
    goto L_102ddad5;
L_102ddb34:;
E_102ddb34:;
    t48 = (uint32_t)((struct o_102dd932_1 *)self)->f_4->f_105c * (uint32_t)((struct o_102dd932_1 *)self)->f_4->f_1058;
    l_70.f_0 = (uint32_t)(t48 << 4u);
    *out_eax = t48 << 4u;
    {
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t49 = (XI_AT(-116) Allocator_Generic(XI_ROOM(t48 << 4u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
    edi = t48;
E_102ddb4f:;
    l_4c.f_0 = eax;
    l_8.f_0 = 2u;
    if (eax == 0)
    {
    E_102ddb71:;
        eax = 0u;
        loc_8 = 2u;
    }
    else
    {
        ecx = l_70.f_0;
        loc_4c = eax;
    E_102ddb5e:;
        l_70.f_0 = (uintptr_t)c_102d2a17;
        l_74.f_0 = edi;
        l_78.f_0 = 0x10u;
        l_7c.f_0 = eax;
        (XI_AT(-128) vector_ctor_iterator((uintptr_t)c_102d2a17, eax, 0x10u, edi, edx, &pnx_callee_eax, out_edx));
        t51 = (*out_edx);
        edx = t51;
    E_102ddb6c:;
        eax = l_4c.f_0;
        loc_8 = l_8.f_0;
    }
E_102ddb73:;
    l_8.f_0 = 0xffffffffu;
    ((struct o_10005a40_v6732 *)ebx)->f_0 = eax;
    if (eax == 0)
    {
        loc_5c = (uintptr_t)l_5c;
        loc_60 = l_60.f_0;
        goto L_102ddd51;
    }
E_102ddb81:;
    edx = l_1c.f_0;
    loc_24 = l_24.f_0;
    goto L_102ddb84;
L_102ddc10:;
E_102ddc10:;
    if (((uint32_t)l_40.f_0 + 4u) >= (uint32_t)edi)
    {
        goto L_102ddcac;
    }
    ebx = (uint32_t)l_40.f_0 + 4u;
L_102ddc1e:;
E_102ddc1e:;
    eax = (((uint32_t)((struct o_102dd932_1 *)self)->f_4->f_1058 * (*((uint32_t *)ebx))) * 0x10u) + (*(uint32_t *)((unsigned char *)l_18 + ((int32_t)(*((uint32_t *)ecx))) * 12));
    ecx = (uint32_t)loc_38 + 4u;
L_102ddc92:;
E_102ddc92:;
    if ((uint32_t)ecx < (uint32_t)loc_34)
    {
        goto L_102ddc40;
    }
E_102ddc97:;
    if (((uint32_t)ebx + 8u) < (uint32_t)l_4c.f_0)
    {
        ecx = loc_14;
        ebx = (uint32_t)ebx + 8u;
        goto L_102ddc1e;
    }
    ecx = loc_14;
E_102ddca6:;
    eax = loc_34;
    edi = l_4c.f_0;
L_102ddcac:;
E_102ddcac:;
    ecx = (uint32_t)ecx + 8u;
    goto L_102ddcaf;
L_102ddc40:;
E_102ddc40:;
    d59 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102dd932_v794 *)ecx)->f_4) * ((double)((struct o_10020ba0_v534 *)ebx)->f_4)) * ((double)((struct o_10020ba0_v534 *)loc_14)->f_4));
    d60 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d59 * ((double)((float *)edx)[-2])) + ((double)((struct o_102dd932_v798 *)eax)->a_0[(int32_t)(((struct o_102dd932_v794 *)ecx)->f_0)].f_0));
    ((struct o_102dd932_v798 *)eax)->a_0[(int32_t)(((struct o_102dd932_v794 *)ecx)->f_0)].f_0 = (float)((float)d60);
    d61 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d59 * ((double)((float *)edx)[-1])) + ((double)((struct o_102dd932_v798 *)eax)->a_0[(int32_t)(((struct o_102dd932_v794 *)ecx)->f_0)].f_4));
    ((struct o_102dd932_v798 *)eax)->a_0[(int32_t)(((struct o_102dd932_v794 *)ecx)->f_0)].f_4 = (float)((float)d61);
    d62 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d59 * ((double)(*((float *)edx)))) + ((double)((struct o_102dd932_v798 *)eax)->a_0[(int32_t)(((struct o_102dd932_v794 *)ecx)->f_0)].f_8));
    ((struct o_102dd932_v798 *)eax)->a_0[(int32_t)(((struct o_102dd932_v794 *)ecx)->f_0)].f_8 = (float)((float)d62);
    d63 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d59 * ((double)((float *)edx)[1])) + ((double)((struct o_102dd932_v798 *)eax)->a_0[(int32_t)(((struct o_102dd932_v794 *)ecx)->f_0)].f_c));
    ((struct o_102dd932_v798 *)eax)->a_0[(int32_t)(((struct o_102dd932_v794 *)ecx)->f_0)].f_c = (float)((float)d63);
    ecx = (uintptr_t)(&((struct o_102dd932_v794 *)ecx)->p_8);
    loc_38 = l_38.f_0;
    loc_34 = l_34.f_0;
    loc_14 = l_14.f_0;
    goto L_102ddc92;
L_102ddce1:;
E_102ddce1:;
    t65 = *(uint32_t *)((unsigned char *)l_18 + 8 + ((int32_t)(*((uint32_t *)ebx))) * 12);
    t66 = *((uint32_t *)ebx);
    t67 = l_18;
    *(uint32_t *)((unsigned char *)t67 + 8 + ((int32_t)t66) * 12) = (uint32_t)(t65 - 1u);
    if (t65 != 1u)
    {
        loc_24 = l_24.f_0;
    }
    else
    {
        edi = (uintptr_t)(((unsigned char *)t67 + ((int32_t)t66) * 12));
    E_102ddcf1:;
        t68 = l_14.f_0;
        l_14.f_0 = 0u;
        t69 = ((struct o_102dd932_1 *)self)->f_4->f_105c;
        if (t69 == 0)
        {
            loc_14 = 0u;
            goto L_102ddd2f;
        }
        ecx = (uintptr_t)((struct o_102dd932_1 *)self)->f_4;
        loc_14 = 0u;
    L_102ddd01:;
    E_102ddd01:;
        t70 = ((struct o_100013c0_t3 *)edi)->f_0 + ((((struct o_102dd932_v828 *)ecx)->f_1058 * (uint32_t)loc_14) * 0x10u);
        l_70.f_0 = t70;
        l_74.f_0 = ((struct o_10005a40_v6732 *)ebx)->f_0;
        l_78.f_0 = loc_14;
        XI_CALL_AT(-108, (uintptr_t)((struct o_102dd932_v828 *)ecx)->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102dd932_v828 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)loc_14, (uintptr_t)((struct o_10005a40_v6732 *)ebx)->f_0, (uintptr_t)t70);
    E_102ddd1b:;
        t71 = l_14.f_0;
        l_14.f_0 = (uint32_t)((uint32_t)t71 + 1u);
        if (((uint32_t)t71 + 1u) < (uint32_t)((struct o_102dd932_1 *)self)->f_4->f_105c)
        {
            ecx = (uintptr_t)((struct o_102dd932_1 *)self)->f_4;
            loc_14 = (uint32_t)t71 + 1u;
            goto L_102ddd01;
        }
        loc_14 = (uint32_t)t71 + 1u;
    E_102ddd2c:;
        edx = l_1c.f_0;
    L_102ddd2f:;
    E_102ddd2f:;
        t72 = l_24.f_0;
        ((struct o_10005a40_v7412 *)edi)->f_4 = t72;
        l_24.f_0 = (uintptr_t)((struct o_10005a40_v7412 *)edi);
        loc_24 = (uintptr_t)((struct o_10005a40_v7412 *)edi);
    }
E_102ddd38:;
    ebx = (uint32_t)ebx + 8u;
    loc_20 = l_20.f_0;
    loc_60 = l_60.f_0;
    loc_44 = l_44;
    loc_1c = l_1c.f_0;
    loc_14 = l_14.f_0;
    loc_3c = l_3c;
    goto L_102ddd3b;
L_102ddd51:;
E_102ddd51:;
    esi = 0x8007000eu;
    loc_30 = (uintptr_t)l_30;
    loc_2c = l_2c.f_0;
    loc_48 = (uintptr_t)l_48;
    goto L_102ddd5d;
L_102ddd58:;
E_102ddd58:;
    ebx = 1u;
    esi = 0x80004005u;
    goto L_102ddd5d;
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
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_8
#undef l_80
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBlt_BltTriangle3D(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a12) CD3DXBlt_BltTriangle3D(((a0) == 0x102dd93cu ? 1u : (a0) == 0x102dd98eu ? 2u : (a0) == 0x102dd99cu ? 3u : (a0) == 0x102dd9b3u ? 4u : (a0) == 0x102dd9c1u ? 5u : (a0) == 0x102dd9dau ? 6u : (a0) == 0x102dd9e8u ? 7u : (a0) == 0x102dda1fu ? 8u : (a0) == 0x102dda2bu ? 9u : (a0) == 0x102dda46u ? 10u : (a0) == 0x102dda4eu ? 11u : (a0) == 0x102dda55u ? 12u : (a0) == 0x102dda64u ? 13u : (a0) == 0x102dda77u ? 14u : (a0) == 0x102dda82u ? 15u : (a0) == 0x102dda90u ? 16u : (a0) == 0x102dda98u ? 17u : (a0) == 0x102dda9fu ? 18u : (a0) == 0x102ddaaeu ? 19u : (a0) == 0x102ddabbu ? 20u : (a0) == 0x102ddac4u ? 21u : (a0) == 0x102ddad5u ? 22u : (a0) == 0x102ddad9u ? 23u : (a0) == 0x102ddae0u ? 24u : (a0) == 0x102ddaefu ? 25u : (a0) == 0x102ddb07u ? 26u : (a0) == 0x102ddb1eu ? 27u : (a0) == 0x102ddb25u ? 28u : (a0) == 0x102ddb34u ? 29u : (a0) == 0x102ddb4fu ? 30u : (a0) == 0x102ddb5eu ? 31u : (a0) == 0x102ddb6cu ? 32u : (a0) == 0x102ddb71u ? 33u : (a0) == 0x102ddb73u ? 34u : (a0) == 0x102ddb81u ? 35u : (a0) == 0x102ddb84u ? 36u : (a0) == 0x102ddba9u ? 37u : (a0) == 0x102ddbb6u ? 38u : (a0) == 0x102ddbccu ? 39u : (a0) == 0x102ddbe6u ? 40u : (a0) == 0x102ddbf8u ? 41u : (a0) == 0x102ddbfeu ? 42u : (a0) == 0x102ddc10u ? 43u : (a0) == 0x102ddc1eu ? 44u : (a0) == 0x102ddc40u ? 45u : (a0) == 0x102ddc92u ? 46u : (a0) == 0x102ddc97u ? 47u : (a0) == 0x102ddca6u ? 48u : (a0) == 0x102ddcacu ? 49u : (a0) == 0x102ddcafu ? 50u : (a0) == 0x102ddcbbu ? 51u : (a0) == 0x102ddccau ? 52u : (a0) == 0x102ddcd9u ? 53u : (a0) == 0x102ddcdcu ? 54u : (a0) == 0x102ddce1u ? 55u : (a0) == 0x102ddcf1u ? 56u : (a0) == 0x102ddd01u ? 57u : (a0) == 0x102ddd1bu ? 58u : (a0) == 0x102ddd2cu ? 59u : (a0) == 0x102ddd2fu ? 60u : (a0) == 0x102ddd38u ? 61u : (a0) == 0x102ddd3bu ? 62u : (a0) == 0x102ddd3fu ? 63u : (a0) == 0x102ddd4du ? 64u : (a0) == 0x102ddd51u ? 65u : (a0) == 0x102ddd58u ? 66u : (a0) == 0x102ddd5du ? 67u : (a0) == 0x102ddd64u ? 68u : (a0) == 0x102ddd6bu ? 69u : (a0) == 0x102ddd73u ? 70u : (a0) == 0x102ddd7bu ? 71u : (a0) == 0x102ddd83u ? 72u : (a0) == 0x102ddd8bu ? 73u : (a0) == 0x102ddd92u ? 74u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10005a40_v6732 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
