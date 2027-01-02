/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ed9c8 */
#define XI_TYPED
#include "D3DX_get_sof_102ed9c8.h"

uintptr_t D3DX_get_sof(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_102ed9c8_6 *machine_ebx, struct x_menu_conf1 *machine_edi, struct o_102ed9c8_8 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    uintptr_t l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    struct o_102ed9c8_v294 *t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    struct x_menu_conf1 *t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t37;
    struct o_102ed9c8_v448 *t38;
    uint32_t t39;
    uint32_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    struct o_100013c0_t3 *t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    struct o_102ed9c8_10 *t50;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t62;
    struct o_102ed9c8_v448 *t63;
    uint32_t t64;
    uintptr_t t65;
    uint32_t t66;
    uintptr_t t67;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102ed9ed;
        case 2:
            eax = (*out_eax);
            in_esi = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102ed9fa;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102eda02;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102eda13;
        case 5:
            eax = (*out_eax);
            in_esi = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102eda20;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102eda28;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102eda38;
        case 8:
            eax = (*out_eax);
            in_esi = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102eda45;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102eda4d;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102eda60;
        case 11:
            eax = (*out_eax);
            in_esi = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102eda6d;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102eda75;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102eda86;
        case 14:
            eax = (*out_eax);
            in_esi = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102eda93;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102eda9b;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edaab;
        case 17:
            eax = (*out_eax);
            in_esi = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edab8;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edac0;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edad1;
        case 20:
            eax = (*out_eax);
            in_esi = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edade;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edae6;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edaf6;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edb03;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edb0b;
        case 25:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edb57;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edb66;
        case 27:
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edb6d;
        case 28:
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edb72;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edb77;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edb86;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edb91;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edba0;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edba9;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edbc1;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edbd4;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edbe8;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edbec;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edbef;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edbfb;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edc08;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edc13;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edc22;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edc2f;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edc3a;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edc58;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edc61;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edc6c;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edcb7;
        case 49:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ed9c8_8 *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            goto E_102edcbc;
        default:
            break;
    }
    t1 = ((struct o_102ed9c8_5 *)in_esi)->f_14->f_4;
    t2 = ((struct o_102ed9c8_5 *)in_esi)->f_14;
    t3 = ((struct o_102ed9c8_5 *)in_esi)->f_14->f_0;
    ((struct o_102ed9c8_5 *)in_esi)->f_c8 = (uint8_t)((uint8_t)self);
    t4 = (uint8_t)arg_0x4;
    ((struct o_102ed9c8_5 *)in_esi)->f_c9 = (uint8_t)((uint8_t)t4);
    if (t1 != 0u)
    {
        ecx = ((uint32_t)self & 0xffffff00u) | t4;
        edx = in_edx;
        ebx = (uintptr_t)t2;
        edi = (uintptr_t)t3;
        loc_8 = t1;
        goto L_102eda02;
    }
    eax = t1;
    ecx = ((uint32_t)self & 0xffffff00u) | t4;
    ebx = (uintptr_t)t2;
E_102ed9ed:;
    *out_eax = eax;
    *out_edx = in_edx;
    t5 = XI_CALL_AT(-24, (uintptr_t)((struct o_1026d1d4_2 *)ebx)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t6 = (*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        eax = t5;
        goto L_102edcbc;
    }
    edx = t6;
E_102ed9fa:;
    t7 = ((struct o_102ed9c8_v307 *)ebx)->f_4;
    ecx = in_esi;
    edi = (uintptr_t)((struct o_102ed9c8_v307 *)ebx)->f_0;
    loc_8 = t7;
L_102eda02:;
E_102eda02:;
    t8 = ((uint32_t)((struct o_10108b50_v680 *)edi)->f_0) << 8u;
    arg_0x4 = t8;
    if (loc_8 != 1u)
    {
        edi = (uintptr_t)(&((struct o_10108b50_v680 *)edi)->p_1);
        loc_8 = loc_8 - 1u;
        goto L_102eda28;
    }
    eax = t8;
E_102eda13:;
    *out_eax = eax;
    *out_edx = edx;
    t9 = XI_CALL_AT(-24, (uintptr_t)((struct o_1026d1d4_2 *)ebx)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t10 = (*out_edx);
    if (((uint8_t)t9) == 0u)
    {
        eax = t9;
        goto L_102edcbc;
    }
    edx = t10;
E_102eda20:;
    t11 = ((struct o_102ed9c8_v307 *)ebx)->f_4;
    ecx = in_esi;
    edi = (uintptr_t)((struct o_102ed9c8_v307 *)ebx)->f_0;
    loc_8 = t11;
L_102eda28:;
E_102eda28:;
    t12 = ((struct o_10108b50_v680 *)edi)->f_0;
    arg_0x4 = t12 + (uint32_t)arg_0x4;
    if (loc_8 != 1u)
    {
        edi = (uintptr_t)(&((struct o_10108b50_v680 *)edi)->p_1);
        loc_8 = loc_8 - 1u;
        goto L_102eda4d;
    }
    eax = t12;
E_102eda38:;
    *out_eax = eax;
    *out_edx = edx;
    t13 = XI_CALL_AT(-24, (uintptr_t)((struct o_1026d1d4_2 *)ebx)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t14 = (*out_edx);
    if (((uint8_t)t13) == 0u)
    {
        eax = t13;
        goto L_102edcbc;
    }
    edx = t14;
E_102eda45:;
    t15 = ((struct o_102ed9c8_v307 *)ebx)->f_4;
    ecx = in_esi;
    edi = (uintptr_t)((struct o_102ed9c8_v307 *)ebx)->f_0;
    loc_8 = t15;
L_102eda4d:;
E_102eda4d:;
    t16 = ((struct o_10108b50_v680 *)edi)->f_0;
    ((struct o_102ed9c8_v349 *)in_esi)->f_c0 = t16;
    if (loc_8 != 1u)
    {
        edi = (uintptr_t)(&((struct o_10108b50_v680 *)edi)->p_1);
        loc_8 = loc_8 - 1u;
        goto L_102eda75;
    }
    eax = t16;
E_102eda60:;
    *out_eax = eax;
    *out_edx = edx;
    t17 = XI_CALL_AT(-24, (uintptr_t)((struct o_1026d1d4_2 *)ebx)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t18 = (*out_edx);
    if (((uint8_t)t17) == 0u)
    {
        eax = t17;
        goto L_102edcbc;
    }
    edx = t18;
E_102eda6d:;
    t19 = ((struct o_102ed9c8_v307 *)ebx)->f_4;
    ecx = in_esi;
    edi = (uintptr_t)((struct o_102ed9c8_v307 *)ebx)->f_0;
    loc_8 = t19;
L_102eda75:;
E_102eda75:;
    t20 = ((uint32_t)((struct o_10108b50_v680 *)edi)->f_0) << 8u;
    ((struct o_102ed9c8_v368 *)in_esi)->f_1c = t20;
    if (loc_8 != 1u)
    {
        edi = (uintptr_t)(&((struct o_10108b50_v680 *)edi)->p_1);
        loc_8 = loc_8 - 1u;
        goto L_102eda9b;
    }
    eax = t20;
E_102eda86:;
    *out_eax = eax;
    *out_edx = edx;
    t21 = XI_CALL_AT(-24, (uintptr_t)((struct o_1026d1d4_2 *)ebx)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t22 = (*out_edx);
    if (((uint8_t)t21) == 0u)
    {
        eax = t21;
        goto L_102edcbc;
    }
    edx = t22;
E_102eda93:;
    t23 = ((struct o_102ed9c8_v307 *)ebx)->f_4;
    ecx = in_esi;
    edi = (uintptr_t)((struct o_102ed9c8_v307 *)ebx)->f_0;
    loc_8 = t23;
L_102eda9b:;
E_102eda9b:;
    t24 = ((struct o_10108b50_v680 *)edi)->f_0;
    ((struct o_102ed9c8_v368 *)in_esi)->f_1c = (uint32_t)(t24 + ((struct o_102ed9c8_v368 *)in_esi)->f_1c);
    if (loc_8 != 1u)
    {
        edi = (uintptr_t)(&((struct o_10108b50_v680 *)edi)->p_1);
        loc_8 = loc_8 - 1u;
        goto L_102edac0;
    }
    eax = t24;
E_102edaab:;
    *out_eax = eax;
    *out_edx = edx;
    t25 = XI_CALL_AT(-24, (uintptr_t)((struct o_1026d1d4_2 *)ebx)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t26 = (*out_edx);
    if (((uint8_t)t25) == 0u)
    {
        eax = t25;
        goto L_102edcbc;
    }
    edx = t26;
E_102edab8:;
    t27 = ((struct o_102ed9c8_v307 *)ebx)->f_4;
    ecx = in_esi;
    edi = (uintptr_t)((struct o_102ed9c8_v307 *)ebx)->f_0;
    loc_8 = t27;
L_102edac0:;
E_102edac0:;
    t28 = ((uint32_t)((struct o_10108b50_v680 *)edi)->f_0) << 8u;
    ((struct o_102ed9c8_v407 *)in_esi)->f_18 = t28;
    if (loc_8 != 1u)
    {
        edi = (uintptr_t)(&((struct o_10108b50_v680 *)edi)->p_1);
        loc_8 = loc_8 - 1u;
        goto L_102edae6;
    }
    eax = t28;
E_102edad1:;
    *out_eax = eax;
    *out_edx = edx;
    t29 = XI_CALL_AT(-24, (uintptr_t)((struct o_1026d1d4_2 *)ebx)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t30 = (*out_edx);
    if (((uint8_t)t29) == 0u)
    {
        eax = t29;
        goto L_102edcbc;
    }
    edx = t30;
E_102edade:;
    t31 = ((struct o_102ed9c8_v307 *)ebx)->f_4;
    ecx = in_esi;
    edi = (uintptr_t)((struct o_102ed9c8_v307 *)ebx)->f_0;
    loc_8 = t31;
L_102edae6:;
E_102edae6:;
    t32 = ((struct o_10108b50_v680 *)edi)->f_0;
    ((struct o_102ed9c8_v407 *)in_esi)->f_18 = (uint32_t)(t32 + ((struct o_102ed9c8_v407 *)in_esi)->f_18);
    if (loc_8 != 1u)
    {
        edi = (uintptr_t)(&((struct o_10108b50_v680 *)edi)->p_1);
        loc_8 = loc_8 - 1u;
        goto L_102edb0b;
    }
    eax = t32;
E_102edaf6:;
    *out_eax = eax;
    *out_edx = edx;
    t33 = XI_CALL_AT(-24, (uintptr_t)((struct o_1026d1d4_2 *)ebx)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t34 = (*out_edx);
    if (((uint8_t)t33) == 0u)
    {
        eax = t33;
        goto L_102edcbc;
    }
    edx = t34;
E_102edb03:;
    t35 = ((struct o_102ed9c8_v439 *)ebx)->f_4;
    edi = (uintptr_t)((struct o_102ed9c8_v439 *)ebx)->f_0;
    loc_8 = t35;
L_102edb0b:;
E_102edb0b:;
    t36 = ((struct o_10108b50_v680 *)edi)->f_0;
    t37 = ((struct o_102ed9c8_v443 *)in_esi)->f_178;
    arg_0x4 = (uint32_t)arg_0x4 - 8u;
    ((struct o_102ed9c8_v443 *)in_esi)->f_20 = t36;
    t38 = ((struct o_102ed9c8_v443 *)in_esi)->f_0;
    t38->f_18 = t37;
    t39 = ((struct o_102ed9c8_v443 *)in_esi)->f_18;
    t38->f_1c = t39;
    t40 = ((struct o_102ed9c8_v443 *)in_esi)->f_1c;
    t38->f_20 = t40;
    t41 = ((struct o_102ed9c8_v443 *)in_esi)->f_20;
    t38->f_24 = t41;
    ((struct o_102ed9c8_v443 *)in_esi)->f_0->f_14 = 0x63u;
    *out_edx = edx;
    XI_CALL_AT(-28, (uintptr_t)((struct o_102ed9c8_v443 *)in_esi)->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t41, (uintptr_t)0u, 0u);
    t42 = (*out_edx);
    if (((struct o_102ed9c8_v443 *)in_esi)->f_190->f_51 == 0u)
    {
        ecx = 1u;
        edx = t42;
        edi = (uintptr_t)(&((struct o_10108b50_v680 *)edi)->p_1);
        loc_8 = loc_8 - 1u;
    }
    else
    {
        edx = t42;
        edi = (uintptr_t)(&((struct o_10108b50_v680 *)edi)->p_1);
        loc_8 = loc_8 - 1u;
    E_102edb57:;
        (*((struct o_102ed9c8_v448 **)in_esi))->f_14 = 0x39u;
        *out_edx = edx;
        XI_CALL_AT(-24, (uintptr_t)(*((struct o_102ed9c8_v448 **)in_esi))->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)0u, 0u);
        t43 = (*out_edx);
        ecx = (uintptr_t)((struct o_102ed9c8_v448 **)in_esi);
        edx = t43;
    }
E_102edb66:;
    if (((struct o_102ed9c8_v368 *)in_esi)->f_1c == 0u)
    {
        goto L_102edb77;
    }
E_102edb6d:;
    if (((struct o_102ed9c8_v407 *)in_esi)->f_18 == 0u)
    {
        goto L_102edb77;
    }
E_102edb72:;
    if (((int32_t)((struct o_102ed9c8_v479 *)in_esi)->f_20) > 0)
    {
        goto L_102edb86;
    }
L_102edb77:;
E_102edb77:;
    (*((struct o_102ed9c8_v448 **)in_esi))->f_14 = 0x1fu;
    *out_edx = edx;
    XI_CALL_AT(-24, (uintptr_t)(*((struct o_102ed9c8_v448 **)in_esi))->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t44 = (*out_edx);
    ecx = (uintptr_t)((struct o_102ed9c8_v448 **)in_esi);
    edx = t44;
L_102edb86:;
E_102edb86:;
    if (arg_0x4 != ((struct o_102ed9c8_v479 *)in_esi)->f_20 * 3u)
    {
    E_102edb91:;
        (*((struct o_102ed9c8_v448 **)in_esi))->f_14 = 9u;
        *out_edx = edx;
        XI_CALL_AT(-24, (uintptr_t)(*((struct o_102ed9c8_v448 **)in_esi))->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
        t45 = (*out_edx);
        edx = t45;
    }
E_102edba0:;
    if (((struct o_102ed9c8_v495 *)in_esi)->f_c4 == 0)
    {
    E_102edba9:;
        t46 = ((struct o_102ed9c8_v496 *)in_esi)->f_20 * 0x54u;
        *out_eax = (uintptr_t)((struct o_102ed9c8_v496 *)in_esi)->f_4;
        *out_edx = edx;
        t47 = ((struct o_102ed9c8_v496 *)in_esi)->f_4;
        t48 = XI_CALL_AT(-32, (uintptr_t)t47->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t46, (uintptr_t)0u, 0u);
        t49 = (*out_edx);
        ((struct o_102ed9c8_v496 *)in_esi)->f_c4 = t48;
        edx = t49;
    }
E_102edbc1:;
    t50 = ((struct o_102ed9c8_v506 *)in_esi)->f_c4;
    t51 = ((struct o_102ed9c8_v506 *)in_esi)->f_20;
    arg_0x4 = (uintptr_t)t50;
    if (((int32_t)t51) > 0)
    {
        eax = (uintptr_t)t50;
        loc_c = 0u;
        goto L_102edbef;
    }
L_102edbd4:;
E_102edbd4:;
    ((struct o_102ed9c8_v511 *)in_esi)->f_190->f_51 = (uint8_t)1u;
    ((struct o_10005130_v363 *)ebx)->f_4 = loc_8;
    ((struct o_10005130_v363 *)ebx)->f_0 = edi;
    eax = (loc_8 & 0xffffff00u) | 1u;
L_102edbe8:;
E_102edbe8:;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return eax;
L_102edbec:;
E_102edbec:;
    eax = (uintptr_t)((struct o_102ed9c8_11 *)arg_0x4);
L_102edbef:;
E_102edbef:;
    ((struct o_102ed9c8_v521 *)eax)->a_0[0].f_4 = loc_c;
    if (loc_8 != 0u)
    {
        goto L_102edc13;
    }
    ecx = loc_c;
E_102edbfb:;
    *out_eax = eax;
    *out_edx = edx;
    t52 = XI_CALL_AT(-24, (uintptr_t)((struct o_102ed9c8_v527 *)ebx)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t53 = (*out_edx);
    if (((uint8_t)t52) == 0u)
    {
        eax = t52;
        goto L_102edcbc;
    }
    edx = t53;
E_102edc08:;
    t54 = ((struct o_102ed9c8_v527 *)ebx)->f_4;
    eax = (uintptr_t)((struct o_102ed9c8_v534 *)arg_0x4);
    edi = (uintptr_t)((struct o_102ed9c8_v527 *)ebx)->f_0;
    loc_8 = t54;
L_102edc13:;
E_102edc13:;
    t55 = *((uint8_t *)edi);
    ((struct o_102ed9c8_v538 *)eax)->f_0 = t55;
    if (loc_8 != 1u)
    {
        edi = (uintptr_t)(((uint8_t *)edi) + (1));
        loc_8 = loc_8 - 1u;
        goto L_102edc3a;
    }
    ecx = t55;
E_102edc22:;
    *out_eax = eax;
    t56 = XI_CALL_AT(-24, (uintptr_t)((struct o_102ed9c8_v527 *)ebx)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    if (((uint8_t)t56) == 0u)
    {
        eax = t56;
        goto L_102edcbc;
    }
E_102edc2f:;
    t57 = ((struct o_102ed9c8_v527 *)ebx)->f_4;
    eax = (uintptr_t)((struct o_102ed9c8_v534 *)arg_0x4);
    edi = (uintptr_t)((struct o_102ed9c8_v527 *)ebx)->f_0;
    loc_8 = t57;
L_102edc3a:;
E_102edc3a:;
    t58 = ((uint32_t)(((int32_t)(*((uint8_t *)edi))) >> 4u)) & 0xfu;
    t59 = *((uint8_t *)edi);
    ((struct o_102ed9c8_v555 *)eax)->a_0[0].f_8 = t58;
    ((struct o_102ed9c8_v555 *)eax)->a_0[0].f_c = (uint32_t)(t59 & 0xfu);
    if (loc_8 != 1u)
    {
        edi = (uintptr_t)(((uint8_t *)edi) + (1));
        loc_8 = loc_8 - 1u;
        goto L_102edc6c;
    }
    ecx = t59 & 0xfu;
    edx = t58;
E_102edc58:;
    *out_eax = eax;
    t60 = XI_CALL_AT(-24, (uintptr_t)((struct o_102ed9c8_v527 *)ebx)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    if (((uint8_t)t60) == 0u)
    {
        eax = t60;
        goto L_102edcbc;
    }
E_102edc61:;
    t61 = ((struct o_102ed9c8_v527 *)ebx)->f_4;
    eax = (uintptr_t)((struct o_102ed9c8_v534 *)arg_0x4);
    edi = (uintptr_t)((struct o_102ed9c8_v527 *)ebx)->f_0;
    loc_8 = t61;
L_102edc6c:;
E_102edc6c:;
    t62 = ((struct o_102ed9c8_v573 *)eax)->f_0;
    ((struct o_102ed9c8_v573 *)eax)->f_10 = (uint32_t)(*((uint8_t *)edi));
    t63 = ((struct o_102ed9c8_v576 *)in_esi)->f_0;
    t63->f_18 = t62;
    t64 = ((struct o_102ed9c8_v573 *)eax)->f_8;
    t63->f_1c = t64;
    t65 = ((struct o_102ed9c8_v573 *)eax)->f_c;
    t63->f_20 = t65;
    t66 = ((struct o_102ed9c8_v573 *)eax)->f_10;
    t63->f_24 = t66;
    ((struct o_102ed9c8_v576 *)in_esi)->f_0->f_14 = 0x64u;
    *out_edx = t65;
    XI_CALL_AT(-28, (uintptr_t)((struct o_102ed9c8_v576 *)in_esi)->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)(&t63->f_18), (uintptr_t)0u, 0u);
    t67 = (*out_edx);
    arg_0x4 = (uintptr_t)((((struct o_102ed9c8_v534 *)arg_0x4) + (1)));
    if (((int32_t)((uint32_t)loc_c + 1u)) < ((int32_t)((struct o_102ed9c8_v576 *)in_esi)->f_20))
    {
        edx = t67;
        edi = (uintptr_t)(((uint8_t *)edi) + (1));
        loc_8 = loc_8 - 1u;
        loc_c = (uint32_t)loc_c + 1u;
        goto L_102edbec;
    }
    edi = (uintptr_t)(((uint8_t *)edi) + (1));
    loc_8 = loc_8 - 1u;
E_102edcb7:;
    goto L_102edbd4;
L_102edcbc:;
E_102edcbc:;
    eax = (uint32_t)eax & 0xffffff00u;
    goto L_102edbe8;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_get_sof(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a9) D3DX_get_sof(((a0) == 0x102ed9edu ? 1u : (a0) == 0x102ed9fau ? 2u : (a0) == 0x102eda02u ? 3u : (a0) == 0x102eda13u ? 4u : (a0) == 0x102eda20u ? 5u : (a0) == 0x102eda28u ? 6u : (a0) == 0x102eda38u ? 7u : (a0) == 0x102eda45u ? 8u : (a0) == 0x102eda4du ? 9u : (a0) == 0x102eda60u ? 10u : (a0) == 0x102eda6du ? 11u : (a0) == 0x102eda75u ? 12u : (a0) == 0x102eda86u ? 13u : (a0) == 0x102eda93u ? 14u : (a0) == 0x102eda9bu ? 15u : (a0) == 0x102edaabu ? 16u : (a0) == 0x102edab8u ? 17u : (a0) == 0x102edac0u ? 18u : (a0) == 0x102edad1u ? 19u : (a0) == 0x102edadeu ? 20u : (a0) == 0x102edae6u ? 21u : (a0) == 0x102edaf6u ? 22u : (a0) == 0x102edb03u ? 23u : (a0) == 0x102edb0bu ? 24u : (a0) == 0x102edb57u ? 25u : (a0) == 0x102edb66u ? 26u : (a0) == 0x102edb6du ? 27u : (a0) == 0x102edb72u ? 28u : (a0) == 0x102edb77u ? 29u : (a0) == 0x102edb86u ? 30u : (a0) == 0x102edb91u ? 31u : (a0) == 0x102edba0u ? 32u : (a0) == 0x102edba9u ? 33u : (a0) == 0x102edbc1u ? 34u : (a0) == 0x102edbd4u ? 35u : (a0) == 0x102edbe8u ? 36u : (a0) == 0x102edbecu ? 37u : (a0) == 0x102edbefu ? 38u : (a0) == 0x102edbfbu ? 39u : (a0) == 0x102edc08u ? 40u : (a0) == 0x102edc13u ? 41u : (a0) == 0x102edc22u ? 42u : (a0) == 0x102edc2fu ? 43u : (a0) == 0x102edc3au ? 44u : (a0) == 0x102edc58u ? 45u : (a0) == 0x102edc61u ? 46u : (a0) == 0x102edc6cu ? 47u : (a0) == 0x102edcb7u ? 48u : (a0) == 0x102edcbcu ? 49u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_102ed9c8_6 *)(uintptr_t)(a6), (struct x_menu_conf1 *)(uintptr_t)(a7), (struct o_102ed9c8_8 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
