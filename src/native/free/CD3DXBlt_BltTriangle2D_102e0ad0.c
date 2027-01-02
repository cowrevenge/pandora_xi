/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e0ad0 */
#define XI_TYPED
#include "CD3DXBlt_BltTriangle2D_102e0ad0.h"
#include "Allocator_Generic_10311bfb.h"
#include "TF_Row_vector_deleting_dtor_102dd8e6.h"
#include "TF_SetupTriangle_102dd629.h"
#include "eh_vector_copy_constructor_iterator_10317843.h"
#include "operator_delete_10311bf0.h"
#include "vector_ctor_iterator_102d31ed.h"

uintptr_t CD3DXBlt_BltTriangle2D(uint32_t pnx_entry, uintptr_t self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10003640_1 **)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_102dd932_v754 **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6146 l_48;
    struct o_10005a40_v6146 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10003640_1 *l_38;
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6146 l_30;
    uint32_t l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6732 l_1c;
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
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_34;
    uintptr_t loc_38;
    uintptr_t loc_3c;
    uintptr_t loc_4;
    uintptr_t loc_40;
    uintptr_t loc_44;
    uintptr_t loc_4c;
    uintptr_t loc_50;
    uintptr_t loc_54;
    uint32_t loc_8;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10001520_v178 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    struct o_10003640_1 *t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t45;
    uint32_t t46;
    struct o_102dd932_v754 *t47;
    uintptr_t t48;
    uintptr_t t49;
    struct o_10001520_v178 *t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    struct o_10001520_v178 *t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uint32_t t64;
    uint32_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uint32_t t69;
    uint32_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uint32_t t72;
    uint32_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_14 = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102e0ada;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_14 = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102e0b02;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_14 = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102e0b10;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e0b37;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            goto E_102e0b47;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e0b5e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_102e0b6c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e0b96;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            goto E_102e0ba2;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e0bbd;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            goto E_102e0bc5;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_8 = l_8.f_0;
            goto E_102e0bcc;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_38 = (uintptr_t)l_38;
            loc_18 = (uintptr_t)l_18;
            loc_8 = l_8.f_0;
            goto E_102e0bdb;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e0bee;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            goto E_102e0bfd;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e0c0b;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            goto E_102e0c13;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8.f_0;
            goto E_102e0c1a;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8.f_0;
            goto E_102e0c29;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8.f_0;
            goto E_102e0c36;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8.f_0;
            goto E_102e0c3f;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8.f_0;
            goto E_102e0c50;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8.f_0;
            goto E_102e0c54;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            loc_8 = l_8.f_0;
            goto E_102e0c5a;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102e0c69;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102e0c7b;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102e0c8b;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102e0c92;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102e0ca1;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e0cb5;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            goto E_102e0cc4;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e0cd2;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            goto E_102e0cd7;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_8 = l_8.f_0;
            goto E_102e0cd9;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_102e0ce7;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102e0d08;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102e0d0e;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102e0d19;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e0d29;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e0d38;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_14 = l_14.f_0;
            goto E_102e0d3b;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_14 = l_14.f_0;
            goto E_102e0d49;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_14 = l_14.f_0;
            goto E_102e0d51;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_14 = l_14.f_0;
            goto E_102e0d54;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_14 = l_14.f_0;
            goto E_102e0d66;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e0db9;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_14 = l_14.f_0;
            goto E_102e0dbc;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_14 = l_14.f_0;
            goto E_102e0dc5;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_14 = l_14.f_0;
            goto E_102e0dd3;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            goto E_102e0dda;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e0dea;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e0df8;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_102e0e01;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_102e0e09;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            goto E_102e0e0c;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102e0e1a;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_38 = (uintptr_t)l_38;
            loc_28 = l_28.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_8 = l_8.f_0;
            goto E_102e0e1e;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_24 = l_24.f_0;
            goto E_102e0e25;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = (uintptr_t)l_38;
            loc_34 = l_34.f_0;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102e0e2a;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = (uintptr_t)l_38;
            loc_34 = l_34.f_0;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102e0e31;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = (uintptr_t)l_38;
            loc_34 = l_34.f_0;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            goto E_102e0e38;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e0e40;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e0e48;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e0e50;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e0e57;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_40 = l_40.f_0;
            loc_38 = (uintptr_t)l_38;
            loc_24 = l_24.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102e0e5e;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_40 = l_40.f_0;
            loc_38 = (uintptr_t)l_38;
            loc_24 = l_24.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e0e63;
        default:
            break;
    }
    l_8.f_0 = 0xffffffffu;
    l_c.f_0 = (uintptr_t)c_103282a7;
    l_10.f_0 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_10);
    l_4.f_0 = in_ebp;
    l_14.f_0 = 0x102e0adau;
E_102e0ada:;
    l_4c.f_0 = in_ebx;
    l_50.f_0 = in_esi;
    l_54.f_0 = in_edi;
    t1 = ((struct o_n23426 *)((struct o_102e0ad0_1 *)self)->f_4)->f_1060;
    l_24.f_0 = 0u;
    l_38 = 0;
    l_1c.f_0 = 0u;
    l_40.f_0 = 0u;
    if (t1 != 1u)
    {
        edx = ((struct o_102e0ad0_1 *)self)->f_4;
        goto L_102e0e5e;
    }
    edx = ((struct o_102e0ad0_1 *)self)->f_4;
E_102e0b02:;
    t2 = ((struct o_102e0ad0_1 *)self)->f_0->f_1060;
    if (t2 != 1u)
    {
        goto L_102e0e5e;
    }
    esi = (uintptr_t)((struct o_102e0ad0_1 *)self)->f_0;
E_102e0b10:;
    t3 = ((struct o_102e0ad0_1 *)self)->f_8;
    t4 = (~(t3 >> 0x10u)) & 1u;
    l_58.f_0 = t4;
    t5 = ((struct o_102e0ad0_v402 *)edx)->f_1058;
    l_5c.f_0 = (uintptr_t)t5;
    t6 = ((struct o_102e0ad0_v402 *)esi)->f_1058;
    l_60.f_0 = (uintptr_t)t6;
    t7 = (~(t3 >> 0x11u)) & 1u;
    *out_eax = t7;
    *out_ecx = t4;
    *out_edx = edx;
    t8 = (XI_AT(-100) TF_SetupTriangle_102dd629((*out_ecx), (*out_edx), (*out_ebx), (*out_esi), (*out_edi), (*out_ebp), (uintptr_t)t6, (uintptr_t)t5, t4, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    edi = t7;
E_102e0b37:;
    l_3c.f_0 = eax;
    if (eax == 0)
    {
        loc_3c = eax;
        loc_24 = l_24.f_0;
        goto L_102e0e25;
    }
    esi = eax;
    loc_3c = eax;
E_102e0b47:;
    l_58.f_0 = edi;
    t11 = ((struct o_n23426 *)((struct o_102e0ad0_1 *)self)->f_4)->f_105c;
    l_5c.f_0 = t11;
    t12 = ((struct o_102e0ad0_1 *)self)->f_0->f_105c;
    l_60.f_0 = (uintptr_t)t12;
    *out_eax = (uintptr_t)((struct o_102e0ad0_1 *)self)->f_0;
    *out_ecx = ecx;
    *out_edx = edx;
    t13 = (uintptr_t)((struct o_102e0ad0_1 *)self)->f_0;
    t14 = (XI_AT(-100) TF_SetupTriangle_102dd629((*out_ecx), (*out_edx), (*out_ebx), (*out_esi), (*out_edi), (*out_ebp), (uintptr_t)t12, t11, edi, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_102e0b5e:;
    l_24.f_0 = eax;
    if (eax == 0)
    {
        loc_3c = l_3c.f_0;
        loc_24 = eax;
        goto L_102e0e25;
    }
    loc_24 = eax;
E_102e0b6c:;
    t17 = (uintptr_t)(&((struct o_10056ac0_0 *)esi)->a_0_1[(int32_t)(((struct o_10056ac0_0 *)esi)->f_0_4)]);
    l_30.f_0 = t17;
    t18 = ((uint32_t)((struct o_n23426 *)((struct o_102e0ad0_1 *)self)->f_4)->f_105c * 0xcu) + 4u;
    l_58.f_0 = t18;
    t19 = (uintptr_t)(&((struct o_10056ac0_0 *)loc_24)->a_0_1[(int32_t)(((struct o_10056ac0_0 *)loc_24)->f_0_4)]);
    l_48.f_0 = t19;
    *out_eax = t18;
    t20 = ((struct o_n23426 *)((struct o_102e0ad0_1 *)self)->f_4)->f_105c;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t21 = (uint32_t)(XI_AT(-92) Allocator_Generic(XI_ROOM(t18), &pnx_callee_eax, out_ecx, out_edx));
    }
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
    esi = t20;
    edi = t19;
E_102e0b96:;
    l_44.f_0 = eax;
    t23 = l_8.f_0;
    l_8.f_0 = 0u;
    if (eax == 0)
    {
        ecx = l_58.f_0;
    E_102e0bc5:;
        t27 = (uintptr_t)l_18;
        l_18 = 0;
        eax = 0u;
        loc_18 = 0u;
        loc_8 = 0u;
    }
    else
    {
        ecx = l_58.f_0;
    E_102e0ba2:;
        l_58.f_0 = (uintptr_t)c_102dd620;
        l_5c.f_0 = (uintptr_t)c_102dd613;
        l_60.f_0 = esi;
        ((struct o_102dd932_v533 *)eax)->f_0 = esi;
        l_64.f_0 = 0xcu;
        l_68.f_0 = (uintptr_t)(&((struct o_102dd932_v533 *)eax)->p_4);
        l_38 = (struct o_10003640_1 *)(&((struct o_102dd932_v533 *)eax)->p_4);
        {
            l_58.f_0 = l_58.f_0;
            (XI_AT(-108) eh_vector_copy_constructor_iterator((void *)ecx, l_5c.f_0, 0xcu, l_60.f_0, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fs_base, (uintptr_t)(&((struct o_102dd932_v533 *)eax)->p_4), &pnx_callee_ebp, out_ecx, out_edx));
        }
        t24 = (uint32_t)(*out_ecx);
        t25 = (*out_edx);
        ecx = t24;
        edx = t25;
    E_102e0bbd:;
        t26 = l_38;
        l_18 = (struct o_102dd932_v754 *)t26;
        eax = (uintptr_t)t26;
        loc_18 = (uintptr_t)t26;
        loc_8 = l_8.f_0;
    }
E_102e0bcc:;
    l_8.f_0 = 0xffffffffu;
    l_38 = ((struct o_10003640_1 *)eax);
    if (((struct o_10003640_1 *)eax) == 0)
    {
        loc_38 = (uintptr_t)((struct o_10003640_1 *)eax);
        loc_40 = l_40.f_0;
        goto L_102e0e1e;
    }
    loc_38 = (uintptr_t)((struct o_10003640_1 *)eax);
E_102e0bdb:;
    t28 = ((struct o_102e0ad0_1 *)self)->f_0->f_1058;
    l_58.f_0 = (uint32_t)(t28 << 4u);
    *out_eax = t28 << 4u;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t29 = (uint32_t)(XI_AT(-92) Allocator_Generic(XI_ROOM(t28 << 4u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
    esi = t28;
E_102e0bee:;
    l_40.f_0 = eax;
    l_8.f_0 = 1u;
    if (eax == 0)
    {
    E_102e0c13:;
        t33 = l_28.f_0;
        l_28.f_0 = 0u;
        eax = 0u;
        loc_28 = 0u;
        loc_8 = 1u;
    }
    else
    {
        ecx = l_58.f_0;
        loc_40 = eax;
    E_102e0bfd:;
        l_58.f_0 = (uintptr_t)c_102d2a17;
        l_5c.f_0 = esi;
        l_60.f_0 = 0x10u;
        l_64.f_0 = eax;
        (XI_AT(-104) vector_ctor_iterator((uintptr_t)c_102d2a17, eax, 0x10u, esi, edx, &pnx_callee_eax, out_edx));
        t31 = (*out_edx);
        edx = t31;
    E_102e0c0b:;
        t32 = l_40.f_0;
        l_28.f_0 = t32;
        eax = t32;
        loc_28 = t32;
        loc_8 = l_8.f_0;
    }
E_102e0c1a:;
    l_8.f_0 = 0xffffffffu;
    l_40.f_0 = eax;
    if (eax == 0)
    {
        loc_38 = (uintptr_t)l_38;
        loc_40 = eax;
        goto L_102e0e1e;
    }
    loc_40 = eax;
E_102e0c29:;
    t34 = (uint32_t)l_24.f_0 + 4u;
    l_34.f_0 = t34;
    if (((uint32_t)l_24.f_0 + 4u) >= (uint32_t)edi)
    {
        loc_34 = t34;
        goto L_102e0c5a;
    }
    ecx = t34;
    loc_34 = t34;
L_102e0c36:;
E_102e0c36:;
    edx = (uintptr_t)(&((struct o_102dd932_v588 *)ecx)->a_0_1[(int32_t)(((struct o_102dd932_v588 *)ecx)->f_0_4)]);
    ecx = (uintptr_t)(&((struct o_102dd932_v588 *)ecx)->p_4);
L_102e0c50:;
E_102e0c50:;
    if ((uint32_t)ecx < (uint32_t)edx)
    {
        goto L_102e0c3f;
    }
E_102e0c54:;
    if ((uint32_t)edx < (uint32_t)edi)
    {
        ecx = edx;
        goto L_102e0c36;
    }
L_102e0c5a:;
E_102e0c5a:;
    t36 = l_2c;
    l_2c = 0u;
    if ((uint32_t)loc_34 >= (uint32_t)edi)
    {
        eax = loc_34;
        goto L_102e0e1a;
    }
    eax = loc_34;
    loc_2c = 0u;
    loc_1c = l_1c.f_0;
L_102e0c69:;
E_102e0c69:;
    t37 = (uintptr_t)(&((struct o_102dd932_v588 *)eax)->a_0_1[(int32_t)(((struct o_102dd932_v588 *)eax)->f_0_4)]);
    l_20.f_0 = t37;
    l_34.f_0 = (uintptr_t)(&((struct o_102dd932_v588 *)eax)->p_4);
    esi = t37;
    loc_34 = (uintptr_t)(&((struct o_102dd932_v588 *)eax)->p_4);
    eax = (uintptr_t)(&((struct o_102dd932_v588 *)eax)->p_4);
    loc_20 = t37;
L_102e0d0e:;
E_102e0d0e:;
    l_14.f_0 = eax;
    if ((uint32_t)eax < (uint32_t)esi)
    {
        loc_14 = eax;
        goto L_102e0c7b;
    }
E_102e0d19:;
    l_58.f_0 = loc_28;
    l_5c.f_0 = 0u;
    l_60.f_0 = loc_2c;
    *out_edx = edx;
    XI_CALL_AT(-84, (uintptr_t)((struct o_102e0ad0_1 *)self)->f_0->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102e0ad0_1 *)self)->f_0, (uintptr_t)0u, 3u, (uintptr_t)loc_2c, (uintptr_t)0u, (uintptr_t)loc_28);
    t38 = (*out_edx);
    edx = t38;
    edi = loc_28;
E_102e0d29:;
    if (((uint32_t)l_3c.f_0 + 4u) < (uint32_t)l_30.f_0)
    {
        eax = (uint32_t)l_3c.f_0 + 4u;
    E_102e0d38:;
        edx = (uint32_t)edi + 8u;
    L_102e0d3b:;
    E_102e0d3b:;
        t39 = l_34.f_0;
        l_14.f_0 = t39;
        if ((uint32_t)l_34.f_0 >= (uint32_t)esi)
        {
            edi = (uintptr_t)(&((struct o_10056ac0_0 *)eax)->a_0_1[(int32_t)(((struct o_10056ac0_0 *)eax)->f_0_4)]);
        }
        else
        {
            ecx = t39;
            edi = (uintptr_t)(&((struct o_10056ac0_0 *)eax)->a_0_1[(int32_t)(((struct o_10056ac0_0 *)eax)->f_0_4)]);
            loc_14 = t39;
        E_102e0d49:;
            l_44.f_0 = (uint32_t)((uint32_t)eax + 4u);
            loc_44 = (uint32_t)eax + 4u;
        L_102e0d54:;
        E_102e0d54:;
            if ((uint32_t)loc_44 >= (uint32_t)edi)
            {
                goto L_102e0dbc;
            }
            eax = loc_44;
            ecx = *(uint32_t *)((unsigned char *)l_18 + ((int32_t)(*((uint32_t *)ecx))) * 12);
        L_102e0d66:;
        E_102e0d66:;
            d40 = xi_fr(pnx_fcw, ((double)((struct o_102dd932_v794 *)eax)->f_4) * ((double)((struct o_10020ba0_v534 *)loc_14)->f_4));
            d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d40 * ((double)((float *)edx)[-2])) + ((double)((struct o_102dd932_v798 *)ecx)->a_0[(int32_t)(((struct o_102dd932_v794 *)eax)->f_0)].f_0));
            ((struct o_102dd932_v798 *)ecx)->a_0[(int32_t)(((struct o_102dd932_v794 *)eax)->f_0)].f_0 = (float)((float)d41);
            d42 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d40 * ((double)((float *)edx)[-1])) + ((double)((struct o_102dd932_v798 *)ecx)->a_0[(int32_t)(((struct o_102dd932_v794 *)eax)->f_0)].f_4));
            ((struct o_102dd932_v798 *)ecx)->a_0[(int32_t)(((struct o_102dd932_v794 *)eax)->f_0)].f_4 = (float)((float)d42);
            d43 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d40 * ((double)(*((float *)edx)))) + ((double)((struct o_102dd932_v798 *)ecx)->a_0[(int32_t)(((struct o_102dd932_v794 *)eax)->f_0)].f_8));
            ((struct o_102dd932_v798 *)ecx)->a_0[(int32_t)(((struct o_102dd932_v794 *)eax)->f_0)].f_8 = (float)((float)d43);
            d44 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d40 * ((double)((float *)edx)[1])) + ((double)((struct o_102dd932_v798 *)ecx)->a_0[(int32_t)(((struct o_102dd932_v794 *)eax)->f_0)].f_c));
            ((struct o_102dd932_v798 *)ecx)->a_0[(int32_t)(((struct o_102dd932_v794 *)eax)->f_0)].f_c = (float)((float)d44);
            if ((uintptr_t)(&((struct o_102dd932_v794 *)eax)->p_8) < edi)
            {
                eax = (uintptr_t)(&((struct o_102dd932_v794 *)eax)->p_8);
                loc_14 = l_14.f_0;
                loc_44 = l_44.f_0;
                goto L_102e0d66;
            }
        E_102e0db9:;
            esi = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_44 = l_44.f_0;
        L_102e0dbc:;
        E_102e0dbc:;
            l_14.f_0 = (uint32_t)((uint32_t)loc_14 + 8u);
            if (((uint32_t)loc_14 + 8u) < (uint32_t)esi)
            {
                loc_14 = (uint32_t)loc_14 + 8u;
                goto L_102e0d51;
            }
        }
    E_102e0dc5:;
        if ((uint32_t)edi < (uint32_t)l_30.f_0)
        {
            eax = edi;
            edx = (uint32_t)edx + 0x10u;
            goto L_102e0d3b;
        }
        edx = (uint32_t)edx + 0x10u;
    }
E_102e0dd3:;
    if ((uint32_t)l_34.f_0 >= (uint32_t)esi)
    {
        loc_1c = l_1c.f_0;
        goto L_102e0e0c;
    }
    edi = l_34.f_0;
    loc_1c = l_1c.f_0;
L_102e0dda:;
E_102e0dda:;
    t45 = *(uint32_t *)((unsigned char *)l_18 + 8 + ((int32_t)(*((uint32_t *)edi))) * 12);
    t46 = *((uint32_t *)edi);
    t47 = l_18;
    *(uint32_t *)((unsigned char *)t47 + 8 + ((int32_t)t46) * 12) = (uint32_t)(t45 - 1u);
    if (t45 != 1u)
    {
        loc_1c = l_1c.f_0;
    }
    else
    {
        esi = (uintptr_t)(((unsigned char *)t47 + ((int32_t)t46) * 12));
    E_102e0dea:;
        l_58.f_0 = ((struct o_10005a40_v6732 *)esi)->f_0;
        l_5c.f_0 = 0u;
        l_60.f_0 = ((struct o_10005a40_v6732 *)edi)->f_0;
        *out_edx = edx;
        XI_CALL_AT(-84, (uintptr_t)((struct o_n23426 *)((struct o_102e0ad0_1 *)self)->f_4)->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102e0ad0_1 *)self)->f_4, (uintptr_t)0u, 3u, (uintptr_t)((struct o_10005a40_v6732 *)edi)->f_0, (uintptr_t)0u, (uintptr_t)((struct o_10005a40_v6732 *)esi)->f_0);
        t48 = (*out_edx);
        edx = t48;
    E_102e0df8:;
        t49 = l_1c.f_0;
        ((struct o_10005a40_v7412 *)esi)->f_4 = t49;
        l_1c.f_0 = (uintptr_t)((struct o_10005a40_v7412 *)esi);
        loc_1c = (uintptr_t)((struct o_10005a40_v7412 *)esi);
    }
E_102e0e01:;
    if (((uint32_t)edi + 8u) < (uint32_t)l_20.f_0)
    {
        edi = (uint32_t)edi + 8u;
        goto L_102e0dda;
    }
E_102e0e09:;
    esi = l_20.f_0;
L_102e0e0c:;
E_102e0e0c:;
    t50 = l_2c;
    l_2c = (uint32_t)(t50 + 1u);
    if ((uint32_t)esi < (uint32_t)l_48.f_0)
    {
        eax = esi;
        loc_28 = l_28.f_0;
        loc_40 = l_40.f_0;
        loc_2c = t50 + 1u;
        goto L_102e0c69;
    }
    eax = esi;
    loc_40 = l_40.f_0;
L_102e0e1a:;
E_102e0e1a:;
    esi = 0u;
    loc_38 = (uintptr_t)l_38;
    loc_3c = l_3c.f_0;
    loc_24 = l_24.f_0;
L_102e0e2a:;
E_102e0e2a:;
    if (loc_38 == 0)
    {
        ecx = loc_38;
    }
    else
    {
        ecx = loc_38;
    E_102e0e31:;
        l_58.f_0 = 3u;
        *out_ebx = self;
        *out_eax = eax;
        t61 = (XI_AT(-92) TF_Row_vector_deleting_dtor((uint32_t *)((void *)ecx), 3u, (*out_eax), (*out_edi), edx, (*out_esi), (uintptr_t)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
        t62 = (*out_ecx);
        t63 = (*out_edx);
        eax = t61;
        ecx = t62;
        edx = t63;
        loc_40 = l_40.f_0;
        loc_3c = l_3c.f_0;
        loc_24 = l_24.f_0;
    }
E_102e0e38:;
    l_58.f_0 = loc_24;
    *out_eax = eax;
    t64 = (uint32_t)(XI_AT(-92) operator_delete(loc_24, &pnx_callee_eax, out_ecx));
    t65 = (uint32_t)(*out_ecx);
    t66 = (*out_edx);
    eax = t64;
    ecx = t65;
    edx = t66;
E_102e0e40:;
    t67 = l_3c.f_0;
    l_5c.f_0 = t67;
    *out_eax = eax;
    t68 = (XI_AT(-96) operator_delete(t67, &pnx_callee_eax, out_ecx));
    t69 = (uint32_t)(*out_ecx);
    t70 = (*out_edx);
    eax = t68;
    ecx = t69;
    edx = t70;
E_102e0e48:;
    t71 = l_40.f_0;
    l_60.f_0 = t71;
    *out_eax = eax;
    t72 = (uint32_t)(XI_AT(-100) operator_delete(t71, &pnx_callee_eax, out_ecx));
    t73 = (uint32_t)(*out_ecx);
    t74 = (*out_edx);
    eax = t72;
    ecx = t73;
    edx = t74;
E_102e0e50:;
    l_64.f_0 = 0u;
    (XI_AT(-104) operator_delete(0u, &pnx_callee_eax, out_ecx));
    t75 = (*out_edx);
    edx = t75;
E_102e0e57:;
    eax = esi;
    loc_4 = l_4.f_0;
    loc_4c = l_4c.f_0;
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
L_102e0e63:;
E_102e0e63:;
    t76 = l_10.f_0;
    in_fs_base->f_0 = t76;
    *out_ebx = loc_4c;
    *out_esi = loc_50;
    *out_edi = loc_54;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return eax;
L_102e0c3f:;
E_102e0c3f:;
    t35 = *(uint32_t *)((unsigned char *)l_18 + 8 + ((int32_t)(((struct o_102dd932_v752 *)ecx)->f_0)) * 12);
    *(uint32_t *)((unsigned char *)l_18 + 8 + ((int32_t)(((struct o_102dd932_v752 *)ecx)->f_0)) * 12) = (uint32_t)(t35 + 1u);
    ecx = (uintptr_t)(&((struct o_102dd932_v752 *)ecx)->p_8);
    loc_28 = l_28.f_0;
    loc_40 = l_40.f_0;
    loc_34 = l_34.f_0;
    goto L_102e0c50;
L_102e0c7b:;
E_102e0c7b:;
    t51 = *(uint32_t *)((unsigned char *)l_18 + ((int32_t)(*((uint32_t *)eax))) * 12);
    if (t51 != 0u)
    {
        goto L_102e0d08;
    }
    ecx = (uintptr_t)l_18;
    edi = (uintptr_t)(((unsigned char *)l_18 + ((int32_t)(*((uint32_t *)eax))) * 12));
E_102e0c8b:;
    if (loc_1c == 0)
    {
        goto L_102e0ca1;
    }
    eax = loc_1c;
E_102e0c92:;
    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100033c0_v18 *)eax)->f_0;
    t52 = ((struct o_100033c0_v18 *)eax)->f_0;
    ((struct o_100033c0_v18 *)eax)->f_0 = 0u;
    t53 = ((struct o_100033c0_v18 *)eax)->f_4;
    l_1c.f_0 = t53;
    loc_1c = t53;
L_102e0ce7:;
E_102e0ce7:;
    t58 = ((struct o_n23426 *)((struct o_102e0ad0_1 *)self)->f_4)->f_1058 << 4u;
    t59 = l_20.f_0;
    t60 = ((struct o_100013c0_t3 *)edi)->f_0;
    edi = t60;
    eax = 0u;
    ecx = (uint32_t)t58 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)t58 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    edx = t58;
    esi = t59;
    loc_28 = l_28.f_0;
    loc_40 = l_40.f_0;
    loc_34 = l_34.f_0;
    loc_2c = l_2c;
    loc_20 = l_20.f_0;
    loc_14 = l_14.f_0;
    loc_1c = l_1c.f_0;
L_102e0d08:;
E_102e0d08:;
    eax = (uint32_t)loc_14 + 8u;
    goto L_102e0d0e;
L_102e0ca1:;
E_102e0ca1:;
    t54 = ((struct o_n23426 *)((struct o_102e0ad0_1 *)self)->f_4)->f_1058;
    l_58.f_0 = (uint32_t)(t54 << 4u);
    *out_eax = t54 << 4u;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t55 = (XI_AT(-92) Allocator_Generic(XI_ROOM(t54 << 4u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t56 = (*out_edx);
    eax = t55;
    edx = t56;
    esi = t54;
E_102e0cb5:;
    l_44.f_0 = eax;
    l_8.f_0 = 2u;
    if (eax == 0)
    {
    E_102e0cd7:;
        eax = 0u;
        loc_8 = 2u;
    }
    else
    {
        ecx = l_58.f_0;
        loc_44 = eax;
    E_102e0cc4:;
        l_58.f_0 = (uintptr_t)c_102d2a17;
        l_5c.f_0 = esi;
        l_60.f_0 = 0x10u;
        l_64.f_0 = eax;
        (XI_AT(-104) vector_ctor_iterator((uintptr_t)c_102d2a17, eax, 0x10u, esi, edx, &pnx_callee_eax, out_edx));
        t57 = (*out_edx);
        edx = t57;
    E_102e0cd2:;
        eax = l_44.f_0;
        loc_8 = l_8.f_0;
    }
E_102e0cd9:;
    l_8.f_0 = 0xffffffffu;
    ((struct o_10005a40_v6732 *)edi)->f_0 = eax;
    if (eax == 0)
    {
        loc_38 = (uintptr_t)l_38;
        loc_40 = l_40.f_0;
        goto L_102e0e1e;
    }
    loc_1c = l_1c.f_0;
    goto L_102e0ce7;
L_102e0d51:;
E_102e0d51:;
    ecx = loc_14;
    goto L_102e0d54;
L_102e0e1e:;
E_102e0e1e:;
    esi = 0x8007000eu;
    loc_3c = l_3c.f_0;
    loc_24 = l_24.f_0;
    goto L_102e0e2a;
L_102e0e25:;
E_102e0e25:;
    esi = 0x80004005u;
    loc_40 = l_40.f_0;
    loc_38 = (uintptr_t)l_38;
    goto L_102e0e2a;
L_102e0e5e:;
E_102e0e5e:;
    eax = 0x80004005u;
    loc_4 = in_ebp;
    loc_4c = in_ebx;
    loc_50 = in_esi;
    loc_54 = in_edi;
    goto L_102e0e63;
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBlt_BltTriangle2D(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a11) CD3DXBlt_BltTriangle2D(((a0) == 0x102e0adau ? 1u : (a0) == 0x102e0b02u ? 2u : (a0) == 0x102e0b10u ? 3u : (a0) == 0x102e0b37u ? 4u : (a0) == 0x102e0b47u ? 5u : (a0) == 0x102e0b5eu ? 6u : (a0) == 0x102e0b6cu ? 7u : (a0) == 0x102e0b96u ? 8u : (a0) == 0x102e0ba2u ? 9u : (a0) == 0x102e0bbdu ? 10u : (a0) == 0x102e0bc5u ? 11u : (a0) == 0x102e0bccu ? 12u : (a0) == 0x102e0bdbu ? 13u : (a0) == 0x102e0beeu ? 14u : (a0) == 0x102e0bfdu ? 15u : (a0) == 0x102e0c0bu ? 16u : (a0) == 0x102e0c13u ? 17u : (a0) == 0x102e0c1au ? 18u : (a0) == 0x102e0c29u ? 19u : (a0) == 0x102e0c36u ? 20u : (a0) == 0x102e0c3fu ? 21u : (a0) == 0x102e0c50u ? 22u : (a0) == 0x102e0c54u ? 23u : (a0) == 0x102e0c5au ? 24u : (a0) == 0x102e0c69u ? 25u : (a0) == 0x102e0c7bu ? 26u : (a0) == 0x102e0c8bu ? 27u : (a0) == 0x102e0c92u ? 28u : (a0) == 0x102e0ca1u ? 29u : (a0) == 0x102e0cb5u ? 30u : (a0) == 0x102e0cc4u ? 31u : (a0) == 0x102e0cd2u ? 32u : (a0) == 0x102e0cd7u ? 33u : (a0) == 0x102e0cd9u ? 34u : (a0) == 0x102e0ce7u ? 35u : (a0) == 0x102e0d08u ? 36u : (a0) == 0x102e0d0eu ? 37u : (a0) == 0x102e0d19u ? 38u : (a0) == 0x102e0d29u ? 39u : (a0) == 0x102e0d38u ? 40u : (a0) == 0x102e0d3bu ? 41u : (a0) == 0x102e0d49u ? 42u : (a0) == 0x102e0d51u ? 43u : (a0) == 0x102e0d54u ? 44u : (a0) == 0x102e0d66u ? 45u : (a0) == 0x102e0db9u ? 46u : (a0) == 0x102e0dbcu ? 47u : (a0) == 0x102e0dc5u ? 48u : (a0) == 0x102e0dd3u ? 49u : (a0) == 0x102e0ddau ? 50u : (a0) == 0x102e0deau ? 51u : (a0) == 0x102e0df8u ? 52u : (a0) == 0x102e0e01u ? 53u : (a0) == 0x102e0e09u ? 54u : (a0) == 0x102e0e0cu ? 55u : (a0) == 0x102e0e1au ? 56u : (a0) == 0x102e0e1eu ? 57u : (a0) == 0x102e0e25u ? 58u : (a0) == 0x102e0e2au ? 59u : (a0) == 0x102e0e31u ? 60u : (a0) == 0x102e0e38u ? 61u : (a0) == 0x102e0e40u ? 62u : (a0) == 0x102e0e48u ? 63u : (a0) == 0x102e0e50u ? 64u : (a0) == 0x102e0e57u ? 65u : (a0) == 0x102e0e5eu ? 66u : (a0) == 0x102e0e63u ? 67u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10005a40_v6732 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
