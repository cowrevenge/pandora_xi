/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102036f0 */
#define XI_TYPED
#include "menu_raid2_fn_102036f0_102036f0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "FsTextInput_fn_10202d10_10202d10.h"
#include "menu_raid2_fn_10202c20_10202c20.h"
#include "menu_raid2_fn_10202f00_10202f00.h"
#include "menu_raid2_fn_10202fe0_10202fe0.h"
#include "menu_raid2_fn_10203570_10203570.h"
#include "menu_raid2_fn_102035c0_102035c0.h"
#include "menu_raid2_fn_10203630_10203630.h"
#include "menu_raid2_fn_10203680_10203680.h"

/* not converted yet: CTkMenuMng_CTkMenuMng_OpenDrawMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CTkMenuMng_OpenDrawMenu_1015e530.h"
#ifdef XI_STACK
#define CTkMenuMng_CTkMenuMng_OpenDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_OpenDrawMenu)((a0), (struct CTkMenuMng *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define CTkMenuMng_CTkMenuMng_OpenDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_OpenDrawMenu)((a0), (struct CTkMenuMng *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t CTkMenuMng_CTkMenuMng_OpenDrawMenu(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMenuMng_CTkMenuMng_OpenDrawMenu(sp, ...) (CTkMenuMng_CTkMenuMng_OpenDrawMenu)(__VA_ARGS__)
#endif
uintptr_t menu_raid2_fn_102036f0(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uint32_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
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
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uint32_t t58;
    uint32_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uint32_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10203721;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10203728;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020372c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10203758;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10203789;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020378d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102037b9;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102037ea;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102037f7;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102037fb;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020381a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10203837;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020383f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10203855;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020385f;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020386c;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10203879;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10203882;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1020389b;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102038b5;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102038be;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102038d4;
        case 23:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102038db;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102038e2;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102038ea;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102038ef;
        default:
            break;
    }
    *out_edx = g_106643e0;
    t1 = g_106643e0;
    t2 = g_106643fc;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (menu_raid2_fn_10202c20(&pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t4 = (*out_edx);
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 8u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = t4;
        loc_4 = ((uint32_t)self & 0xffffff00u) | ((uint8_t)t3);
        goto L_102038ef;
    }
    edx = t4;
    ebx = ((uint32_t)t2 & 0xffffff00u) | (t2 != 0);
    edi = t1;
    loc_4 = ((uint32_t)self & 0xffffff00u) | ((uint8_t)t3);
E_10203721:;
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 1:
            goto L_10203728;
        case 0:
            goto L_10203789;
        case 8:
            goto L_102037ea;
        case 4:
            goto L_1020385f;
        case 5:
            goto L_102038db;
        case 2:
            ;
        case 3:
            ;
        case 6:
            ;
        case 7:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            goto L_102038ef;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10203728:;
E_10203728:;
    if (((uint8_t)ebx) == 0u)
    {
    E_10203758:;
        t65 = (uint32_t)((int8_t)g_106643f3);
        t66 = (uint32_t)((int8_t)g_106643f4);
        *out_ebx = ebx;
        *out_eax = t66;
        t67 = menu_raid2_fn_10203630(((void *)(*out_ecx)), loc_4, edx, t66, t65, edx, out_ecx, out_edx);
        g_106643e0 = t67;
        *out_edx = *((uintptr_t *)self);
        t68 = *((uintptr_t *)self);
        t69 = XI_CALL_AT(-16, (uintptr_t)((struct o_102036f0_v169 *)t68)->f_48, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)t67, (uintptr_t)1u);
        t70 = (*out_ecx);
        t71 = (*out_edx);
        eax = t69;
        ecx = t70;
        edx = t71;
    }
    else
    {
    E_1020372c:;
        t58 = (uint32_t)((int8_t)g_106643f5);
        t59 = (uint32_t)((int8_t)g_106643f6);
        *out_ebx = ebx;
        *out_eax = t58;
        t60 = menu_raid2_fn_10203680(edx, t59, t58, (*out_ebx), (*out_edx), out_edx);
        g_106643e0 = t60;
        *out_edx = *((uintptr_t *)self);
        t61 = *((uintptr_t *)self);
        t62 = XI_CALL_AT(-16, (uintptr_t)((struct o_102036f0_v169 *)t61)->f_48, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)t60, (uintptr_t)1u);
        t63 = (uintptr_t)((void *)(*out_ecx));
        t64 = (*out_edx);
        eax = t62;
        ecx = t63;
        edx = t64;
    }
L_102038e2:;
E_102038e2:;
    if (g_106643e0 != edi)
    {
    E_102038ea:;
        *out_eax = eax;
        *out_edx = edx;
        t72 = (XI_AT(-20) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t73 = (*out_edx);
        eax = t72;
        edx = t73;
    }
L_102038ef:;
E_102038ef:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10203789:;
E_10203789:;
    if (((uint8_t)ebx) == 0u)
    {
    E_102037b9:;
        t51 = (uint32_t)((int8_t)g_106643f3);
        t52 = (uint32_t)((int8_t)g_106643f4);
        *out_ebx = ebx;
        *out_eax = t52;
        t53 = menu_raid2_fn_10203570(((void *)(*out_ecx)), loc_4, edx, t52, t51, edx, &pnx_callee_eax, out_edx);
        g_106643e0 = t53;
        *out_edx = *((uintptr_t *)self);
        t54 = *((uintptr_t *)self);
        t55 = XI_CALL_AT(-16, (uintptr_t)((struct o_102036f0_v169 *)t54)->f_48, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)t53, (uintptr_t)1u);
        t56 = (uintptr_t)((void *)(*out_ecx));
        t57 = (*out_edx);
        eax = t55;
        ecx = t56;
        edx = t57;
    }
    else
    {
    E_1020378d:;
        t44 = (uint32_t)((int8_t)g_106643f5);
        t45 = (uint32_t)((int8_t)g_106643f6);
        *out_ebx = ebx;
        *out_eax = t44;
        t46 = menu_raid2_fn_102035c0(edx, t45, t44, (*out_ebx), (*out_edx), out_edx);
        g_106643e0 = t46;
        *out_edx = *((uintptr_t *)self);
        t47 = *((uintptr_t *)self);
        t48 = XI_CALL_AT(-16, (uintptr_t)((struct o_102036f0_v169 *)t47)->f_48, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)t46, (uintptr_t)1u);
        t49 = (uintptr_t)((void *)(*out_ecx));
        t50 = (*out_edx);
        eax = t48;
        ecx = t49;
        edx = t50;
    }
    goto L_102038e2;
L_102037ea:;
E_102037ea:;
    if (g_106643e4 == 0)
    {
        eax = g_106643e4;
        goto L_102038ef;
    }
E_102037f7:;
    if (((uint8_t)ebx) == 0u)
    {
    E_1020381a:;
        t38 = (uint32_t)((int8_t)g_106643f3);
        t39 = (uint32_t)((int8_t)g_106643f4);
        *out_eax = (uint32_t)((int16_t)arg2);
        *out_edx = *((uintptr_t *)self);
        t40 = *((uintptr_t *)self);
        t41 = XI_CALL_AT(-16, (uintptr_t)((struct o_102036f0_v169 *)t40)->f_44, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)((uint32_t)((int16_t)arg2)), (uintptr_t)t39, (uintptr_t)t38);
        t42 = (uintptr_t)((void *)(*out_ecx));
        t43 = (*out_edx);
        eax = t41;
        ecx = t42;
        edx = t43;
    }
    else
    {
    E_102037fb:;
        t32 = (uint32_t)((int8_t)g_106643f5);
        t33 = (uint32_t)((int8_t)g_106643f6);
        *out_eax = *((uintptr_t *)self);
        *out_edx = t33;
        t34 = *((uintptr_t *)self);
        t35 = XI_CALL_AT(-16, (uintptr_t)((struct o_102036f0_v169 *)t34)->f_44, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)((uint32_t)((int16_t)arg2)), (uintptr_t)t33, (uintptr_t)t32);
        t36 = (uintptr_t)((void *)(*out_ecx));
        t37 = (*out_edx);
        eax = t35;
        ecx = t36;
        edx = t37;
    }
E_10203837:;
    if (((int32_t)eax) >= 0)
    {
    E_1020383f:;
        if (((struct o_10663b52 *)&g_10663ad8.p_7a)->a_0[(int32_t)((uint32_t)eax)].f_0 == 0u)
        {
            ecx = ((uint32_t)eax << 5u) - (uint32_t)eax;
            edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10663b52 *)&g_10663ad8.p_7a)->a_0[(int32_t)((uint32_t)eax)].f_0;
        }
        else
        {
            ecx = ((uint32_t)eax << 5u) - (uint32_t)eax;
            edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10663b52 *)&g_10663ad8.p_7a)->a_0[(int32_t)((uint32_t)eax)].f_0;
        E_10203855:;
            g_106643e0 = eax;
        }
    }
    goto L_102038e2;
L_1020385f:;
E_1020385f:;
    if (g_106643e4 == 0)
    {
        eax = g_106643e4;
        goto L_102038ef;
    }
    eax = g_106643e4;
E_1020386c:;
    *out_eax = (uintptr_t)((struct o_10076ab0_v1962 *)eax);
    *out_edx = edx;
    {
        l_14.f_0 = 0u;
        pnx_callee_eax = (uintptr_t)((struct o_10076ab0_v1962 *)(*out_eax));
        t9 = (uint32_t)(XI_AT(-24) menu_raid2_fn_10202fe0(0u, (void *)self, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (((uint8_t)t9) == 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
    }
    else
    {
        ecx = t10;
        edx = t11;
    E_10203879:;
        if (g_106643ec == 0)
        {
            eax = g_106643ec;
            goto L_102038d4;
        }
        eax = g_106643ec;
    E_10203882:;
        t12 = ((struct o_10202f00_v41 *)eax)->a_0[0].f_8_4;
        *out_eax = (uintptr_t)((struct o_10202f00_v41 *)eax);
        t13 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t12, 1u, t12, out_edx);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        if (g_106643f0 == 0u)
        {
            eax = ((uint32_t)t13 & 0xffffff00u) | g_106643f0;
            ecx = t14;
            edx = t15;
            goto L_102038b5;
        }
        edx = t15;
    E_1020389b:;
        t16 = ((struct o_n22485 *)g_106643ec)->a_0[0].f_8_4;
        *out_ebx = ebx;
        *out_edx = edx;
        t17 = g_106643ec;
        t18 = CTkMenuMng_CTkMenuMng_OpenDrawMenu(-24, 0x0u, (uintptr_t)(&g_10621838), t17, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), t16, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t16);
        t19 = (*out_ecx);
        t20 = (*out_edx);
        *out_ecx = t19;
        *out_edx = t20;
        t21 = (XI_AT(-20) FsTextInput_fn_10202d10((*out_eax), out_ecx, out_edx));
        t22 = (*out_ecx);
        t23 = (*out_edx);
        eax = t21;
        ecx = t22;
        edx = t23;
    }
    goto L_102038e2;
L_102038b5:;
E_102038b5:;
    if (g_106643f1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_106643f1;
    }
    else
    {
    E_102038be:;
        t24 = ((struct o_n22485 *)g_106643ec)->a_0[0].f_8_4;
        *out_edx = g_106643ec;
        t25 = g_106643ec;
        t26 = (XI_AT(-28) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t24, 1u, t24, (*out_edx), &pnx_callee_eax, out_edx));
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
    }
L_102038d4:;
E_102038d4:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t29 = (XI_AT(-20) FsTextInput_fn_10202d10((*out_eax), out_ecx, out_edx));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
    goto L_102038e2;
L_102038db:;
E_102038db:;
    *out_ebx = ebx;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebx;
        pnx_callee_eax = (uintptr_t)((struct o_1015f3e0_v733 *)(*out_eax));
        t6 = ((XI_AT(-20) menu_raid2_fn_10202f00(0u, (void *)self, reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
    goto L_102038e2;
    return 0u;
}

#undef CTkMenuMng_CTkMenuMng_OpenDrawMenu
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_raid2_fn_102036f0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a11) menu_raid2_fn_102036f0(((a0) == 0x10203721u ? 1u : (a0) == 0x10203728u ? 2u : (a0) == 0x1020372cu ? 3u : (a0) == 0x10203758u ? 4u : (a0) == 0x10203789u ? 5u : (a0) == 0x1020378du ? 6u : (a0) == 0x102037b9u ? 7u : (a0) == 0x102037eau ? 8u : (a0) == 0x102037f7u ? 9u : (a0) == 0x102037fbu ? 10u : (a0) == 0x1020381au ? 11u : (a0) == 0x10203837u ? 12u : (a0) == 0x1020383fu ? 13u : (a0) == 0x10203855u ? 14u : (a0) == 0x1020385fu ? 15u : (a0) == 0x1020386cu ? 16u : (a0) == 0x10203879u ? 17u : (a0) == 0x10203882u ? 18u : (a0) == 0x1020389bu ? 19u : (a0) == 0x102038b5u ? 20u : (a0) == 0x102038beu ? 21u : (a0) == 0x102038d4u ? 22u : (a0) == 0x102038dbu ? 23u : (a0) == 0x102038e2u ? 24u : (a0) == 0x102038eau ? 25u : (a0) == 0x102038efu ? 26u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
