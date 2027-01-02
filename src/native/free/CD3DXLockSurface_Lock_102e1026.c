/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e1026 */
#define XI_TYPED
#include "CD3DXLockSurface_Lock_102e1026.h"
#include "CD3DXLockSurface_Unlock_102e0f9c.h"
#include "D3DXDebugMute_102daf63.h"

uintptr_t CD3DXLockSurface_Lock(uint32_t pnx_entry, struct o_102e1026_1 *self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebx, struct o_102d320f_v732 ***machine_edi, uintptr_t *machine_esi, struct o_102e1026_13 *arg_0x4, struct o_102d320f_v98 *arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t arg_0x1a, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_n21788 *)(uintptr_t)(xi_my + (-100)))
#define l_4c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uintptr_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uintptr_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uint32_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_1006bba0_0 *)(uintptr_t)(xi_my + (-36)))
#define l_1c (*(struct o_102e1026_1 **)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_102d320f_v732 ***)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_102d320f_v732 ***)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6146 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_n21788 l_64;
    struct o_10005a40_v6146 l_4c;
    uintptr_t l_48;
    uintptr_t l_44;
    uint32_t l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6146 l_34;
    uint32_t l_30;
    struct o_10005a40_v6146 l_2c;
    uintptr_t l_28;
    struct o_1006bba0_0 l_24;
    struct o_102e1026_1 *l_1c;
    struct o_102d320f_v732 **l_18;
    struct o_102d320f_v732 **l_14;
    uintptr_t l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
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
    uintptr_t loc_14;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uint32_t loc_30;
    uintptr_t loc_34;
    uint32_t loc_40;
    uintptr_t loc_44;
    uint32_t loc_5c;
    uint32_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    struct o_102d320f_v98 *t2;
    uintptr_t t20;
    struct o_102d320f_v732 *t21;
    uintptr_t t22;
    void *t23;
    uintptr_t t24;
    struct o_102d320f_v732 *t25;
    uintptr_t t26;
    void *t27;
    uintptr_t t28;
    uintptr_t t29;
    void *t3;
    uint32_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    void *t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    void *t50;
    uintptr_t t51;
    uint32_t t52;
    uint32_t t53;
    uintptr_t t54;
    struct o_102d320f_v732 *t55;
    uintptr_t t56;
    void *t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    struct o_102d320f_v732 *t60;
    uintptr_t t61;
    void *t62;
    uintptr_t t63;
    uintptr_t t64;
    struct o_102d320f_v732 *t65;
    uintptr_t t66;
    void *t67;
    uintptr_t t68;
    uintptr_t t69;
    uint32_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uint32_t t84;
    uint32_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uint32_t t9;
    struct o_102e1026_13 *t90;
    uintptr_t t91;
    uintptr_t t92;
    uint32_t t93;
    uint32_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    struct o_102d320f_v98 *t98;
    struct o_102e1026_1 *t99;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            in_edi = l_70.f_0;
            in_esi = l_6c.f_0;
            in_ebx = l_68.f_0;
            self = l_1c;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_68.f_0;
            *out_edi = l_70.f_0;
            *out_esi = l_6c.f_0;
            goto E_102e1037;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e1044;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e104d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e1059;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e1061;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e1066;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e106b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e1073;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e1078;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e107d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e1082;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e1087;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e108f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e1096;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e109c;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e10a1;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e10aa;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e10af;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e10b9;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_c = l_c.f_0;
            goto E_102e10d9;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e10e6;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e10ef;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e10f9;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e1102;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e1112;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e1116;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e1120;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e1126;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e112c;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_5c = ((struct o_100013c0_t3 *)&l_64.p_8)->f_0;
            loc_8 = l_8.f_0;
            goto E_102e113c;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e1143;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e114e;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e1158;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e115f;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e1166;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e116d;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e1174;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e117c;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e118e;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e11a1;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e11b4;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e11be;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e11c3;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e11d3;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e11db;
        case 46:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e11e4;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e11e6;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e11e9;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e11fe;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e1203;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e1209;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e120f;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e121a;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e1221;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e1234;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e1238;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e1241;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e1246;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e1250;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e1257;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e125d;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e1261;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e1268;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e126b;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e1274;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e127e;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e1285;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e128c;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e1293;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e129a;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e12a1;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e12a8;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e12b7;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e12db;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e12e1;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e12e5;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e12ea;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e12ee;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e12f3;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e1326;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e132b;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e1331;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e1336;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e133c;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e1340;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e1345;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e1349;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e134c;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e1352;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e1364;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e1368;
        case 92:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            goto E_102e137c;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e13e1;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e13e8;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e13ec;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e13f8;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e13fc;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e1408;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e1411;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e141a;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e141c;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102e141e;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e142d;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            goto E_102e1437;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_68.f_0 = in_ebx;
    l_6c.f_0 = in_esi;
    l_70.f_0 = in_edi;
    l_1c = self;
    {
        *out_edx = in_edx;
        (XI_AT(-116) CD3DXLockSurface_Unlock(0u, (struct o_102e0f9c_1 *)self, (struct o_102d320f_v732 **)(*out_eax), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (struct o_102e0f9c_1 *)(*out_esi), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t1 = (*out_edx);
    edx = t1;
E_102e1037:;
    l_74.f_0 = (uintptr_t)(&l_64);
    t2 = arg_0x8;
    l_78.f_0 = (uintptr_t)t2;
    XI_CALL_AT(-112, (uintptr_t)arg_0x8->f_0->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_64), (uintptr_t)0u, 2u, (uintptr_t)t2, (uintptr_t)(&l_64));
    t3 = ((void *)(*out_ecx));
    ecx = (uintptr_t)t3;
    ebx = (uintptr_t)t2;
E_102e1044:;
    if (((struct o_10002760_0 *)arg_0x10) == 0)
    {
        goto L_102e10b9;
    }
    esi = (uintptr_t)((struct o_10002760_0 *)arg_0x10);
E_102e104d:;
    edi = (uintptr_t)(&l_34);
    ((struct o_10005a40_v6146 *)edi)->f_0 = *((uintptr_t *)esi);
    ((struct o_10005a40_v6146 *)edi)->f_0 = *((uintptr_t *)esi);
    ((struct o_10005a40_v6146 *)edi)->f_0 = *((uintptr_t *)esi);
    ((struct o_10005a40_v6146 *)edi)->f_0 = *((uintptr_t *)esi);
    t4 = l_34.f_0;
    if (((int32_t)t4) < 0)
    {
        goto L_102e10af;
    }
E_102e1059:;
    if ((uint32_t)l_2c.f_0 > (uint32_t)l_4c.f_0)
    {
        goto L_102e10af;
    }
    eax = l_2c.f_0;
E_102e1061:;
    t5 = l_34.f_0;
    if (((int32_t)t5) > ((int32_t)eax))
    {
        goto L_102e10af;
    }
E_102e1066:;
    t6 = l_30;
    if (((int32_t)t6) < 0)
    {
        goto L_102e10af;
    }
E_102e106b:;
    if ((uint32_t)l_28 > (uint32_t)l_48)
    {
        goto L_102e10af;
    }
    ecx = l_28;
E_102e1073:;
    t7 = l_30;
    if (((int32_t)t7) > ((int32_t)ecx))
    {
        goto L_102e10af;
    }
E_102e1078:;
    t8 = l_34.f_0;
    if (t8 != 0)
    {
        goto L_102e108f;
    }
E_102e107d:;
    if (eax != l_4c.f_0)
    {
        goto L_102e108f;
    }
E_102e1082:;
    t9 = l_30;
    if (t9 != 0u)
    {
        goto L_102e108f;
    }
E_102e1087:;
    t10 = l_48;
    arg_0x10 = 0u;
    if (ecx == t10)
    {
        goto L_102e1096;
    }
L_102e108f:;
E_102e108f:;
    arg_0x10 = 1u;
L_102e1096:;
E_102e1096:;
    t11 = (uint8_t)arg_0x18;
    if (t11 & 1u)
    {
        goto L_102e10aa;
    }
E_102e109c:;
    t12 = arg_0x10;
    if (t12 != 0)
    {
        goto L_102e10aa;
    }
E_102e10a1:;
    l_c.f_0 = 1u;
    loc_c = 1u;
    loc_2c = l_2c.f_0;
    loc_28 = l_28;
    loc_34 = l_34.f_0;
    loc_30 = l_30;
L_102e10d9:;
E_102e10d9:;
    t17 = arg_0x18 & 0x10000u;
    l_8.f_0 = t17;
    if ((arg_0x18 & 0x10000u) != 0u)
    {
        edx = 0u;
        loc_8 = t17;
        goto L_102e114e;
    }
    eax = t17;
    loc_8 = t17;
E_102e10e6:;
    t18 = ((struct o_100013c0_t3 *)&l_64.p_c)->f_0;
    if (t18 != 0u)
    {
        goto L_102e11e6;
    }
E_102e10ef:;
    t19 = *((uint8_t *)&l_64.p_9);
    if ((t19 & 2u) != 0u)
    {
        goto L_102e11e6;
    }
E_102e10f9:;
    l_74.f_0 = 1u;
    ((XI_AT(-120) D3DXDebugMute(0u, ((void *)ecx), 1u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), 0u, (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t20 = (*out_edx);
    edx = t20;
E_102e1102:;
    l_74.f_0 = (uintptr_t)(&l_18);
    l_78.f_0 = (uintptr_t)(&g_1034291c);
    l_7c.f_0 = (uintptr_t)((struct o_102d320f_v732 **)ebx);
    *out_eax = (uintptr_t)(*((struct o_102d320f_v732 **)ebx));
    *out_edx = edx;
    t21 = *((struct o_102d320f_v732 **)ebx);
    t22 = XI_CALL_AT(-112, (uintptr_t)t21->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_18), (uintptr_t)0u, 3u, (uintptr_t)((struct o_102d320f_v732 **)ebx), (uintptr_t)(&g_1034291c), (uintptr_t)(&l_18));
    t23 = ((void *)(*out_ecx));
    t24 = (*out_edx);
    eax = t22;
    ecx = (uintptr_t)t23;
    edx = t24;
E_102e1112:;
    if (((int32_t)eax) < 0)
    {
    E_102e112c:;
        t30 = ((struct o_102e1026_v764 *)ebx)->f_10;
        ((struct o_100013c0_t3 *)&l_64.p_8)->f_0 = t30;
        t31 = (~(t30 >> 0x1au)) & 1u;
        l_8.f_0 = t31;
        eax = t31;
        loc_8 = t31;
        loc_5c = t30;
    }
    else
    {
    E_102e1116:;
        l_8.f_0 = 1u;
        if (l_18 == 0)
        {
            eax = (uintptr_t)l_18;
            loc_8 = 1u;
            loc_5c = ((struct o_100013c0_t3 *)&l_64.p_8)->f_0;
        }
        else
        {
            eax = (uintptr_t)l_18;
        E_102e1120:;
            l_74.f_0 = (uintptr_t)((struct o_102d320f_v732 **)eax);
            *out_eax = (uintptr_t)((struct o_102d320f_v732 **)eax);
            *out_edx = edx;
            t25 = *((struct o_102d320f_v732 **)eax);
            t26 = XI_CALL_AT(-112, (uintptr_t)t25->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t25, (uintptr_t)0u, 1u, (uintptr_t)((struct o_102d320f_v732 **)eax));
            t27 = ((void *)(*out_ecx));
            t28 = (*out_edx);
            eax = t26;
            ecx = (uintptr_t)t27;
            edx = t28;
        E_102e1126:;
            t29 = (uintptr_t)l_18;
            l_18 = 0;
            loc_8 = l_8.f_0;
            loc_5c = ((struct o_100013c0_t3 *)&l_64.p_8)->f_0;
        }
    }
E_102e113c:;
    l_74.f_0 = 0u;
    *out_eax = eax;
    t32 = ((XI_AT(-120) D3DXDebugMute(0u, ((void *)ecx), 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
E_102e1143:;
    t34 = l_8.f_0;
    if (t34 == 0u)
    {
        goto L_102e11e4;
    }
    loc_c = l_c.f_0;
    loc_2c = l_2c.f_0;
    loc_28 = l_28;
    loc_34 = l_34.f_0;
    loc_30 = l_30;
    loc_8 = l_8.f_0;
L_102e114e:;
E_102e114e:;
    if (l_64.f_0 == 0x31545844u)
    {
        goto L_102e117c;
    }
    eax = l_64.f_0;
E_102e1158:;
    if (eax == 0x32545844u)
    {
        goto L_102e117c;
    }
E_102e115f:;
    if (eax == 0x33545844u)
    {
        goto L_102e117c;
    }
E_102e1166:;
    if (eax == 0x34545844u)
    {
        goto L_102e117c;
    }
E_102e116d:;
    if (eax == 0x35545844u)
    {
        goto L_102e117c;
    }
E_102e1174:;
    eax = l_48;
    ebx = l_4c.f_0;
L_102e118e:;
E_102e118e:;
    l_14 = ((struct o_102d320f_v732 **)eax);
    t35 = (uintptr_t)(&l_1c->f_c);
    l_74.f_0 = t35;
    t36 = (uintptr_t)arg_0x8;
    l_78.f_0 = t36;
    *out_edx = edx;
    t37 = (uintptr_t)l_1c;
    XI_CALL_AT(-112, (uintptr_t)arg_0x8->f_0->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)arg_0x8->f_0, (uintptr_t)0u, 2u, (uintptr_t)t36, (uintptr_t)t35);
    t38 = (*out_edx);
    edx = t38;
    esi = t35;
    edi = t37;
E_102e11a1:;
    l_74.f_0 = (uint32_t)((uint32_t)edi + 8u);
    t39 = l_64.f_0;
    l_78.f_0 = t39;
    t40 = (uintptr_t)l_14;
    l_7c.f_0 = t40;
    l_80.f_0 = ebx;
    l_84.f_0 = *((uintptr_t *)esi);
    *out_eax = *((uintptr_t *)esi);
    *out_edx = edx;
    t41 = *((uintptr_t *)esi);
    t42 = *((uintptr_t *)(*((uintptr_t *)esi)));
    t43 = XI_CALL_AT(-112, (uintptr_t)((struct o_10151c10_0 *)t42)->f_6c, 0x12u, (uintptr_t)0u, (uintptr_t)t42, (uintptr_t)0u, 5u, (uintptr_t)t41, (uintptr_t)ebx, (uintptr_t)t40, (uintptr_t)t39, (uintptr_t)((uint32_t)edi + 8u));
    t44 = ((void *)(*out_ecx));
    t45 = (*out_edx);
    eax = t43;
    ecx = (uintptr_t)t44;
    edx = t45;
    edi = (uint32_t)edi + 8u;
E_102e11b4:;
    if (((int32_t)eax) < 0)
    {
        goto L_102e13e1;
    }
E_102e11be:;
    t46 = l_c.f_0;
    if (t46 != 0u)
    {
        goto L_102e11db;
    }
E_102e11c3:;
    l_74.f_0 = 0u;
    l_78.f_0 = ((struct o_10004ed0_0 *)edi)->f_0;
    l_7c.f_0 = 0u;
    l_80.f_0 = 0u;
    t47 = (uintptr_t)arg_0x8;
    l_84.f_0 = t47;
    l_88.f_0 = *((uintptr_t *)esi);
    *out_eax = *((uintptr_t *)(*((uintptr_t *)esi)));
    *out_edx = edx;
    t48 = *((uintptr_t *)(*((uintptr_t *)esi)));
    t49 = XI_CALL_AT(-112, (uintptr_t)((struct o_10151c10_0 *)t48)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 6u, (uintptr_t)(*((uintptr_t *)esi)), (uintptr_t)t47, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)((struct o_10004ed0_0 *)edi)->f_0, (uintptr_t)0u);
    t50 = ((void *)(*out_ecx));
    t51 = (*out_edx);
    eax = t49;
    ecx = (uintptr_t)t50;
    edx = t51;
E_102e11d3:;
    if (((int32_t)eax) < 0)
    {
        goto L_102e13e1;
    }
L_102e11db:;
E_102e11db:;
    l_14 = *((struct o_102d320f_v732 ***)edi);
    eax = (uintptr_t)(*((struct o_102d320f_v732 ***)edi));
    loc_c = l_c.f_0;
    loc_2c = l_2c.f_0;
    loc_28 = l_28;
    loc_34 = l_34.f_0;
    loc_30 = l_30;
    loc_8 = l_8.f_0;
    loc_14 = (uintptr_t)(*((struct o_102d320f_v732 ***)edi));
L_102e11e9:;
E_102e11e9:;
    if (loc_c == 0u)
    {
        ebx = ((((uint8_t)arg_0x18) & 1u) | 0x80u) << 4u;
        goto L_102e126b;
    }
    ebx = ((((uint8_t)arg_0x18) & 1u) | 0x80u) << 4u;
E_102e11fe:;
    if (loc_8 != 0u)
    {
        goto L_102e126b;
    }
E_102e1203:;
    t52 = *((uint8_t *)&l_64.p_9);
    if ((t52 & 2u) == 0u)
    {
        goto L_102e126b;
    }
E_102e1209:;
    t53 = (uint8_t)(arg_0x18 >> 16);
    if ((t53 & 2u) == 0u)
    {
        goto L_102e121a;
    }
E_102e120f:;
    ebx = (uint32_t)ebx | 0x2000u;
L_102e141e:;
E_102e141e:;
    l_74.f_0 = ebx;
    l_78.f_0 = 0u;
    l_7c.f_0 = (uintptr_t)(&l_24);
    l_80.f_0 = loc_14;
    *out_eax = loc_14;
    *out_edx = (uintptr_t)(&l_24);
    t88 = XI_CALL_AT(-112, (uintptr_t)(*((struct o_102d320f_v732 **)loc_14))->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102d320f_v732 **)loc_14)), (uintptr_t)0u, 4u, (uintptr_t)loc_14, (uintptr_t)(&l_24), (uintptr_t)0u, (uintptr_t)ebx);
    t89 = (*out_edx);
    eax = t88;
    edx = t89;
E_102e142d:;
    if (((int32_t)eax) >= 0)
    {
        goto L_102e137c;
    }
E_102e1437:;
L_102e13e1:;
E_102e13e1:;
    *out_ebx = l_68.f_0;
    *out_esi = l_6c.f_0;
    *out_edi = l_70.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return eax;
L_102e10aa:;
E_102e10aa:;
    l_c.f_0 = 0u;
    loc_c = 0u;
    loc_2c = l_2c.f_0;
    loc_28 = l_28;
    loc_34 = l_34.f_0;
    loc_30 = l_30;
    goto L_102e10d9;
L_102e10af:;
E_102e10af:;
    eax = 0x8876086cu;
    edx = 0u;
    goto L_102e13e1;
L_102e10b9:;
E_102e10b9:;
    t13 = l_4c.f_0;
    l_2c.f_0 = t13;
    t14 = l_48;
    l_28 = t14;
    l_34.f_0 = 0u;
    l_30 = 0u;
    t15 = arg_0x18;
    arg_0x10 = 0u;
    t16 = (~t15) & 1u;
    l_c.f_0 = t16;
    loc_c = t16;
    loc_2c = t13;
    loc_28 = t14;
    loc_34 = 0u;
    loc_30 = 0u;
    goto L_102e10d9;
L_102e117c:;
E_102e117c:;
    eax = (uint32_t)(l_48 + 3u) & 0xfffffffcu;
    ebx = ((uint32_t)l_4c.f_0 + 3u) & 0xfffffffcu;
    goto L_102e118e;
L_102e11e4:;
E_102e11e4:;
    ecx = 0u;
    loc_c = l_c.f_0;
    loc_2c = l_2c.f_0;
    loc_28 = l_28;
    loc_34 = l_34.f_0;
    loc_30 = l_30;
    loc_8 = l_8.f_0;
L_102e11e6:;
E_102e11e6:;
    l_14 = ((struct o_102d320f_v732 **)ebx);
    loc_14 = (uintptr_t)((struct o_102d320f_v732 **)ebx);
    goto L_102e11e9;
L_102e121a:;
E_102e121a:;
    l_74.f_0 = 1u;
    ((XI_AT(-120) D3DXDebugMute(0u, ((void *)ecx), 1u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), 0u, (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
E_102e1221:;
    l_74.f_0 = (uintptr_t)(&l_10);
    l_78.f_0 = (uintptr_t)(&g_1034290c);
    t54 = (uintptr_t)arg_0x8;
    l_7c.f_0 = t54;
    *out_eax = t54;
    *out_edx = (uintptr_t)(&l_10);
    t55 = arg_0x8->f_0;
    t56 = XI_CALL_AT(-112, (uintptr_t)t55->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)t55, (uintptr_t)0u, 3u, (uintptr_t)t54, (uintptr_t)(&g_1034290c), (uintptr_t)(&l_10));
    t57 = ((void *)(*out_ecx));
    t58 = (*out_edx);
    eax = t56;
    ecx = (uintptr_t)t57;
    edx = t58;
E_102e1234:;
    if (((int32_t)eax) >= 0)
    {
    E_102e1238:;
        t59 = l_10;
        l_74.f_0 = t59;
        *out_eax = t59;
        *out_edx = edx;
        t60 = *((struct o_102d320f_v732 **)l_10);
        t61 = XI_CALL_AT(-112, (uintptr_t)t60->f_34, 0x12u, (uintptr_t)0u, (uintptr_t)t60, (uintptr_t)0u, 1u, (uintptr_t)t59);
        t62 = ((void *)(*out_ecx));
        t63 = (*out_edx);
        eax = t61;
        ecx = (uintptr_t)t62;
        edx = t63;
    E_102e1241:;
        if (eax == 1u)
        {
        E_102e1246:;
            t64 = arg_0x10;
            arg_0x10 = 0u;
            ebx = (uint32_t)ebx | 0x2000u;
        }
    E_102e1250:;
        if (l_10 == 0)
        {
            eax = l_10;
        }
        else
        {
            eax = l_10;
        E_102e1257:;
            l_74.f_0 = (uintptr_t)((struct o_102d320f_v732 **)eax);
            *out_eax = (uintptr_t)((struct o_102d320f_v732 **)eax);
            *out_edx = edx;
            t65 = *((struct o_102d320f_v732 **)eax);
            t66 = XI_CALL_AT(-112, (uintptr_t)t65->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t65, (uintptr_t)0u, 1u, (uintptr_t)((struct o_102d320f_v732 **)eax));
            t67 = ((void *)(*out_ecx));
            t68 = (*out_edx);
            eax = t66;
            ecx = (uintptr_t)t67;
            edx = t68;
        E_102e125d:;
            t69 = l_10;
            l_10 = 0u;
        }
    }
E_102e1261:;
    l_74.f_0 = 0u;
    ((XI_AT(-120) D3DXDebugMute(0u, ((void *)ecx), 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
E_102e1268:;
    loc_2c = l_2c.f_0;
    loc_28 = l_28;
    loc_34 = l_34.f_0;
    loc_30 = l_30;
    loc_8 = l_8.f_0;
    loc_14 = (uintptr_t)l_14;
L_102e126b:;
E_102e126b:;
    t70 = arg_0x10;
    if (t70 == 0)
    {
        goto L_102e141e;
    }
E_102e1274:;
    if (l_64.f_0 == 0x31545844u)
    {
        goto L_102e12f3;
    }
    eax = l_64.f_0;
E_102e127e:;
    if (eax == 0x32545844u)
    {
        goto L_102e12f3;
    }
E_102e1285:;
    if (eax == 0x32595559u)
    {
        goto L_102e12b7;
    }
E_102e128c:;
    if (eax == 0x33545844u)
    {
        goto L_102e12f3;
    }
E_102e1293:;
    if (eax == 0x34545844u)
    {
        goto L_102e12f3;
    }
E_102e129a:;
    if (eax == 0x35545844u)
    {
        goto L_102e12f3;
    }
E_102e12a1:;
    if (eax == 0x59565955u)
    {
        goto L_102e12b7;
    }
E_102e12a8:;
    esi = (uintptr_t)(&l_34);
    edi = (uintptr_t)(&l_44);
    *((uintptr_t *)edi) = ((struct o_10005a40_v6146 *)esi)->f_0;
    *((uintptr_t *)edi) = ((struct o_10005a40_v6146 *)esi)->f_0;
    *((uintptr_t *)edi) = ((struct o_10005a40_v6146 *)esi)->f_0;
    *((uintptr_t *)edi) = ((struct o_10005a40_v6146 *)esi)->f_0;
    loc_2c = l_2c.f_0;
    loc_28 = l_28;
    loc_34 = l_34.f_0;
    loc_30 = l_30;
    loc_14 = (uintptr_t)l_14;
    loc_44 = l_44;
    loc_40 = l_40;
L_102e1411:;
E_102e1411:;
    t77 = arg_0x10;
    if (t77 != 0)
    {
        goto L_102e1352;
    }
E_102e141a:;
    goto L_102e141e;
L_102e12b7:;
E_102e12b7:;
    l_44 = (uint32_t)((uint32_t)loc_34 & 0xfffffffeu);
    t71 = ((uint32_t)loc_2c + 1u) & 0xfffffffeu;
    l_3c.f_0 = t71;
    l_40 = loc_30;
    l_38.f_0 = loc_28;
    if ((((uint32_t)loc_2c + 1u) & 0xfffffffeu) <= (uint32_t)l_4c.f_0)
    {
        eax = t71;
        ecx = (uint32_t)loc_34 & 0xfffffffeu;
        edx = loc_30;
        esi = loc_28;
        loc_44 = (uint32_t)loc_34 & 0xfffffffeu;
        loc_40 = loc_30;
    }
    else
    {
        ecx = (uint32_t)loc_34 & 0xfffffffeu;
        edx = loc_30;
        esi = loc_28;
        loc_44 = (uint32_t)loc_34 & 0xfffffffeu;
        loc_40 = loc_30;
    E_102e12db:;
        t72 = l_4c.f_0;
        l_3c.f_0 = t72;
        eax = t72;
    }
E_102e12e1:;
    if (ecx != 0)
    {
        goto L_102e1352;
    }
E_102e12e5:;
    if (eax != l_4c.f_0)
    {
        goto L_102e1352;
    }
E_102e12ea:;
    if (edx != 0)
    {
        goto L_102e1352;
    }
E_102e12ee:;
    zf = esi == l_48;
L_102e134c:;
E_102e134c:;
    if (zf)
    {
        goto L_102e141c;
    }
L_102e1352:;
E_102e1352:;
    l_74.f_0 = ebx;
    l_78.f_0 = (uintptr_t)(&l_44);
    l_7c.f_0 = (uintptr_t)(&l_24);
    l_80.f_0 = loc_14;
    *out_eax = loc_14;
    *out_edx = (uintptr_t)(&l_24);
    t78 = XI_CALL_AT(-112, (uintptr_t)(*((struct o_102d320f_v732 **)loc_14))->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102d320f_v732 **)loc_14)), (uintptr_t)0u, 4u, (uintptr_t)loc_14, (uintptr_t)(&l_24), (uintptr_t)(&l_44), (uintptr_t)ebx);
    t79 = (*out_edx);
    eax = t78;
    edx = t79;
E_102e1364:;
    if (((int32_t)eax) < 0)
    {
        goto L_102e13e1;
    }
E_102e1368:;
    t80 = l_34.f_0;
    t81 = (uint32_t)t80 - (uint32_t)l_44;
    l_34.f_0 = t81;
    t82 = l_2c.f_0;
    t83 = (uint32_t)t82 - (uint32_t)l_44;
    l_2c.f_0 = t83;
    t84 = l_30;
    t85 = t84 - l_40;
    l_30 = t85;
    t86 = l_28;
    t87 = (uint32_t)t86 - l_40;
    l_28 = t87;
L_102e137c:;
E_102e137c:;
    t90 = arg_0x4;
    t91 = ((struct o_100013c0_t3 *)&l_24.p_4)->f_0;
    t90->f_c = 0u;
    t90->f_10 = 0u;
    t90->f_14 = 0u;
    t90->f_20 = 0u;
    t90->f_38 = 0u;
    t90->f_0 = t91;
    t92 = l_64.f_0;
    t90->f_4 = t92;
    t93 = l_24.f_0;
    esi = (uintptr_t)(&l_34);
    edi = (uintptr_t)(&t90->f_28);
    *((uintptr_t *)edi) = ((struct o_10005a40_v6146 *)esi)->f_0;
    t90->f_3c = 1u;
    t90->f_40 = 1u;
    t94 = arg_0x14;
    t90->f_8 = t93;
    t95 = l_4c.f_0;
    *((uintptr_t *)edi) = ((struct o_10005a40_v6146 *)esi)->f_0;
    t90->f_44 = t94;
    t96 = arg_0xc;
    t90->f_18 = t95;
    t97 = l_48;
    *((uintptr_t *)edi) = ((struct o_10005a40_v6146 *)esi)->f_0;
    t90->f_48 = t96;
    t98 = arg_0x8;
    t90->f_1c = t97;
    t90->f_24 = 1u;
    t99 = l_1c;
    *((uintptr_t *)edi) = ((struct o_10005a40_v6146 *)esi)->f_0;
    t99->f_4 = (struct o_102d320f_v732 **)t98;
    t100 = arg_0x18;
    t99->f_0 = t100;
    eax = 0u;
    edx = t97;
    goto L_102e13e1;
L_102e12f3:;
E_102e12f3:;
    l_74.f_0 = 0xfffffffcu;
    l_44 = (uint32_t)((uint32_t)loc_34 & 0xfffffffcu);
    t73 = ((uint32_t)loc_2c + 3u) & 0xfffffffcu;
    l_3c.f_0 = t73;
    l_40 = (uint32_t)(loc_30 & 0xfffffffcu);
    t74 = ((uint32_t)loc_28 + 3u) & 0xfffffffcu;
    l_38.f_0 = t74;
    if (loc_8 != 0u)
    {
        eax = t73;
        ecx = t74;
        edx = (uint32_t)loc_34 & 0xfffffffcu;
        esi = loc_30 & 0xfffffffcu;
        loc_44 = (uint32_t)loc_34 & 0xfffffffcu;
        loc_40 = loc_30 & 0xfffffffcu;
        goto L_102e13e8;
    }
    eax = t73;
    ecx = t74;
    edx = (uint32_t)loc_34 & 0xfffffffcu;
    esi = loc_30 & 0xfffffffcu;
    loc_44 = (uint32_t)loc_34 & 0xfffffffcu;
    loc_40 = loc_30 & 0xfffffffcu;
E_102e1326:;
    if ((uint32_t)eax > (uint32_t)l_4c.f_0)
    {
    E_102e132b:;
        t75 = l_4c.f_0;
        l_3c.f_0 = t75;
        eax = t75;
    }
E_102e1331:;
    if ((uint32_t)ecx > (uint32_t)l_48)
    {
    E_102e1336:;
        t76 = l_48;
        l_38.f_0 = t76;
        ecx = t76;
    }
E_102e133c:;
    if (edx != 0)
    {
        goto L_102e1352;
    }
E_102e1340:;
    if (eax != l_4c.f_0)
    {
        goto L_102e1352;
    }
E_102e1345:;
    if (esi != 0)
    {
        goto L_102e1352;
    }
E_102e1349:;
    zf = ecx == l_48;
    goto L_102e134c;
L_102e13e8:;
E_102e13e8:;
    if (edx != 0)
    {
        goto L_102e1408;
    }
E_102e13ec:;
    if (eax != ((uint32_t)l_4c.f_0 + 3u) & 0xfffffffcu)
    {
        goto L_102e1408;
    }
E_102e13f8:;
    if (esi != 0)
    {
        goto L_102e1408;
    }
E_102e13fc:;
    if (ecx == (uint32_t)(l_48 + 3u) & 0xfffffffcu)
    {
        goto L_102e141c;
    }
L_102e1408:;
E_102e1408:;
    arg_0x10 = 1u;
    goto L_102e1411;
L_102e141c:;
E_102e141c:;
    goto L_102e141e;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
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
#undef l_64
#undef l_68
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
#define CD3DXLockSurface_Lock(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) ((uint32_t)(uintptr_t)(XI_SP(a12) CD3DXLockSurface_Lock(((a0) == 0x102e1037u ? 1u : (a0) == 0x102e1044u ? 2u : (a0) == 0x102e104du ? 3u : (a0) == 0x102e1059u ? 4u : (a0) == 0x102e1061u ? 5u : (a0) == 0x102e1066u ? 6u : (a0) == 0x102e106bu ? 7u : (a0) == 0x102e1073u ? 8u : (a0) == 0x102e1078u ? 9u : (a0) == 0x102e107du ? 10u : (a0) == 0x102e1082u ? 11u : (a0) == 0x102e1087u ? 12u : (a0) == 0x102e108fu ? 13u : (a0) == 0x102e1096u ? 14u : (a0) == 0x102e109cu ? 15u : (a0) == 0x102e10a1u ? 16u : (a0) == 0x102e10aau ? 17u : (a0) == 0x102e10afu ? 18u : (a0) == 0x102e10b9u ? 19u : (a0) == 0x102e10d9u ? 20u : (a0) == 0x102e10e6u ? 21u : (a0) == 0x102e10efu ? 22u : (a0) == 0x102e10f9u ? 23u : (a0) == 0x102e1102u ? 24u : (a0) == 0x102e1112u ? 25u : (a0) == 0x102e1116u ? 26u : (a0) == 0x102e1120u ? 27u : (a0) == 0x102e1126u ? 28u : (a0) == 0x102e112cu ? 29u : (a0) == 0x102e113cu ? 30u : (a0) == 0x102e1143u ? 31u : (a0) == 0x102e114eu ? 32u : (a0) == 0x102e1158u ? 33u : (a0) == 0x102e115fu ? 34u : (a0) == 0x102e1166u ? 35u : (a0) == 0x102e116du ? 36u : (a0) == 0x102e1174u ? 37u : (a0) == 0x102e117cu ? 38u : (a0) == 0x102e118eu ? 39u : (a0) == 0x102e11a1u ? 40u : (a0) == 0x102e11b4u ? 41u : (a0) == 0x102e11beu ? 42u : (a0) == 0x102e11c3u ? 43u : (a0) == 0x102e11d3u ? 44u : (a0) == 0x102e11dbu ? 45u : (a0) == 0x102e11e4u ? 46u : (a0) == 0x102e11e6u ? 47u : (a0) == 0x102e11e9u ? 48u : (a0) == 0x102e11feu ? 49u : (a0) == 0x102e1203u ? 50u : (a0) == 0x102e1209u ? 51u : (a0) == 0x102e120fu ? 52u : (a0) == 0x102e121au ? 53u : (a0) == 0x102e1221u ? 54u : (a0) == 0x102e1234u ? 55u : (a0) == 0x102e1238u ? 56u : (a0) == 0x102e1241u ? 57u : (a0) == 0x102e1246u ? 58u : (a0) == 0x102e1250u ? 59u : (a0) == 0x102e1257u ? 60u : (a0) == 0x102e125du ? 61u : (a0) == 0x102e1261u ? 62u : (a0) == 0x102e1268u ? 63u : (a0) == 0x102e126bu ? 64u : (a0) == 0x102e1274u ? 65u : (a0) == 0x102e127eu ? 66u : (a0) == 0x102e1285u ? 67u : (a0) == 0x102e128cu ? 68u : (a0) == 0x102e1293u ? 69u : (a0) == 0x102e129au ? 70u : (a0) == 0x102e12a1u ? 71u : (a0) == 0x102e12a8u ? 72u : (a0) == 0x102e12b7u ? 73u : (a0) == 0x102e12dbu ? 74u : (a0) == 0x102e12e1u ? 75u : (a0) == 0x102e12e5u ? 76u : (a0) == 0x102e12eau ? 77u : (a0) == 0x102e12eeu ? 78u : (a0) == 0x102e12f3u ? 79u : (a0) == 0x102e1326u ? 80u : (a0) == 0x102e132bu ? 81u : (a0) == 0x102e1331u ? 82u : (a0) == 0x102e1336u ? 83u : (a0) == 0x102e133cu ? 84u : (a0) == 0x102e1340u ? 85u : (a0) == 0x102e1345u ? 86u : (a0) == 0x102e1349u ? 87u : (a0) == 0x102e134cu ? 88u : (a0) == 0x102e1352u ? 89u : (a0) == 0x102e1364u ? 90u : (a0) == 0x102e1368u ? 91u : (a0) == 0x102e137cu ? 92u : (a0) == 0x102e13e1u ? 93u : (a0) == 0x102e13e8u ? 94u : (a0) == 0x102e13ecu ? 95u : (a0) == 0x102e13f8u ? 96u : (a0) == 0x102e13fcu ? 97u : (a0) == 0x102e1408u ? 98u : (a0) == 0x102e1411u ? 99u : (a0) == 0x102e141au ? 100u : (a0) == 0x102e141cu ? 101u : (a0) == 0x102e141eu ? 102u : (a0) == 0x102e142du ? 103u : (a0) == 0x102e1437u ? 104u : 0u), (struct o_102e1026_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (struct o_102d320f_v732 ***)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (struct o_102e1026_13 *)(uintptr_t)(a13), (struct o_102d320f_v98 *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (a17), (a18), (a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26))))
