/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e143e */
#define XI_TYPED
#include "CD3DXLockVolume_Lock_102e143e.h"
#include "CD3DXLockVolume_Unlock_102e100b.h"
#include "D3DXDebugMute_102daf63.h"

uintptr_t CD3DXLockVolume_Lock(uint32_t pnx_entry, uintptr_t self, uint32_t arg5, uint32_t arg6, struct o_102e143e_4 *arg1, struct o_102d2a73_7 *arg2, uintptr_t arg3, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10142310_v12 *)(uintptr_t)(xi_my + (-108)))
#define l_58 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_n22993 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uint32_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uint32_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_1003db60_t32 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_1006bb60_0 *)(uintptr_t)(xi_my + (-28)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10267530_t3 ***)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10142310_v12 l_6c;
    struct o_10005a40_v6146 l_58;
    struct o_10005a40_v6146 l_54;
    struct o_10005a40_v6146 l_50;
    struct o_n22993 l_4c;
    uint32_t l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    uint32_t l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_1003db60_t32 l_34;
    uint32_t l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6146 l_28;
    uint32_t l_24;
    struct o_10005a40_v6146 l_20;
    struct o_1006bb60_0 l_1c;
    uintptr_t l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10267530_t3 **l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uint32_t loc_30;
    uintptr_t loc_34;
    uint32_t loc_3c;
    uint32_t loc_48;
    uint32_t loc_4c;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    struct o_1004e8d0_v14410 *t18;
    uintptr_t t19;
    uintptr_t t2;
    void *t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_10267530_t3 *t23;
    uintptr_t t24;
    void *t25;
    uintptr_t t26;
    struct o_10267530_t3 *t27;
    uintptr_t t28;
    void *t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uint32_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebx = l_70.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_70.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_102e1450;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebx = l_70.f_0;
            self = l_10;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_70.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_102e1455;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102e1462;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e1469;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e147d;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e1486;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e1492;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e149b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e14a3;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e14a8;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e14af;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e14b4;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e14b9;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e14be;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e14c3;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e14cb;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e14d2;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e14d8;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e14dd;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e14e2;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102e14e6;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            goto E_102e150f;
        case 23:
            eax = (*out_eax);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            goto E_102e1519;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            goto E_102e151e;
        case 25:
            eax = (*out_eax);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            goto E_102e1528;
        case 26:
            eax = (*out_eax);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e1541;
        case 27:
            eax = (*out_eax);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e1546;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e154c;
        case 29:
            eax = (*out_eax);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e1557;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102e155e;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102e1571;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102e1575;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102e157e;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102e1583;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_c = l_c.f_0;
            goto E_102e158f;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_c = l_c.f_0;
            goto E_102e1596;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102e159c;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_c = l_c.f_0;
            goto E_102e159f;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102e15a5;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e15a6;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e15af;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e15bd;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e15c8;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e15cf;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e15da;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e15e5;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e15f0;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e15f7;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e1607;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_4c = (uint32_t)l_4c.f_0;
            loc_48 = l_48;
            loc_3c = l_3c;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e1634;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_4c = (uint32_t)l_4c.f_0;
            loc_48 = l_48;
            loc_3c = l_3c;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e163a;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_4c = (uint32_t)l_4c.f_0;
            loc_48 = l_48;
            loc_3c = l_3c;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e1642;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_4c = (uint32_t)l_4c.f_0;
            loc_48 = l_48;
            loc_3c = l_3c;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e164b;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_4c = (uint32_t)l_4c.f_0;
            loc_48 = l_48;
            loc_3c = l_3c;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e1653;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_4c = (uint32_t)l_4c.f_0;
            loc_48 = l_48;
            loc_3c = l_3c;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e165f;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_4c = (uint32_t)l_4c.f_0;
            loc_48 = l_48;
            loc_3c = l_3c;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e1667;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_4c = (uint32_t)l_4c.f_0;
            loc_48 = l_48;
            loc_3c = l_3c;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e166c;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e1671;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_4c = (uint32_t)l_4c.f_0;
            loc_48 = l_48;
            loc_3c = l_3c;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e16a8;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_4c = (uint32_t)l_4c.f_0;
            loc_48 = l_48;
            loc_3c = l_3c;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e16ae;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_4c = (uint32_t)l_4c.f_0;
            loc_48 = l_48;
            loc_3c = l_3c;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e16b3;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_4c = (uint32_t)l_4c.f_0;
            loc_48 = l_48;
            loc_3c = l_3c;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e16b9;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_4c = (uint32_t)l_4c.f_0;
            loc_48 = l_48;
            loc_3c = l_3c;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e16bd;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_4c = (uint32_t)l_4c.f_0;
            loc_48 = l_48;
            loc_3c = l_3c;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e16c2;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_4c = (uint32_t)l_4c.f_0;
            loc_48 = l_48;
            loc_3c = l_3c;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e16c6;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_4c = (uint32_t)l_4c.f_0;
            loc_48 = l_48;
            loc_3c = l_3c;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e16cb;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_4c = (uint32_t)l_4c.f_0;
            loc_48 = l_48;
            loc_3c = l_3c;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e16cf;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_4c = (uint32_t)l_4c.f_0;
            loc_48 = l_48;
            loc_3c = l_3c;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e16d4;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_4c = (uint32_t)l_4c.f_0;
            loc_48 = l_48;
            loc_3c = l_3c;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e16db;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_4c = (uint32_t)l_4c.f_0;
            loc_48 = l_48;
            loc_3c = l_3c;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e16e1;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_4c = (uint32_t)l_4c.f_0;
            loc_48 = l_48;
            loc_3c = l_3c;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e16e4;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e16f4;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e16f8;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_4c = (uint32_t)l_4c.f_0;
            loc_48 = l_48;
            loc_3c = l_3c;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e16fd;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_4c = (uint32_t)l_4c.f_0;
            loc_48 = l_48;
            loc_3c = l_3c;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_c = l_c.f_0;
            goto E_102e1700;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e1712;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e1716;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            goto E_102e1733;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            goto E_102e1792;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_70.f_0 = in_ebx;
    l_74.f_0 = in_esi;
    l_78.f_0 = in_edi;
    t1 = (uintptr_t)(*((struct o_102dbba0_v423 **)self));
    l_10 = self;
    if (t1 != 0)
    {
    E_102e1450:;
        CD3DXLockVolume_Unlock((struct o_102dbba0_v423 **)self, out_ecx);
    }
E_102e1455:;
    l_7c.f_0 = (uintptr_t)(&l_6c);
    l_80.f_0 = (uintptr_t)arg2;
    XI_CALL_AT(-120, (uintptr_t)arg2->f_0->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)arg2->f_0, (uintptr_t)0u, 2u, (uintptr_t)arg2, (uintptr_t)(&l_6c));
E_102e1462:;
    if (((struct x_XiDateTime *)arg_0x10) == 0)
    {
        goto L_102e14e6;
    }
    esi = (uintptr_t)((struct x_XiDateTime *)arg_0x10);
E_102e1469:;
    l_7c.f_0 = 6u;
    edi = (uintptr_t)(&l_34);
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if ((uint32_t)l_2c.f_0 > (uint32_t)l_58.f_0)
    {
        goto L_102e151e;
    }
    ecx = l_2c.f_0;
E_102e147d:;
    t2 = l_34.f_0;
    if ((uint32_t)t2 > (uint32_t)ecx)
    {
        goto L_102e151e;
    }
E_102e1486:;
    if ((uint32_t)l_28.f_0 > (uint32_t)l_54.f_0)
    {
        goto L_102e151e;
    }
    eax = l_28.f_0;
E_102e1492:;
    t3 = l_30;
    if (t3 > (uint32_t)eax)
    {
        goto L_102e151e;
    }
E_102e149b:;
    if ((uint32_t)l_20.f_0 > (uint32_t)l_50.f_0)
    {
        goto L_102e151e;
    }
    ebx = l_20.f_0;
E_102e14a3:;
    t4 = l_24;
    if (t4 > (uint32_t)ebx)
    {
        goto L_102e151e;
    }
E_102e14a8:;
    t5 = l_34.f_0;
    if (t5 != 0)
    {
        goto L_102e14cb;
    }
E_102e14af:;
    if (ecx != l_58.f_0)
    {
        goto L_102e14cb;
    }
E_102e14b4:;
    t6 = l_30;
    if (t6 != 0u)
    {
        goto L_102e14cb;
    }
E_102e14b9:;
    if (eax != l_54.f_0)
    {
        goto L_102e14cb;
    }
E_102e14be:;
    t7 = l_24;
    if (t7 != 0u)
    {
        goto L_102e14cb;
    }
E_102e14c3:;
    t8 = l_50.f_0;
    arg_0x10 = 0u;
    if (ebx == t8)
    {
        goto L_102e14d2;
    }
L_102e14cb:;
E_102e14cb:;
    arg_0x10 = 1u;
L_102e14d2:;
E_102e14d2:;
    if (arg6 & 1u)
    {
        goto L_102e14e2;
    }
E_102e14d8:;
    t9 = arg_0x10;
    if (t9 != 0)
    {
        goto L_102e14e2;
    }
E_102e14dd:;
    eax = 1u;
    loc_2c = l_2c.f_0;
    loc_28 = l_28.f_0;
    loc_34 = l_34.f_0;
    loc_30 = l_30;
    loc_24 = l_24;
L_102e150f:;
E_102e150f:;
    t14 = ((struct o_100013c0_t3 *)&l_6c.p_c)->f_0;
    if (t14 != 0u)
    {
        goto L_102e1528;
    }
E_102e1519:;
    t15 = *((uint32_t *)&l_6c.p_8);
    if ((t15 & 0x200u) != 0u)
    {
        goto L_102e1528;
    }
L_102e151e:;
E_102e151e:;
    eax = 0x8876086cu;
L_102e1792:;
E_102e1792:;
    *out_ebx = l_70.f_0;
    *out_esi = l_74.f_0;
    *out_edi = l_78.f_0;
    *out_ebp = l_4.f_0;
    return eax;
L_102e14e2:;
E_102e14e2:;
    eax = 0u;
    loc_2c = l_2c.f_0;
    loc_28 = l_28.f_0;
    loc_34 = l_34.f_0;
    loc_30 = l_30;
    loc_24 = l_24;
    goto L_102e150f;
L_102e14e6:;
E_102e14e6:;
    t10 = (uintptr_t)((struct x_XiDateTime *)arg_0x10);
    t11 = l_58.f_0;
    t12 = l_50.f_0;
    arg_0x10 = 0u;
    l_2c.f_0 = t11;
    t13 = l_54.f_0;
    l_28.f_0 = t13;
    l_34.f_0 = 0u;
    l_30 = 0u;
    l_24 = 0u;
    l_20.f_0 = t12;
    eax = (~arg6) & 1u;
    ebx = t12;
    loc_2c = t11;
    loc_28 = t13;
    loc_34 = 0u;
    loc_30 = 0u;
    loc_24 = 0u;
    goto L_102e150f;
L_102e1528:;
E_102e1528:;
    t16 = ((arg6 & 1u) | 0x80u) << 4u;
    l_c.f_0 = t16;
    if (eax == 0)
    {
        esi = t16;
        loc_c = t16;
        goto L_102e15a6;
    }
    esi = t16;
    loc_c = t16;
E_102e1541:;
    t17 = *((uint32_t *)&l_6c.p_8);
    if ((t17 & 0x200u) == 0u)
    {
        goto L_102e15a6;
    }
E_102e1546:;
    if (((arg6 >> 0x10u) & 2u) == 0u)
    {
        goto L_102e1557;
    }
E_102e154c:;
    esi = (uint32_t)esi | 0x2000u;
L_102e16e4:;
E_102e16e4:;
    l_7c.f_0 = esi;
    l_80.f_0 = 0u;
    l_84.f_0 = (uintptr_t)(&l_1c);
    l_88.f_0 = (uintptr_t)arg2;
    *out_eax = (uintptr_t)arg2;
    t51 = XI_CALL_AT(-120, (uintptr_t)arg2->f_0->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)arg2->f_0, (uintptr_t)0u, 4u, (uintptr_t)arg2, (uintptr_t)(&l_1c), (uintptr_t)0u, (uintptr_t)esi);
    eax = t51;
E_102e16f4:;
    if (((int32_t)eax) >= 0)
    {
        goto L_102e1733;
    }
E_102e16f8:;
    goto L_102e1792;
L_102e1557:;
E_102e1557:;
    l_7c.f_0 = 1u;
    ((XI_AT(-128) D3DXDebugMute(0u, (void *)(intptr_t)0x200u, 1u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), 0u, (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
E_102e155e:;
    l_7c.f_0 = (uintptr_t)(&l_8);
    l_80.f_0 = (uintptr_t)(&g_103428ec);
    l_84.f_0 = (uintptr_t)arg2;
    *out_eax = (uintptr_t)arg2;
    *out_edx = (uintptr_t)(&l_8);
    t18 = arg2->f_0;
    t19 = XI_CALL_AT(-120, (uintptr_t)t18->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)t18, (uintptr_t)0u, 3u, (uintptr_t)arg2, (uintptr_t)(&g_103428ec), (uintptr_t)(&l_8));
    t20 = ((void *)(*out_ecx));
    t21 = (*out_edx);
    eax = t19;
    ecx = (uintptr_t)t20;
    edx = t21;
E_102e1571:;
    if (((int32_t)eax) < 0)
    {
        loc_c = l_c.f_0;
    }
    else
    {
    E_102e1575:;
        t22 = (uintptr_t)l_8;
        l_7c.f_0 = t22;
        *out_eax = t22;
        *out_edx = edx;
        t23 = *l_8;
        t24 = XI_CALL_AT(-120, (uintptr_t)t23->f_34, 0x12u, (uintptr_t)0u, (uintptr_t)t23, (uintptr_t)0u, 1u, (uintptr_t)t22);
        t25 = ((void *)(*out_ecx));
        t26 = (*out_edx);
        eax = t24;
        ecx = (uintptr_t)t25;
        edx = t26;
    E_102e157e:;
        if (eax != 1u)
        {
            loc_c = l_c.f_0;
        }
        else
        {
        E_102e1583:;
            l_c.f_0 = (uint32_t)((uint32_t)esi | 0x2000u);
            arg_0x10 = 0u;
            loc_c = (uint32_t)esi | 0x2000u;
            esi = (uint32_t)esi | 0x2000u;
        }
    E_102e158f:;
        if (l_8 == 0)
        {
            eax = (uintptr_t)l_8;
        }
        else
        {
            eax = (uintptr_t)l_8;
        E_102e1596:;
            l_7c.f_0 = (uintptr_t)((struct o_10267530_t3 **)eax);
            *out_eax = (uintptr_t)((struct o_10267530_t3 **)eax);
            *out_edx = edx;
            t27 = *((struct o_10267530_t3 **)eax);
            t28 = XI_CALL_AT(-120, (uintptr_t)t27->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t27, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10267530_t3 **)eax));
            t29 = ((void *)(*out_ecx));
            t30 = (*out_edx);
            eax = t28;
            ecx = (uintptr_t)t29;
            edx = t30;
        E_102e159c:;
            l_8 = 0;
            loc_c = l_c.f_0;
        }
    }
E_102e159f:;
    l_7c.f_0 = 0u;
    ((XI_AT(-128) D3DXDebugMute(0u, ((void *)ecx), 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
E_102e15a5:;
    loc_2c = l_2c.f_0;
    loc_28 = l_28.f_0;
    loc_34 = l_34.f_0;
    loc_30 = l_30;
    loc_24 = l_24;
    loc_c = l_c.f_0;
L_102e15a6:;
E_102e15a6:;
    t31 = arg_0x10;
    if (t31 == 0)
    {
        goto L_102e16e4;
    }
E_102e15af:;
    if (l_6c.f_0 == 0x31545844u)
    {
        goto L_102e1671;
    }
    eax = l_6c.f_0;
E_102e15bd:;
    if (eax == 0x32545844u)
    {
        goto L_102e1671;
    }
E_102e15c8:;
    if (eax == 0x32595559u)
    {
        goto L_102e1607;
    }
E_102e15cf:;
    if (eax == 0x33545844u)
    {
        goto L_102e1671;
    }
E_102e15da:;
    if (eax == 0x34545844u)
    {
        goto L_102e1671;
    }
E_102e15e5:;
    if (eax == 0x35545844u)
    {
        goto L_102e1671;
    }
E_102e15f0:;
    if (eax == 0x59565955u)
    {
        goto L_102e1607;
    }
E_102e15f7:;
    l_7c.f_0 = 6u;
    esi = (uintptr_t)(&l_34);
    edi = (uintptr_t)(&l_4c);
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    loc_2c = l_2c.f_0;
    loc_28 = l_28.f_0;
    loc_34 = l_34.f_0;
    loc_30 = l_30;
    loc_24 = l_24;
    loc_c = l_c.f_0;
    loc_4c = (uint32_t)l_4c.f_0;
    loc_48 = l_48;
    loc_3c = l_3c;
L_102e16db:;
E_102e16db:;
    t38 = arg_0x10;
    if (t38 != 0)
    {
        goto L_102e16fd;
    }
L_102e16e1:;
E_102e16e1:;
    esi = loc_c;
    goto L_102e16e4;
L_102e1607:;
E_102e1607:;
    l_40.f_0 = loc_28;
    l_4c.f_0 = (uint32_t)((uint32_t)loc_34 & 0xfffffffeu);
    t32 = ((uint32_t)loc_2c + 1u) & 0xfffffffeu;
    l_44.f_0 = t32;
    l_48 = loc_30;
    l_3c = loc_24;
    l_38.f_0 = ebx;
    if ((((uint32_t)loc_2c + 1u) & 0xfffffffeu) <= (uint32_t)l_58.f_0)
    {
        eax = t32;
        ecx = (uint32_t)loc_34 & 0xfffffffeu;
        edx = loc_30;
        edi = loc_24;
        loc_4c = (uint32_t)loc_34 & 0xfffffffeu;
        loc_48 = loc_30;
        loc_3c = loc_24;
    }
    else
    {
        ecx = (uint32_t)loc_34 & 0xfffffffeu;
        edx = loc_30;
        edi = loc_24;
        loc_4c = (uint32_t)loc_34 & 0xfffffffeu;
        loc_48 = loc_30;
        loc_3c = loc_24;
    E_102e1634:;
        t33 = l_58.f_0;
        l_44.f_0 = t33;
        eax = t33;
    }
E_102e163a:;
    if (ecx != 0)
    {
        goto L_102e1700;
    }
E_102e1642:;
    if (eax != l_58.f_0)
    {
        goto L_102e1700;
    }
E_102e164b:;
    if (edx != 0)
    {
        goto L_102e1700;
    }
E_102e1653:;
    if (loc_28 != l_54.f_0)
    {
        goto L_102e1700;
    }
E_102e165f:;
    if (edi != 0)
    {
        goto L_102e1700;
    }
E_102e1667:;
    if (ebx == l_50.f_0)
    {
        goto L_102e16e4;
    }
E_102e166c:;
L_102e1700:;
E_102e1700:;
    l_7c.f_0 = esi;
    l_80.f_0 = (uintptr_t)(&l_4c);
    l_84.f_0 = (uintptr_t)(&l_1c);
    l_88.f_0 = (uintptr_t)arg2;
    *out_eax = (uintptr_t)arg2;
    t39 = XI_CALL_AT(-120, (uintptr_t)arg2->f_0->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)arg2->f_0, (uintptr_t)0u, 4u, (uintptr_t)arg2, (uintptr_t)(&l_1c), (uintptr_t)(&l_4c), (uintptr_t)esi);
    eax = t39;
E_102e1712:;
    if (((int32_t)eax) < 0)
    {
        goto L_102e1792;
    }
E_102e1716:;
    t40 = l_34.f_0;
    t41 = (uint32_t)t40 - (uint32_t)l_4c.f_0;
    l_34.f_0 = t41;
    t42 = l_2c.f_0;
    t43 = (uint32_t)t42 - (uint32_t)l_4c.f_0;
    l_2c.f_0 = t43;
    t44 = l_30;
    t45 = t44 - l_48;
    l_30 = t45;
    t46 = l_28.f_0;
    t47 = (uint32_t)t46 - l_48;
    l_28.f_0 = t47;
    t48 = l_24;
    t49 = t48 - l_3c;
    l_24 = t49;
    t50 = (uint32_t)ebx - l_3c;
    l_20.f_0 = t50;
L_102e1733:;
E_102e1733:;
    t52 = ((struct o_100013c0_t3 *)&l_1c.p_8)->f_0;
    t53 = l_58.f_0;
    arg1->f_0 = t52;
    t54 = l_6c.f_0;
    arg1->f_4 = t54;
    t55 = l_1c.f_0;
    arg1->f_8 = t55;
    t56 = ((struct o_100013c0_t3 *)&l_1c.p_4)->f_0;
    arg1->f_c = t56;
    arg1->f_10 = 0u;
    arg1->f_14 = 0u;
    arg1->f_20 = 0u;
    t57 = l_50.f_0;
    arg1->f_24 = t57;
    l_7c.f_0 = 6u;
    esi = (uintptr_t)(&l_34);
    edi = (uintptr_t)(&arg1->f_28);
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    arg1->f_44 = arg5;
    arg1->f_18 = t53;
    t58 = l_54.f_0;
    arg1->f_48 = arg3;
    t59 = l_10;
    arg1->f_1c = t58;
    arg1->f_40 = 1u;
    *((struct o_102dbba0_v423 **)t59) = (struct o_102dbba0_v423 *)arg2;
    eax = 0u;
    goto L_102e1792;
L_102e1671:;
E_102e1671:;
    l_7c.f_0 = 0xfffffffcu;
    l_4c.f_0 = (uint32_t)((uint32_t)loc_34 & 0xfffffffcu);
    t34 = ((uint32_t)loc_2c + 3u) & 0xfffffffcu;
    l_44.f_0 = t34;
    l_48 = (uint32_t)(loc_30 & 0xfffffffcu);
    t35 = ((uint32_t)loc_28 + 3u) & 0xfffffffcu;
    l_40.f_0 = t35;
    l_3c = loc_24;
    l_38.f_0 = ebx;
    if ((((uint32_t)loc_2c + 3u) & 0xfffffffcu) <= (uint32_t)l_58.f_0)
    {
        eax = t34;
        ecx = t35;
        edx = (uint32_t)loc_34 & 0xfffffffcu;
        esi = loc_30 & 0xfffffffcu;
        edi = loc_24;
        loc_4c = (uint32_t)loc_34 & 0xfffffffcu;
        loc_48 = loc_30 & 0xfffffffcu;
        loc_3c = loc_24;
    }
    else
    {
        ecx = t35;
        edx = (uint32_t)loc_34 & 0xfffffffcu;
        esi = loc_30 & 0xfffffffcu;
        edi = loc_24;
        loc_4c = (uint32_t)loc_34 & 0xfffffffcu;
        loc_48 = loc_30 & 0xfffffffcu;
        loc_3c = loc_24;
    E_102e16a8:;
        t36 = l_58.f_0;
        l_44.f_0 = t36;
        eax = t36;
    }
E_102e16ae:;
    if ((uint32_t)ecx > (uint32_t)l_54.f_0)
    {
    E_102e16b3:;
        t37 = l_54.f_0;
        l_40.f_0 = t37;
        ecx = t37;
    }
E_102e16b9:;
    if (edx != 0)
    {
        goto L_102e16d4;
    }
E_102e16bd:;
    if (eax != l_58.f_0)
    {
        goto L_102e16d4;
    }
E_102e16c2:;
    if (esi != 0)
    {
        goto L_102e16d4;
    }
E_102e16c6:;
    if (ecx != l_54.f_0)
    {
        goto L_102e16d4;
    }
E_102e16cb:;
    if (edi != 0)
    {
        goto L_102e16d4;
    }
E_102e16cf:;
    if (ebx == l_50.f_0)
    {
        goto L_102e16e1;
    }
L_102e16d4:;
E_102e16d4:;
    arg_0x10 = 1u;
    goto L_102e16db;
L_102e16fd:;
E_102e16fd:;
    esi = loc_c;
    goto L_102e1700;
    return 0u;
}

#undef l_10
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
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_8
#undef l_80
#undef l_84
#undef l_88
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXLockVolume_Lock(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a16) CD3DXLockVolume_Lock(((a0) == 0x102e1450u ? 1u : (a0) == 0x102e1455u ? 2u : (a0) == 0x102e1462u ? 3u : (a0) == 0x102e1469u ? 4u : (a0) == 0x102e147du ? 5u : (a0) == 0x102e1486u ? 6u : (a0) == 0x102e1492u ? 7u : (a0) == 0x102e149bu ? 8u : (a0) == 0x102e14a3u ? 9u : (a0) == 0x102e14a8u ? 10u : (a0) == 0x102e14afu ? 11u : (a0) == 0x102e14b4u ? 12u : (a0) == 0x102e14b9u ? 13u : (a0) == 0x102e14beu ? 14u : (a0) == 0x102e14c3u ? 15u : (a0) == 0x102e14cbu ? 16u : (a0) == 0x102e14d2u ? 17u : (a0) == 0x102e14d8u ? 18u : (a0) == 0x102e14ddu ? 19u : (a0) == 0x102e14e2u ? 20u : (a0) == 0x102e14e6u ? 21u : (a0) == 0x102e150fu ? 22u : (a0) == 0x102e1519u ? 23u : (a0) == 0x102e151eu ? 24u : (a0) == 0x102e1528u ? 25u : (a0) == 0x102e1541u ? 26u : (a0) == 0x102e1546u ? 27u : (a0) == 0x102e154cu ? 28u : (a0) == 0x102e1557u ? 29u : (a0) == 0x102e155eu ? 30u : (a0) == 0x102e1571u ? 31u : (a0) == 0x102e1575u ? 32u : (a0) == 0x102e157eu ? 33u : (a0) == 0x102e1583u ? 34u : (a0) == 0x102e158fu ? 35u : (a0) == 0x102e1596u ? 36u : (a0) == 0x102e159cu ? 37u : (a0) == 0x102e159fu ? 38u : (a0) == 0x102e15a5u ? 39u : (a0) == 0x102e15a6u ? 40u : (a0) == 0x102e15afu ? 41u : (a0) == 0x102e15bdu ? 42u : (a0) == 0x102e15c8u ? 43u : (a0) == 0x102e15cfu ? 44u : (a0) == 0x102e15dau ? 45u : (a0) == 0x102e15e5u ? 46u : (a0) == 0x102e15f0u ? 47u : (a0) == 0x102e15f7u ? 48u : (a0) == 0x102e1607u ? 49u : (a0) == 0x102e1634u ? 50u : (a0) == 0x102e163au ? 51u : (a0) == 0x102e1642u ? 52u : (a0) == 0x102e164bu ? 53u : (a0) == 0x102e1653u ? 54u : (a0) == 0x102e165fu ? 55u : (a0) == 0x102e1667u ? 56u : (a0) == 0x102e166cu ? 57u : (a0) == 0x102e1671u ? 58u : (a0) == 0x102e16a8u ? 59u : (a0) == 0x102e16aeu ? 60u : (a0) == 0x102e16b3u ? 61u : (a0) == 0x102e16b9u ? 62u : (a0) == 0x102e16bdu ? 63u : (a0) == 0x102e16c2u ? 64u : (a0) == 0x102e16c6u ? 65u : (a0) == 0x102e16cbu ? 66u : (a0) == 0x102e16cfu ? 67u : (a0) == 0x102e16d4u ? 68u : (a0) == 0x102e16dbu ? 69u : (a0) == 0x102e16e1u ? 70u : (a0) == 0x102e16e4u ? 71u : (a0) == 0x102e16f4u ? 72u : (a0) == 0x102e16f8u ? 73u : (a0) == 0x102e16fdu ? 74u : (a0) == 0x102e1700u ? 75u : (a0) == 0x102e1712u ? 76u : (a0) == 0x102e1716u ? 77u : (a0) == 0x102e1733u ? 78u : (a0) == 0x102e1792u ? 79u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (struct o_102e143e_4 *)(uintptr_t)(a4), (struct o_102d2a73_7 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
