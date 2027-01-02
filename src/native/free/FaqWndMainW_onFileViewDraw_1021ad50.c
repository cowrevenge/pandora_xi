/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021ad50 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FaqWndMainW_onFileViewDraw_1021ad50.h"
#include "Allocator_Generic_10311bfb.h"
#include "FDtXiReadErrorInfo_10114a60.h"
#include "FaqWndTextBox_DrawString_1021ba80.h"
#include "FaqWndTextBox_ctor_1021b330.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "localtime_10314dd1.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
void FaqWndMainW_onFileViewDraw(uint32_t pnx_entry, uintptr_t self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(uint32_t *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_n22520 *)(uintptr_t)(xi_my + (-96)))
#define l_50 (*(struct o_n22520 *)(uintptr_t)(xi_my + (-80)))
#define l_40 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_100013c0_t3 l_a0;
    struct o_100013c0_t3 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6146 l_88;
    struct o_10005a40_v6146 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    uint32_t l_74;
    struct o_10005a40_v6146 l_70;
    struct o_10005a40_v6146 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_n22520 l_60;
    struct o_n22520 l_50;
    struct x_menu_conf1 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_68;
    uintptr_t loc_6c;
    uintptr_t loc_70;
    uint32_t loc_74;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uintptr_t t71;
    uint32_t t72;
    uint32_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uint32_t t76;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_84.f_0;
            in_esi = l_80.f_0;
            in_ebp = l_7c.f_0;
            in_ebx = l_78.f_0;
            *out_ebp = l_7c.f_0;
            *out_ebx = l_78.f_0;
            *out_edi = l_84.f_0;
            *out_esi = l_80.f_0;
            goto E_1021ad69;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021adc8;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021ae42;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1021ae4e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021ae8d;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021aea1;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_84.f_0;
            in_esi = l_80.f_0;
            in_ebp = l_7c.f_0;
            in_ebx = l_78.f_0;
            *out_ebp = l_7c.f_0;
            *out_ebx = l_78.f_0;
            *out_edi = l_84.f_0;
            *out_esi = l_80.f_0;
            goto E_1021aea9;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_84.f_0;
            in_esi = l_80.f_0;
            in_ebp = l_7c.f_0;
            in_ebx = l_78.f_0;
            *out_ebp = l_7c.f_0;
            *out_ebx = l_78.f_0;
            *out_edi = l_84.f_0;
            *out_esi = l_80.f_0;
            goto E_1021aeb3;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_84.f_0;
            in_esi = l_80.f_0;
            in_ebp = l_7c.f_0;
            in_ebx = l_78.f_0;
            *out_ebp = l_7c.f_0;
            *out_ebx = l_78.f_0;
            *out_edi = l_84.f_0;
            *out_esi = l_80.f_0;
            goto E_1021aebc;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_84.f_0;
            in_esi = l_80.f_0;
            in_ebp = l_7c.f_0;
            in_ebx = l_78.f_0;
            loc_74 = l_74;
            *out_ebp = l_7c.f_0;
            *out_ebx = l_78.f_0;
            *out_edi = l_84.f_0;
            *out_esi = l_80.f_0;
            goto E_1021aec0;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_74 = l_74;
            loc_70 = l_70.f_0;
            goto E_1021af14;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_74 = l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            goto E_1021af30;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_74 = l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            goto E_1021af3a;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_74 = l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            goto E_1021af48;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_68 = l_68.f_0;
            goto E_1021af67;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_68 = l_68.f_0;
            goto E_1021af71;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_68 = l_68.f_0;
            goto E_1021afa4;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021afd8;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021afda;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021b013;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021b06b;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021b079;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1021b08d;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_74 = l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            goto E_1021b091;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1021b13d;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            goto E_1021b149;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1021b188;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_70 = l_70.f_0;
            goto E_1021b1b2;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_68 = l_68.f_0;
            goto E_1021b1bb;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_74 = l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            goto E_1021b1c5;
        default:
            break;
    }
    l_78.f_0 = in_ebx;
    l_7c.f_0 = in_ebp;
    l_80.f_0 = in_esi;
    l_84.f_0 = in_edi;
    if (((int32_t)((struct o_1021ad50_1 *)self)->f_36c) >= 0)
    {
        eax = ((struct o_1021ad50_1 *)self)->f_36c;
        goto L_1021aea9;
    }
    eax = ((struct o_1021ad50_1 *)self)->f_36c;
E_1021ad69:;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = FaqWndTextBox_ctor((struct o_1021b330_0 *)(&l_60));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = FaqWndTextBox_ctor((struct o_1021b330_0 *)(&l_50));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    t6 = ((struct o_1021ad50_1 *)self)->a_0[0].f_36_2;
    t7 = ((struct o_1021ad50_1 *)self)->a_0[0].f_50_2;
    t8 = ((struct o_1021ad50_1 *)self)->a_0[0].f_32_2;
    ((struct o_1021ad50_1 *)self)->a_0[0].f_64_2 = (uint16_t)((uint16_t)t8);
    ((struct o_1021ad50_1 *)self)->a_0[0].f_66_2 = (uint16_t)((uint16_t)(t6 + t7));
    t9 = ((struct o_1021ad50_1 *)self)->a_0[0].f_52_2;
    ((struct o_1021ad50_1 *)self)->a_0[0].f_60_2 = (uint16_t)((uint16_t)(((uint16_t)t8) + t9));
    ((struct o_1021ad50_1 *)self)->a_0[0].f_62_2 = (uint16_t)((uint16_t)(((struct o_1021ad50_1 *)self)->a_0[0].f_54_2 + ((uint16_t)(t6 + t7))));
    t10 = ((struct o_1021ad50_1 *)self)->a_0[0].f_5a_2;
    t11 = ((struct o_1021ad50_1 *)self)->a_0[0].f_34_2;
    t12 = ((struct o_1021ad50_1 *)self)->a_0[0].f_32_2;
    ((struct o_1021ad50_1 *)self)->a_0[0].f_6a_2 = (uint16_t)0u;
    ((struct o_1021ad50_1 *)self)->a_0[0].f_68_2 = (uint16_t)((uint16_t)(((uint16_t)(t10 - t11)) - t12));
    if (((struct o_1021ad50_1 *)self)->f_34a == 0u)
    {
        goto L_1021b1c5;
    }
    edx = ((uint32_t)t5 & 0xffff0000u) | ((uint16_t)(((uint16_t)(t10 - t11)) - t12));
    ebp = 0u;
    esi = 0u;
L_1021adc8:;
E_1021adc8:;
    t13 = ((struct o_1021ad50_1 *)self)->a_34c[(uint16_t)ebp].f_0;
    l_88.f_0 = t13;
    l_8c.f_0 = (uintptr_t)(&g_1036c084);
    l_90.f_0 = (uintptr_t)(&l_40);
    *out_ebx = self;
    *out_eax = t13;
    *out_ecx = (uintptr_t)(&l_40);
    *out_edx = edx;
    {
        l_88.f_0 = t13;
        l_84.f_0 = l_84.f_0;
        l_80.f_0 = l_80.f_0;
        pnx_callee_eax = (*out_eax);
        t14 = ((uint32_t)fn_10312031(-148, 0x0u, (*out_ecx), (uintptr_t)(&l_40), (uintptr_t)(&g_1036c084), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_40), (uintptr_t)(&g_1036c084)));
    }
    t15 = (uint32_t)(*out_ecx);
    t16 = (uint32_t)(*out_edx);
    t17 = ((struct o_1021ad50_1 *)self)->a_0[0].f_3c_2;
    t18 = ((struct o_1021ad50_1 *)self)->a_0[0].f_62_2;
    t19 = ((struct o_1021ad50_1 *)self)->a_0[0].f_60_2;
    l_60.f_0_2 = (uint16_t)((uint16_t)(t17 + t19));
    t20 = ((struct o_1021ad50_1 *)self)->a_0[0].f_68_2;
    ((struct o_100bdbe0_2 *)&l_60.a_4[0])->f_0_2 = (uint16_t)((uint16_t)t17);
    l_88.f_0 = self + 0x52u;
    t21 = ((struct o_1021ad50_1 *)self)->a_0[0].f_3e_2;
    ((struct o_102e5039_v51 *)((unsigned char *)&l_60.f_0_4 + 2))->f_0_2 = (uint16_t)((uint16_t)(((uint16_t)esi) + ((uint16_t)t18)));
    l_8c.f_0 = (uintptr_t)(&l_40);
    l_90.f_0 = self;
    *((uint16_t *)((unsigned char *)&l_60.a_4[0] + 2)) = (uint16_t)((uint16_t)esi);
    ((struct o_100bdbe0_2 *)&l_60.a_4[1])->f_0_2 = (uint16_t)((uint16_t)(((uint16_t)(((uint16_t)t20) - ((uint16_t)t17))) - t21));
    ((struct o_10008020_v122 *)((unsigned char *)&l_60.a_4[1] + 2))->f_0_2 = (uint16_t)0u;
    *out_eax = (uintptr_t)(&l_40);
    *out_edx = ((t16 | t20) & 0xffff0000u) | ((uint16_t)(((uint16_t)(((uint16_t)t20) - ((uint16_t)t17))) - t21));
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(&l_60);
        t22 = ((XI_AT(-148) FaqWndTextBox_DrawString(self, (uintptr_t)(&l_40), self + 0x52u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t23 = (*out_edx);
    if (((uint16_t)ebp) == ((uint32_t)((int16_t)((struct o_1021ad50_1 *)self)->a_0[0].f_14_2)))
    {
        eax = t22;
        edx = t23;
    E_1021ae42:;
        if (((struct o_1021ad50_1 *)self)->f_2ac != 0u)
        {
            ecx = ((struct o_1021ad50_1 *)self)->f_2ac;
        E_1021ae4e:;
            t24 = ((struct o_1021ad50_1 *)self)->a_0[0].f_62_2;
            t25 = ((struct o_1021ad50_1 *)self)->a_0[0].f_60_2;
            l_50.f_0_2 = (uint16_t)((uint16_t)t25);
            *((uint16_t *)((unsigned char *)&l_50.f_0_4 + 2)) = (uint16_t)((uint16_t)(((uint16_t)esi) + t24));
            l_88.f_0 = 0u;
            l_8c.f_0 = 0u;
            l_90.f_0 = 0x80808080u;
            t26 = (uint32_t)((int16_t)(((uint16_t)esi) + t24));
            l_94.f_0 = t26;
            l_98.f_0 = (uint32_t)((uint32_t)((int16_t)t25));
            ((struct o_100bdbe0_2 *)&l_50.a_4[0])->f_0_2 = (uint16_t)0u;
            *((uint16_t *)((unsigned char *)&l_50.a_4[0] + 2)) = (uint16_t)((uint16_t)esi);
            ((struct o_100bdbe0_2 *)&l_50.a_4[1])->f_0_2 = (uint16_t)0x64u;
            *((uint16_t *)((unsigned char *)&l_50.a_4[1] + 2)) = (uint16_t)0u;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-156) YmMenuShape_Draw(0u, ecx, 0u, (uint32_t)((int16_t)t25), t26, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
        }
    }
E_1021ae8d:;
    if (((uint16_t)((uint32_t)ebp + 1u)) < ((struct o_1021ad50_1 *)self)->f_34a)
    {
        edx = ((struct o_10008020_v122 *)((unsigned char *)&l_60.a_4[1] + 2))->f_0_4;
        ebp = (uint32_t)ebp + 1u;
        esi = (uint32_t)esi + ((struct o_10008020_v122 *)((unsigned char *)&l_60.a_4[1] + 2))->f_0_4;
        goto L_1021adc8;
    }
E_1021aea1:;
    *out_ebx = l_78.f_0;
    *out_esi = l_80.f_0;
    *out_edi = l_84.f_0;
    *out_ebp = l_7c.f_0;
    return;
L_1021aea9:;
E_1021aea9:;
    if (((int16_t)((struct o_1021ad50_1 *)self)->a_0[0].f_14_2) <= 5)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1021ad50_1 *)self)->a_0[0].f_14_2;
    E_1021aebc:;
        l_74 = 0u;
        loc_74 = 0u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1021ad50_1 *)self)->a_0[0].f_14_2;
    E_1021aeb3:;
        l_74 = (uint32_t)((uint32_t)eax - 5u);
        loc_74 = (uint32_t)eax - 5u;
        eax = (uint32_t)eax - 5u;
    }
E_1021aec0:;
    l_70.f_0 = 0u;
    *out_eax = eax;
    *out_edx = in_edx;
    t27 = FaqWndTextBox_ctor((struct o_1021b330_0 *)(&l_60));
    t28 = (*out_edx);
    *out_edx = t28;
    t29 = FaqWndTextBox_ctor((struct o_1021b330_0 *)(&l_50));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    t32 = ((struct o_1021ad50_1 *)self)->a_0[0].f_36_2;
    t33 = ((struct o_1021ad50_1 *)self)->a_0[0].f_50_2;
    t34 = ((struct o_1021ad50_1 *)self)->a_0[0].f_32_2;
    ((struct o_1021ad50_1 *)self)->a_0[0].f_64_2 = (uint16_t)((uint16_t)t34);
    ((struct o_1021ad50_1 *)self)->a_0[0].f_66_2 = (uint16_t)((uint16_t)(t32 + t33));
    t35 = ((struct o_1021ad50_1 *)self)->a_0[0].f_52_2;
    ((struct o_1021ad50_1 *)self)->a_0[0].f_60_2 = (uint16_t)((uint16_t)(((uint16_t)t34) + t35));
    t36 = ((struct o_1021ad50_1 *)self)->a_0[0].f_54_2;
    ((struct o_1021ad50_1 *)self)->a_0[0].f_62_2 = (uint16_t)((uint16_t)(t36 + ((uint16_t)(t32 + t33))));
    t37 = ((struct o_1021ad50_1 *)self)->a_0[0].f_5a_2;
    t38 = ((struct o_1021ad50_1 *)self)->a_0[0].f_34_2;
    t39 = ((struct o_1021ad50_1 *)self)->a_0[0].f_32_2;
    ((struct o_1021ad50_1 *)self)->a_0[0].f_6a_2 = (uint16_t)0u;
    ((struct o_1021ad50_1 *)self)->a_0[0].f_68_2 = (uint16_t)((uint16_t)(((uint16_t)(t37 - t38)) - t39));
    ecx = (((uint32_t)t30 | t34) & 0xffff0000u) | ((uint16_t)(t36 + ((uint16_t)(t32 + t33))));
    edx = ((uint32_t)t31 & 0xffff0000u) | ((uint16_t)(((uint16_t)(t37 - t38)) - t39));
    ebp = 0u;
    loc_70 = 0u;
    loc_74 = l_74;
L_1021af14:;
E_1021af14:;
    l_6c.f_0 = (uint32_t)((uint16_t)loc_74);
    if (((int32_t)((uint16_t)loc_74)) < ((int32_t)((struct o_1021ad50_1 *)self)->f_370))
    {
        edi = (uint16_t)loc_74;
        goto L_1021b091;
    }
    edi = (uint16_t)loc_74;
    loc_6c = (uint16_t)loc_74;
E_1021af30:;
    if (((struct o_1021ad50_1 *)self)->f_374 != 0)
    {
        ebp = ((struct o_1021ad50_1 *)self)->f_374;
        goto L_1021af48;
    }
    ebp = ((struct o_1021ad50_1 *)self)->f_374;
E_1021af3a:;
    if (((struct o_1021ad50_1 *)self)->f_378 != 0)
    {
        goto L_1021b1c5;
    }
L_1021af48:;
E_1021af48:;
    t40 = ((uint32_t)ebp * 0x48u) + 0x480u;
    l_88.f_0 = t40;
    *out_eax = t40;
    {
        l_84.f_0 = l_84.f_0;
        l_80.f_0 = l_80.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t41 = (uint32_t)(XI_AT(-140) Allocator_Generic(XI_ROOM(t40), &pnx_callee_eax, out_ecx, out_edx));
    }
    l_68.f_0 = t41;
    if (t41 == 0u)
    {
        goto L_1021b1bb;
    }
    eax = t41;
    ebp = (uint32_t)ebp + 0x10u;
    loc_68 = t41;
E_1021af67:;
    if (((int32_t)((struct o_1021ad50_1 *)self)->f_370) > 0)
    {
        ecx = ((struct o_1021ad50_1 *)self)->f_370;
    E_1021af71:;
        t42 = (uintptr_t)((struct o_1021ad50_1 *)self)->f_378;
        esi = t42;
        edi = eax;
        ecx = ((uint32_t)ecx * 0x48u) >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = (((uint32_t)ecx) * 0x48u) & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        t43 = (uintptr_t)((struct o_1021ad50_1 *)self)->f_378;
        l_88.f_0 = t43;
        (XI_AT(-140) operator_delete(t43, &pnx_callee_eax, out_ecx));
        eax = l_68.f_0;
        edi = l_6c.f_0;
    }
E_1021afa4:;
    t44 = ((struct o_1021ad50_1 *)self)->f_370;
    ((struct o_1021ad50_1 *)self)->f_374 = ebp;
    l_88.f_0 = t44;
    ((struct o_1021ad50_1 *)self)->f_378 = (struct o_1012d8c0_v106 *)eax;
    l_8c.f_0 = (uint32_t)((uint32_t)ebp - (uint32_t)t44);
    t45 = (uint32_t)eax + ((uint32_t)t44 * 0x48u);
    l_90.f_0 = t45;
    t46 = ((struct o_1021ad50_1 *)self)->f_36c;
    l_94.f_0 = t46;
    *out_ebx = self;
    *out_eax = t46;
    {
        pnx_callee_eax = (*out_eax);
        t47 = (XI_AT(-152) FDtXiReadErrorInfo(0u, t44, t46, t45, (uint32_t)ebp - (uint32_t)t44, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    if (((int32_t)t47) <= 0)
    {
        goto L_1021b1bb;
    }
    eax = t47;
E_1021afd8:;
    ebp = eax;
L_1021afda:;
E_1021afda:;
    l_88.f_0 = (uintptr_t)(&l_64);
    t48 = *(uintptr_t *)((unsigned char *)(((struct o_1021ad50_1 *)self)->f_378) + ((int32_t)((uint32_t)((struct o_1021ad50_1 *)self)->f_370)) * XI_BY(72, 80));
    l_64.f_0 = t48;
    *out_eax = t48;
    {
        l_84.f_0 = l_84.f_0;
        l_80.f_0 = l_80.f_0;
        t49 = (uint32_t)(XI_AT(-140) localtime((void *)(&l_64), (*out_ebp), (*out_edi), (uintptr_t)((struct o_1021ad50_1 *)self)->f_378, (*out_esi), (uintptr_t)(&l_64), &pnx_callee_eax, out_ecx, out_edx));
    }
    if (t49 == 0u)
    {
        esi = (uintptr_t)(((unsigned char *)(((struct o_1021ad50_1 *)self)->f_378) + ((int32_t)((uint32_t)((struct o_1021ad50_1 *)self)->f_370)) * XI_BY(72, 80)));
    E_1021b06b:;
        t55 = ((*((uint32_t *)esi)) & 0xfc420000u) | 0x420000u;
        *((uint32_t *)esi) = t55;
    }
    else
    {
        eax = t49;
        esi = (uintptr_t)(((unsigned char *)(((struct o_1021ad50_1 *)self)->f_378) + ((int32_t)((uint32_t)((struct o_1021ad50_1 *)self)->f_370)) * XI_BY(72, 80)));
    E_1021b013:;
        t50 = ((((((struct o_1021ad50_v406 *)eax)->f_10 + 1u) << 0x16u) ^ (*((uint32_t *)esi))) & 0x3c00000u) ^ (*((uint32_t *)esi));
        *((uint32_t *)esi) = t50;
        t51 = (((((struct o_1021ad50_v406 *)eax)->f_c << 0x11u) ^ t50) & 0x3e0000u) ^ t50;
        *((uint32_t *)esi) = t51;
        t52 = (((((struct o_1021ad50_v406 *)eax)->f_8 << 0xcu) ^ t51) & 0x1f000u) ^ t51;
        *((uint32_t *)esi) = t52;
        t53 = (((((struct o_1021ad50_v406 *)eax)->f_4 << 6u) ^ t52) & 0xfc0u) ^ t52;
        *((uint32_t *)esi) = t53;
        t54 = ((((struct o_1021ad50_v406 *)eax)->f_0 ^ t53) & 0x3fu) ^ t53;
        *((uint32_t *)esi) = t54;
    }
E_1021b079:;
    t56 = (uint32_t)((struct o_1021ad50_1 *)self)->f_370 + 1u;
    ((struct o_1021ad50_1 *)self)->f_370 = t56;
    if (ebp != 1u)
    {
        ebp = (uint32_t)ebp - 1u;
        goto L_1021afda;
    }
E_1021b08d:;
    ebp = l_70.f_0;
    loc_74 = l_74;
L_1021b091:;
E_1021b091:;
    t57 = (uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)(((struct o_1021ad50_1 *)self)->f_378) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)edi)) * XI_BY(72, 80))));
    l_88.f_0 = t57;
    t58 = *(uintptr_t *)((unsigned char *)(((struct o_1021ad50_1 *)self)->f_378) + ((int32_t)((uint32_t)edi)) * XI_BY(72, 80));
    l_8c.f_0 = (uint32_t)((uint16_t)t57);
    l_90.f_0 = (uint32_t)((uint32_t)t58 & 0x3fu);
    t59 = ((uint32_t)t58 >> 6u) & 0x3fu;
    l_94.f_0 = t59;
    t60 = ((uint32_t)t58 >> 0xcu) & 0x1fu;
    l_98.f_0 = t60;
    t61 = ((uint32_t)t58 >> 0x11u) & 0x1fu;
    l_9c.f_0 = t61;
    t62 = ((uint32_t)t58 >> 0x16u) & 0xfu;
    l_a0.f_0 = t62;
    l_a4.f_0 = (uintptr_t)(&g_10385de0);
    l_a8.f_0 = (uintptr_t)(&l_40);
    *out_ebx = self;
    *out_eax = (uintptr_t)(&l_40);
    *out_ecx = t60;
    *out_edx = t61;
    {
        l_a0.f_0 = t62;
        l_9c.f_0 = t61;
        l_98.f_0 = t60;
        pnx_callee_eax = (*out_eax);
        t63 = ((uint32_t)fn_10312031(-172, 0x0u, (*out_ecx), (uintptr_t)(&l_40), (uintptr_t)(&g_10385de0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_40), (uintptr_t)(&g_10385de0)));
    }
    t64 = (uint32_t)(*out_ecx);
    t65 = (uint32_t)(*out_edx);
    t66 = ((struct o_1021ad50_1 *)self)->a_0[0].f_3c_2;
    t67 = ((struct o_1021ad50_1 *)self)->a_0[0].f_60_2;
    t68 = ((struct o_1021ad50_1 *)self)->a_0[0].f_62_2;
    l_60.f_0_2 = (uint16_t)((uint16_t)(t66 + t67));
    t69 = ((struct o_1021ad50_1 *)self)->a_0[0].f_68_2;
    t70 = ((struct o_1021ad50_1 *)self)->a_0[0].f_3e_2;
    ((struct o_102e5039_v51 *)((unsigned char *)&l_60.f_0_4 + 2))->f_0_2 = (uint16_t)((uint16_t)(((uint16_t)ebp) + ((uint16_t)t68)));
    l_88.f_0 = self + 0x52u;
    ((struct o_100bdbe0_2 *)&l_60.a_4[1])->f_0_2 = (uint16_t)((uint16_t)(((t64 & 0xffff0000u) | ((uint16_t)(t69 - t70))) - ((t63 & 0xffff0000u) | t66)));
    l_8c.f_0 = (uintptr_t)(&l_40);
    l_90.f_0 = self;
    ((struct o_100bdbe0_2 *)&l_60.a_4[0])->f_0_2 = (uint16_t)((uint16_t)t66);
    *((uint16_t *)((unsigned char *)&l_60.a_4[0] + 2)) = (uint16_t)((uint16_t)ebp);
    ((struct o_10008020_v122 *)((unsigned char *)&l_60.a_4[1] + 2))->f_0_2 = (uint16_t)0u;
    *out_edx = (uintptr_t)(&l_40);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(&l_60);
        ((XI_AT(-148) FaqWndTextBox_DrawString(self, (uintptr_t)(&l_40), self + 0x52u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t71 = (*out_edx);
    if (edi == (uint32_t)((int16_t)((struct o_1021ad50_1 *)self)->a_0[0].f_14_2))
    {
        eax = (uint32_t)((int16_t)((struct o_1021ad50_1 *)self)->a_0[0].f_14_2);
        edx = t71;
    E_1021b13d:;
        if (((struct o_1021ad50_1 *)self)->f_2ac != 0u)
        {
            ecx = ((struct o_1021ad50_1 *)self)->f_2ac;
        E_1021b149:;
            t72 = ((struct o_1021ad50_1 *)self)->a_0[0].f_62_2;
            t73 = ((struct o_1021ad50_1 *)self)->a_0[0].f_60_2;
            l_50.f_0_2 = (uint16_t)((uint16_t)t73);
            *((uint16_t *)((unsigned char *)&l_50.f_0_4 + 2)) = (uint16_t)((uint16_t)(((uint16_t)ebp) + t72));
            l_88.f_0 = 0u;
            l_8c.f_0 = 0u;
            l_90.f_0 = 0x80808080u;
            t74 = (uint32_t)((int16_t)(((uint16_t)ebp) + t72));
            l_94.f_0 = t74;
            l_98.f_0 = (uint32_t)((uint32_t)((int16_t)t73));
            ((struct o_100bdbe0_2 *)&l_50.a_4[0])->f_0_2 = (uint16_t)0u;
            *((uint16_t *)((unsigned char *)&l_50.a_4[0] + 2)) = (uint16_t)((uint16_t)ebp);
            ((struct o_100bdbe0_2 *)&l_50.a_4[1])->f_0_2 = (uint16_t)0x64u;
            *((uint16_t *)((unsigned char *)&l_50.a_4[1] + 2)) = (uint16_t)0u;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-156) YmMenuShape_Draw(0u, ecx, 0u, (uint32_t)((int16_t)t73), t74, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
        }
    }
E_1021b188:;
    t75 = (uint32_t)ebp + ((struct o_10008020_v122 *)((unsigned char *)&l_60.a_4[1] + 2))->f_0_4;
    l_70.f_0 = t75;
    if (((int32_t)(((struct o_1021ad50_1 *)self)->a_0[0].f_38_2 + ((uint32_t)((int16_t)(((struct o_10008020_v122 *)((unsigned char *)&l_60.a_4[1] + 2))->f_0_4 + ((struct o_102e5039_v51 *)((unsigned char *)&l_60.f_0_4 + 2))->f_0_4))))) > ((int16_t)(((struct o_1021ad50_1 *)self)->a_0[0].f_54_2 + ((struct o_1021ad50_1 *)self)->a_0[0].f_5c_2)))
    {
        goto L_1021b1c5;
    }
    ecx = (((struct o_102e5039_v51 *)((unsigned char *)&l_60.f_0_4 + 2))->f_0_4 & 0xffff0000u) | ((uint16_t)(((struct o_1021ad50_1 *)self)->a_0[0].f_54_2 + ((struct o_1021ad50_1 *)self)->a_0[0].f_5c_2));
    edx = ((struct o_1021ad50_1 *)self)->a_0[0].f_38_2 + ((uint32_t)((int16_t)(((struct o_10008020_v122 *)((unsigned char *)&l_60.a_4[1] + 2))->f_0_4 + ((struct o_102e5039_v51 *)((unsigned char *)&l_60.f_0_4 + 2))->f_0_4)));
    ebp = t75;
    loc_70 = t75;
E_1021b1b2:;
    t76 = l_74 + 1u;
    l_74 = t76;
    loc_74 = t76;
    goto L_1021af14;
L_1021b1bb:;
E_1021b1bb:;
    ((struct o_1021ad50_1 *)self)->f_374 = 0u;
L_1021b1c5:;
E_1021b1c5:;
    *out_ebx = l_78.f_0;
    *out_esi = l_80.f_0;
    *out_edi = l_84.f_0;
    *out_ebp = l_7c.f_0;
    return;
}

#undef fn_10312031
#undef l_40
#undef l_50
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_onFileViewDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) FaqWndMainW_onFileViewDraw(((a0) == 0x1021ad69u ? 1u : (a0) == 0x1021adc8u ? 2u : (a0) == 0x1021ae42u ? 3u : (a0) == 0x1021ae4eu ? 4u : (a0) == 0x1021ae8du ? 5u : (a0) == 0x1021aea1u ? 6u : (a0) == 0x1021aea9u ? 7u : (a0) == 0x1021aeb3u ? 8u : (a0) == 0x1021aebcu ? 9u : (a0) == 0x1021aec0u ? 10u : (a0) == 0x1021af14u ? 11u : (a0) == 0x1021af30u ? 12u : (a0) == 0x1021af3au ? 13u : (a0) == 0x1021af48u ? 14u : (a0) == 0x1021af67u ? 15u : (a0) == 0x1021af71u ? 16u : (a0) == 0x1021afa4u ? 17u : (a0) == 0x1021afd8u ? 18u : (a0) == 0x1021afdau ? 19u : (a0) == 0x1021b013u ? 20u : (a0) == 0x1021b06bu ? 21u : (a0) == 0x1021b079u ? 22u : (a0) == 0x1021b08du ? 23u : (a0) == 0x1021b091u ? 24u : (a0) == 0x1021b13du ? 25u : (a0) == 0x1021b149u ? 26u : (a0) == 0x1021b188u ? 27u : (a0) == 0x1021b1b2u ? 28u : (a0) == 0x1021b1bbu ? 29u : (a0) == 0x1021b1c5u ? 30u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
