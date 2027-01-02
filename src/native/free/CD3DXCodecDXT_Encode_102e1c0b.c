/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e1c0b */
#define XI_TYPED
#include "CD3DXCodecDXT_Encode_102e1c0b.h"
#include "Allocator_Generic_10311bfb.h"
#include "CD3DXCodec_Convert_102e17b2.h"
#include "operator_delete_10311bf0.h"
#include "vector_ctor_iterator_102d31ed.h"

uintptr_t CD3DXCodecDXT_Encode(uint32_t pnx_entry, uintptr_t self, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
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
    uint32_t loc_28;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_100013c0_t3 *t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uintptr_t t56;
    uint32_t t57;
    uintptr_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uintptr_t t62;
    uint32_t t63;
    struct o_100013c0_t3 *t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uint32_t t7;
    uintptr_t t70;
    uint32_t t71;
    uint32_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_14 = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102e1c15;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_14 = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102e1c3b;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e1c51;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e1c62;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1c82;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1cb1;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e1cc6;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            goto E_102e1cd2;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e1ce2;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            goto E_102e1ce7;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_8 = l_8.f_0;
            goto E_102e1ce9;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e1cf8;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1d01;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1d0a;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1d19;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1d1b;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1d2c;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1d37;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1d44;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1d47;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1d55;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e1d86;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1d88;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1d97;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e1dcb;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1dcf;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1e0a;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1e12;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e1e1c;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1e34;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1e37;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1e40;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e1e4a;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1e4d;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1e70;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e1e9a;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1ea0;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1eb4;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1ebf;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1ec3;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1ed0;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1eda;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1ee3;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1eec;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1f24;
        case 46:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1f2e;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1f31;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1f3d;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1f55;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1f65;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1f73;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1f7c;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e1f89;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1f9f;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1fae;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1fcb;
        case 57:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1fd1;
        case 58:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1fd6;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1fe1;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e1fe9;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e1ff0;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_4 = l_4.f_0;
            goto E_102e1ff4;
        default:
            break;
    }
    l_8.f_0 = 0xffffffffu;
    l_c.f_0 = (uintptr_t)c_103282cd;
    l_10.f_0 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_10);
    l_4.f_0 = in_ebp;
    l_14.f_0 = 0x102e1c15u;
E_102e1c15:;
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_esi;
    t1 = arg_0x8;
    t2 = ((struct o_102e1c0b_1 *)self)->f_1034;
    t3 = arg_0x4;
    arg_0x8 = t1 + ((struct o_102e1c0b_1 *)self)->f_1040;
    t4 = (uintptr_t)((struct o_102e1c0b_1 *)self)->f_10c0;
    l_28.f_0 = in_edi;
    arg_0x4 = t2 + (uint32_t)t3;
    if (t4 != 0)
    {
        edx = in_edx;
        esi = t2 + (uint32_t)t3;
        loc_4 = in_ebp;
        loc_20 = in_ebx;
        loc_24 = in_esi;
        loc_28 = in_edi;
        goto L_102e1c82;
    }
    esi = t2 + (uint32_t)t3;
E_102e1c3b:;
    t5 = (((struct o_102e1c0b_1 *)self)->f_10a8 * ((struct o_102e1c0b_1 *)self)->f_10ac) * 8u;
    l_2c.f_0 = t5;
    *out_eax = t5;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t6 = (uint32_t)(XI_AT(-48) Allocator_Generic(XI_ROOM(t5), &pnx_callee_eax, out_ecx, out_edx));
    }
    t7 = (uint32_t)(*out_edx);
    eax = t6;
    edx = t7;
E_102e1c51:;
    ((struct o_102e1c0b_1 *)self)->f_10c0 = (struct o_n22837 *)((struct o_10003710_t3 *)eax);
    if (((struct o_10003710_t3 *)eax) == 0)
    {
        loc_4 = l_4.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        goto L_102e1ff4;
    }
    edi = (uintptr_t)((struct o_10003710_t3 *)eax);
E_102e1c62:;
    t8 = (((struct o_102e1c0b_1 *)self)->f_10a8 * ((struct o_102e1c0b_1 *)self)->f_10ac) * 8u;
    eax = 0u;
    ecx = t8 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t8 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    edx = t8;
    loc_4 = l_4.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
L_102e1c82:;
E_102e1c82:;
    t9 = *(uint32_t *)((unsigned char *)(((struct o_102e1c0b_1 *)self)->f_10c0) + 4 + ((int32_t)(((uint32_t)esi - ((struct o_102e1c0b_1 *)self)->f_1090) >> 2u)) * 8 + ((int32_t)((arg_0x8 - ((struct o_102e1c0b_1 *)self)->f_109c) * ((struct o_102e1c0b_1 *)self)->f_10a8)) * 8);
    t10 = (uintptr_t)(((unsigned char *)(((struct o_102e1c0b_1 *)self)->f_10c0) + ((int32_t)(((uint32_t)esi - ((struct o_102e1c0b_1 *)self)->f_1090) >> 2u)) * 8 + ((int32_t)((arg_0x8 - ((struct o_102e1c0b_1 *)self)->f_109c) * ((struct o_102e1c0b_1 *)self)->f_10a8)) * 8));
    l_14.f_0 = t10;
    if (t9 != 0u)
    {
        eax = (((uint32_t)esi - ((struct o_102e1c0b_1 *)self)->f_1090) >> 2u) + ((arg_0x8 - ((struct o_102e1c0b_1 *)self)->f_109c) * ((struct o_102e1c0b_1 *)self)->f_10a8);
        edi = t10;
        loc_14 = t10;
        goto L_102e1d01;
    }
    ecx = (uintptr_t)((struct o_102e1c0b_1 *)self)->f_10c0;
    edi = t10;
    loc_14 = t10;
E_102e1cb1:;
    t11 = ((struct o_102e1c0b_1 *)self)->f_10a4 << 4u;
    l_1c.f_0 = t11;
    l_2c.f_0 = (uint32_t)((uint32_t)t11 << 4u);
    *out_eax = (uint32_t)t11 << 4u;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = (uint32_t)edx;
        t12 = (XI_AT(-48) Allocator_Generic(XI_ROOM((uint32_t)t11 << 4u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t13 = (uint32_t)(*out_edx);
    eax = t12;
    edx = t13;
E_102e1cc6:;
    l_18.f_0 = eax;
    t14 = l_8.f_0;
    l_8.f_0 = 0u;
    if (eax == 0)
    {
    E_102e1ce7:;
        eax = 0u;
        loc_8 = 0u;
    }
    else
    {
        ecx = l_2c.f_0;
        loc_18 = eax;
    E_102e1cd2:;
        l_2c.f_0 = (uintptr_t)c_102d2a17;
        t15 = l_1c.f_0;
        l_30.f_0 = t15;
        l_34.f_0 = 0x10u;
        l_38.f_0 = eax;
        (XI_AT(-60) vector_ctor_iterator((uintptr_t)c_102d2a17, eax, 0x10u, t15, edx, &pnx_callee_eax, out_edx));
        t16 = (uint32_t)(*out_edx);
        edx = t16;
    E_102e1ce2:;
        eax = l_18.f_0;
        loc_8 = l_8.f_0;
    }
E_102e1ce9:;
    l_8.f_0 = 0xffffffffu;
    ((struct o_10005a40_v7412 *)edi)->f_4 = eax;
    if (eax == 0)
    {
        loc_4 = l_4.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        goto L_102e1ff4;
    }
E_102e1cf8:;
    t17 = ((struct o_100013c0_t3 *)edi)->f_0;
    ((struct o_100013c0_t3 *)edi)->f_0 = 0u;
    t18 = ((struct o_102e1c0b_1 *)self)->f_10bc;
    ((struct o_102e1c0b_1 *)self)->f_10bc = (uint32_t)(t18 + 1u);
    loc_4 = l_4.f_0;
    loc_14 = l_14.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
L_102e1d01:;
E_102e1d01:;
    t19 = ((struct o_100013c0_t3 *)edi)->f_0;
    if (t19 == 0u)
    {
    E_102e1d0a:;
        l_2c.f_0 = 4u;
        if ((uint32_t)((struct o_102e1c0b_1 *)self)->f_103c < 4u)
        {
            ecx = 4u;
        }
        else
        {
            eax = ((struct o_102e1c0b_1 *)self)->f_103c;
        E_102e1d19:;
            ecx = eax;
        }
    E_102e1d1b:;
        if (((uint32_t)esi & 3u) < ((struct o_102e1c0b_1 *)self)->f_1034)
        {
            goto L_102e1dcf;
        }
        eax = (uint32_t)esi & 3u;
    E_102e1d2c:;
        if (((uint32_t)eax + 4u) > (uint32_t)ecx)
        {
            goto L_102e1dcf;
        }
    E_102e1d37:;
        l_1c.f_0 = 4u;
        if ((uint32_t)((struct o_102e1c0b_1 *)self)->f_1038 < 4u)
        {
            loc_1c = 4u;
        }
        else
        {
            eax = ((struct o_102e1c0b_1 *)self)->f_1038;
        E_102e1d44:;
            l_1c.f_0 = eax;
            loc_1c = eax;
        }
    E_102e1d47:;
        if ((uint32_t)((struct o_102e1c0b_1 *)self)->f_108c >= ((struct o_102e1c0b_1 *)self)->f_1030)
        {
            edx = 4u;
        }
        else
        {
            eax = ((struct o_102e1c0b_1 *)self)->f_108c;
        E_102e1d55:;
            t20 = (((uint32_t)((struct o_102e1c0b_1 *)self)->f_18 + (((uint32_t)eax >> 2u) * ((struct o_102e1c0b_1 *)self)->f_1080)) + (((uint32_t)esi >> 2u) * ((struct o_102e1c0b_1 *)self)->f_1050)) + (((struct o_102e1c0b_1 *)self)->f_1054 * arg_0x8);
            l_2c.f_0 = t20;
            t21 = ((struct o_1000d400_0 *)edi)->f_4;
            l_30.f_0 = t21;
            *out_edx = 4u;
            XI_CALL_AT(-40, (uintptr_t)((struct o_102e1c0b_1 *)self)->f_1084, 0x12u, (uintptr_t)0u, (uintptr_t)(((struct o_102e1c0b_1 *)self)->f_1054 * arg_0x8), (uintptr_t)0u, 2u, (uintptr_t)t21, (uintptr_t)t20);
            t22 = (uint32_t)(*out_edx);
            edx = t22;
        E_102e1d86:;
            loc_4 = l_4.f_0;
            loc_14 = l_14.f_0;
            loc_20 = l_20.f_0;
            loc_24 = l_24.f_0;
            loc_28 = l_28.f_0;
            loc_1c = l_1c.f_0;
        }
    E_102e1d88:;
        if (((struct o_102e1c0b_1 *)self)->f_1094 <= (uint32_t)loc_1c)
        {
            eax = ((struct o_102e1c0b_1 *)self)->f_1094;
        }
        else
        {
            eax = ((struct o_102e1c0b_1 *)self)->f_1094;
        E_102e1d97:;
            t23 = (((uint32_t)((struct o_102e1c0b_1 *)self)->f_18 + (((uint32_t)esi >> 2u) * ((struct o_102e1c0b_1 *)self)->f_1050)) + (((struct o_102e1c0b_1 *)self)->f_1054 * arg_0x8)) + ((((uint32_t)eax - 4u) >> 2u) * ((struct o_102e1c0b_1 *)self)->f_1080);
            l_2c.f_0 = t23;
            t24 = ((struct o_1000d400_0 *)edi)->f_4;
            l_30.f_0 = t24;
            *out_eax = t23;
            *out_edx = (uint32_t)edx;
            t25 = XI_CALL_AT(-40, (uintptr_t)((struct o_102e1c0b_1 *)self)->f_1084, 0x12u, (uintptr_t)0u, (uintptr_t)(((struct o_102e1c0b_1 *)self)->f_1054 * arg_0x8), (uintptr_t)0u, 2u, (uintptr_t)t24, (uintptr_t)t23);
            t26 = (uint32_t)(*out_edx);
            eax = t25;
            edx = t26;
        E_102e1dcb:;
            loc_4 = l_4.f_0;
            loc_14 = l_14.f_0;
            loc_20 = l_20.f_0;
            loc_24 = l_24.f_0;
            loc_28 = l_28.f_0;
        }
    }
L_102e1e37:;
E_102e1e37:;
    t32 = ((struct o_102e1c0b_1 *)self)->f_1048;
    if (t32 != 0u)
    {
    E_102e1e40:;
        t33 = arg_0xc;
        l_2c.f_0 = t33;
        *out_eax = eax;
        t34 = CD3DXCodec_Convert(0u, (struct o_102e17b2_1 *)self, t33, (*out_eax), (struct o_102e17b2_1 *)self, (uint32_t)(*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        eax = t34;
    E_102e1e4a:;
        arg_0xc = eax;
        loc_4 = l_4.f_0;
        loc_14 = l_14.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
    }
E_102e1e4d:;
    if ((((struct o_102e1c0b_1 *)self)->f_1030 - (uint32_t)((struct o_102e1c0b_1 *)self)->f_108c) >= ((((struct o_102e1c0b_1 *)self)->f_1030 + (uint32_t)((struct o_102e1c0b_1 *)self)->f_1058) - (uint32_t)((struct o_102e1c0b_1 *)self)->f_108c))
    {
        edx = (((struct o_102e1c0b_1 *)self)->f_1030 + (uint32_t)((struct o_102e1c0b_1 *)self)->f_1058) - (uint32_t)((struct o_102e1c0b_1 *)self)->f_108c;
        goto L_102e1ea0;
    }
    eax = ((struct o_102e1c0b_1 *)self)->f_1030 - (uint32_t)((struct o_102e1c0b_1 *)self)->f_108c;
    ecx = ((uint32_t)esi - ((struct o_102e1c0b_1 *)self)->f_1090) & 3u;
    edx = (((struct o_102e1c0b_1 *)self)->f_1030 + (uint32_t)((struct o_102e1c0b_1 *)self)->f_1058) - (uint32_t)((struct o_102e1c0b_1 *)self)->f_108c;
L_102e1e70:;
E_102e1e70:;
    t35 = (uintptr_t)((struct o_100013c0_t3 *)arg_0xc);
    t36 = ((struct o_100013c0_t3 *)arg_0xc);
    t37 = ((struct o_1000d400_0 *)loc_14)->f_4;
    arg_0xc = (uint32_t)t35 + 0x10u;
    esi = (uintptr_t)t36;
    edi = t37 + ((((((uint32_t)eax & 0xfffffffcu) | (uint32_t)ecx) << 2u) | ((uint32_t)eax & 3u)) * 0x10u);
    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
    if (((uint32_t)eax + 1u) < (uint32_t)edx)
    {
        eax = (uint32_t)eax + 1u;
        loc_4 = l_4.f_0;
        loc_14 = l_14.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        goto L_102e1e70;
    }
E_102e1e9a:;
    esi = arg_0x4;
    edi = l_14.f_0;
    loc_4 = l_4.f_0;
    loc_14 = l_14.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
L_102e1ea0:;
E_102e1ea0:;
    t38 = ((struct o_102e1c0b_1 *)self)->f_1074;
    if (t38 != 0u)
    {
        eax = ((uint32_t)esi - ((struct o_102e1c0b_1 *)self)->f_1090) & 3u;
    E_102e1ebf:;
        t40 = (uintptr_t)((struct o_100013c0_t3 *)arg_0xc);
        arg_0xc = 0u;
    L_102e1ec3:;
    E_102e1ec3:;
        if (((struct o_102e1c0b_1 *)self)->f_107c & (uint32_t)arg_0xc == eax)
        {
        E_102e1ed0:;
            t41 = *((uint32_t *)edi);
            t42 = arg_0xc;
            *((uint32_t *)edi) = (uint32_t)(t41 | (1u << ((uint32_t)t42 & 0x1fu)));
            edx = 1u << ((uint32_t)t42 & 0x1fu);
            loc_4 = l_4.f_0;
            loc_14 = l_14.f_0;
            loc_20 = l_20.f_0;
            loc_24 = l_24.f_0;
            loc_28 = l_28.f_0;
        }
    E_102e1eda:;
        t43 = arg_0xc;
        arg_0xc = (uint32_t)t43 + 1u;
        t44 = arg_0xc;
        if ((uint32_t)t44 < 4u)
        {
            goto L_102e1ec3;
        }
    }
    else
    {
        eax = ((uint32_t)esi - ((struct o_102e1c0b_1 *)self)->f_1090) & 3u;
    E_102e1eb4:;
        t39 = *((uint32_t *)edi);
        *((uint32_t *)edi) = (uint32_t)(t39 | (1u << ((uint32_t)eax & 0x1fu)));
        edx = 1u << ((uint32_t)eax & 0x1fu);
        loc_4 = l_4.f_0;
        loc_14 = l_14.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
    }
E_102e1ee3:;
    t45 = *((uint32_t *)edi);
    if (t45 == 0xfu)
    {
    E_102e1eec:;
        t46 = ((struct o_102e1c0b_1 *)self)->f_108c;
        t47 = ((struct o_1000d400_0 *)edi)->f_4;
        t48 = (uint32_t)((struct o_102e1c0b_1 *)self)->f_18;
        t49 = ((struct o_102e1c0b_1 *)self)->f_1050;
        t50 = ((struct o_102e1c0b_1 *)self)->f_1080;
        t51 = ((struct o_102e1c0b_1 *)self)->f_1054;
        t52 = arg_0x8;
        arg_0x8 = t47;
        l_1c.f_0 = t46;
        eax = t46;
        ecx = t47;
        esi = ((t48 + (((uint32_t)esi >> 2u) * t49)) + (((uint32_t)t46 >> 2u) * t50)) + (t51 * t52);
        loc_1c = t46;
    L_102e1f9f:;
    E_102e1f9f:;
        l_18.f_0 = esi;
        if ((uint32_t)eax < ((struct o_102e1c0b_1 *)self)->f_1094)
        {
            loc_18 = esi;
            goto L_102e1f24;
        }
    E_102e1fae:;
        if (((uint32_t)edi + 8u) >= (uintptr_t)(((unsigned char *)(((struct o_102e1c0b_1 *)self)->f_10c0) + ((int32_t)(((struct o_102e1c0b_1 *)self)->f_10ac * ((struct o_102e1c0b_1 *)self)->f_10a8)) * 8)))
        {
            eax = (uint32_t)edi + 8u;
            ecx = (uintptr_t)(((unsigned char *)(((struct o_102e1c0b_1 *)self)->f_10c0) + ((int32_t)(((struct o_102e1c0b_1 *)self)->f_10ac * ((struct o_102e1c0b_1 *)self)->f_10a8)) * 8));
            edx = (uintptr_t)((struct o_102e1c0b_1 *)self)->f_10c0;
            goto L_102e1fe1;
        }
        eax = (uint32_t)edi + 8u;
        edx = (uintptr_t)((struct o_102e1c0b_1 *)self)->f_10c0;
    E_102e1fcb:;
        t53 = ((struct o_100013c0_t3 *)eax)->f_0;
        if (t53 != 0u)
        {
            ecx = 0u;
            goto L_102e1fe1;
        }
    E_102e1fd1:;
        t54 = ((struct o_100057d0_v234 *)edi)->f_c;
        if (t54 != 0u)
        {
            ecx = 0u;
            goto L_102e1fe1;
        }
    E_102e1fd6:;
        t55 = ((struct o_10265dc0_0 *)edi)->f_4;
        ((struct o_10265dc0_0 *)edi)->f_c = t55;
        ((struct o_10265dc0_0 *)edi)->f_4 = 0u;
        eax = t55;
    L_102e1ff0:;
    E_102e1ff0:;
        t60 = ((struct o_1000d400_0 *)edi)->f_4;
        ((struct o_1000d400_0 *)edi)->f_4 = 0u;
        loc_4 = l_4.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
    }
L_102e1ff4:;
E_102e1ff4:;
    t74 = l_10.f_0;
    in_fs_base->f_0 = t74;
    *out_ebx = loc_20;
    *out_esi = loc_24;
    *out_edi = loc_28;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return eax;
L_102e1dcf:;
E_102e1dcf:;
    t27 = ((struct o_102e1c0b_1 *)self)->f_108c;
    t28 = ((struct o_10005a40_v7208 *)loc_14)->f_4;
    l_18.f_0 = t28;
    l_1c.f_0 = t27;
    eax = t27;
    ecx = t28;
    edx = 4u;
    edi = (((uint32_t)((struct o_102e1c0b_1 *)self)->f_18 + (((uint32_t)esi >> 2u) * ((struct o_102e1c0b_1 *)self)->f_1050)) + (((uint32_t)t27 >> 2u) * ((struct o_102e1c0b_1 *)self)->f_1080)) + (((struct o_102e1c0b_1 *)self)->f_1054 * arg_0x8);
    loc_18 = t28;
    loc_1c = t27;
L_102e1e0a:;
E_102e1e0a:;
    if ((uint32_t)eax >= ((struct o_102e1c0b_1 *)self)->f_1094)
    {
        goto L_102e1e34;
    }
E_102e1e12:;
    l_2c.f_0 = edi;
    l_30.f_0 = loc_18;
    *out_edx = (uint32_t)edx;
    XI_CALL_AT(-40, (uintptr_t)((struct o_102e1c0b_1 *)self)->f_1084, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)loc_18, (uintptr_t)edi);
    t29 = (uint32_t)(*out_edx);
    edx = t29;
E_102e1e1c:;
    t30 = l_18.f_0;
    l_18.f_0 = (uint32_t)((uint32_t)t30 + 0x100u);
    t31 = l_1c.f_0;
    l_1c.f_0 = (uint32_t)((uint32_t)t31 + 4u);
    eax = (uint32_t)t31 + 4u;
    ecx = l_2c.f_0;
    edi = (uint32_t)edi + ((struct o_102e1c0b_1 *)self)->f_1080;
    loc_4 = l_4.f_0;
    loc_14 = l_14.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
    loc_18 = (uint32_t)t30 + 0x100u;
    loc_1c = (uint32_t)t31 + 4u;
    goto L_102e1e0a;
L_102e1e34:;
E_102e1e34:;
    edi = loc_14;
    goto L_102e1e37;
L_102e1f24:;
E_102e1f24:;
    t61 = ((struct o_102e1c0b_1 *)self)->f_1074;
    if (t61 == 0u)
    {
        eax = 0u;
    }
    else
    {
    E_102e1f2e:;
        eax = 0u;
        edx = arg_0x8;
    L_102e1f31:;
    E_102e1f31:;
        t62 = arg_0xc;
        arg_0xc = 0u;
        arg_0x4 = edx;
        ecx = (uint32_t)eax << 2u;
    L_102e1f3d:;
    E_102e1f3d:;
        if (ecx != ((((struct o_102e1c0b_1 *)self)->f_107c & (uint32_t)eax) * 4u) + ((uint32_t)arg_0xc & ((struct o_102e1c0b_1 *)self)->f_1078))
        {
            esi = ((((struct o_102e1c0b_1 *)self)->f_107c & (uint32_t)eax) * 4u) + ((uint32_t)arg_0xc & ((struct o_102e1c0b_1 *)self)->f_1078);
        E_102e1f55:;
            t63 = arg_0x8;
            t64 = ((struct o_100013c0_t3 *)arg_0x4);
            t65 = esi;
            esi = t63 + ((uint32_t)t65 * 0x10u);
            edi = (uintptr_t)t64;
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            edi = l_14.f_0;
            loc_4 = l_4.f_0;
            loc_14 = l_14.f_0;
            loc_20 = l_20.f_0;
            loc_24 = l_24.f_0;
            loc_28 = l_28.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
        }
    E_102e1f65:;
        t66 = arg_0xc;
        arg_0xc = (uint32_t)t66 + 1u;
        t67 = (uintptr_t)((struct o_100013c0_t3 *)arg_0x4);
        arg_0x4 = (uint32_t)t67 + 0x10u;
        t68 = arg_0xc;
        if ((uint32_t)t68 < 4u)
        {
            ecx = (uint32_t)ecx + 1u;
            goto L_102e1f3d;
        }
        ecx = (uint32_t)ecx + 1u;
    E_102e1f73:;
        if (((uint32_t)eax + 1u) < 4u)
        {
            eax = (uint32_t)eax + 1u;
            edx = arg_0x4;
            goto L_102e1f31;
        }
        eax = (uint32_t)eax + 1u;
        edx = arg_0x4;
    }
E_102e1f7c:;
    t69 = arg_0x8;
    l_2c.f_0 = t69;
    l_30.f_0 = loc_18;
    *out_edx = edx;
    XI_CALL_AT(-40, (uintptr_t)((struct o_102e1c0b_1 *)self)->f_1088, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)loc_18, (uintptr_t)t69);
    t70 = (*out_edx);
    edx = t70;
    esi = loc_18;
E_102e1f89:;
    t71 = arg_0x8;
    t72 = ((struct o_102e1c0b_1 *)self)->f_1080;
    arg_0x8 = t71 + 0x100u;
    t73 = l_1c.f_0;
    l_1c.f_0 = (uint32_t)((uint32_t)t73 + 4u);
    eax = (uint32_t)t73 + 4u;
    ecx = l_2c.f_0;
    esi = (uint32_t)esi + t72;
    loc_4 = l_4.f_0;
    loc_14 = l_14.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
    loc_1c = (uint32_t)t73 + 4u;
    goto L_102e1f9f;
L_102e1fe1:;
E_102e1fe1:;
    t56 = ((struct o_1000d400_0 *)edi)->f_4;
    l_2c.f_0 = t56;
    *out_eax = eax;
    t57 = (uint32_t)(XI_AT(-48) operator_delete(t56, &pnx_callee_eax, out_ecx));
    t58 = (*out_edx);
    eax = t57;
    edx = t58;
E_102e1fe9:;
    t59 = ((struct o_102e1c0b_1 *)self)->f_10bc;
    ((struct o_102e1c0b_1 *)self)->f_10bc = (uint32_t)(t59 - 1u);
    goto L_102e1ff0;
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodecDXT_Encode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a12) CD3DXCodecDXT_Encode(((a0) == 0x102e1c15u ? 1u : (a0) == 0x102e1c3bu ? 2u : (a0) == 0x102e1c51u ? 3u : (a0) == 0x102e1c62u ? 4u : (a0) == 0x102e1c82u ? 5u : (a0) == 0x102e1cb1u ? 6u : (a0) == 0x102e1cc6u ? 7u : (a0) == 0x102e1cd2u ? 8u : (a0) == 0x102e1ce2u ? 9u : (a0) == 0x102e1ce7u ? 10u : (a0) == 0x102e1ce9u ? 11u : (a0) == 0x102e1cf8u ? 12u : (a0) == 0x102e1d01u ? 13u : (a0) == 0x102e1d0au ? 14u : (a0) == 0x102e1d19u ? 15u : (a0) == 0x102e1d1bu ? 16u : (a0) == 0x102e1d2cu ? 17u : (a0) == 0x102e1d37u ? 18u : (a0) == 0x102e1d44u ? 19u : (a0) == 0x102e1d47u ? 20u : (a0) == 0x102e1d55u ? 21u : (a0) == 0x102e1d86u ? 22u : (a0) == 0x102e1d88u ? 23u : (a0) == 0x102e1d97u ? 24u : (a0) == 0x102e1dcbu ? 25u : (a0) == 0x102e1dcfu ? 26u : (a0) == 0x102e1e0au ? 27u : (a0) == 0x102e1e12u ? 28u : (a0) == 0x102e1e1cu ? 29u : (a0) == 0x102e1e34u ? 30u : (a0) == 0x102e1e37u ? 31u : (a0) == 0x102e1e40u ? 32u : (a0) == 0x102e1e4au ? 33u : (a0) == 0x102e1e4du ? 34u : (a0) == 0x102e1e70u ? 35u : (a0) == 0x102e1e9au ? 36u : (a0) == 0x102e1ea0u ? 37u : (a0) == 0x102e1eb4u ? 38u : (a0) == 0x102e1ebfu ? 39u : (a0) == 0x102e1ec3u ? 40u : (a0) == 0x102e1ed0u ? 41u : (a0) == 0x102e1edau ? 42u : (a0) == 0x102e1ee3u ? 43u : (a0) == 0x102e1eecu ? 44u : (a0) == 0x102e1f24u ? 45u : (a0) == 0x102e1f2eu ? 46u : (a0) == 0x102e1f31u ? 47u : (a0) == 0x102e1f3du ? 48u : (a0) == 0x102e1f55u ? 49u : (a0) == 0x102e1f65u ? 50u : (a0) == 0x102e1f73u ? 51u : (a0) == 0x102e1f7cu ? 52u : (a0) == 0x102e1f89u ? 53u : (a0) == 0x102e1f9fu ? 54u : (a0) == 0x102e1faeu ? 55u : (a0) == 0x102e1fcbu ? 56u : (a0) == 0x102e1fd1u ? 57u : (a0) == 0x102e1fd6u ? 58u : (a0) == 0x102e1fe1u ? 59u : (a0) == 0x102e1fe9u ? 60u : (a0) == 0x102e1ff0u ? 61u : (a0) == 0x102e1ff4u ? 62u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (struct o_10005a40_v6732 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
