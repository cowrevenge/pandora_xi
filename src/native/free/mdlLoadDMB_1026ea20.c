/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026ea20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "mdlLoadDMB_1026ea20.h"
#include "Mdl_UpdateSlotFlags_102703e0.h"
#include "Mdl_do_sqmdModelShow_10273830.h"
#include "Mdl_obj_items_102705f0.h"
#include "SceneCamera_ApplySceneToModel_10273700.h"
#include "sqTimerNow_102750b0.h"
#include "sqmdIOLoadByFormat_1028bd30.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
uint32_t mdlLoadDMB(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t arg3, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    struct o_1024d6d0_v37 *t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uint32_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uint32_t t70;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1026ea28;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026ea32;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026ea3b;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026ea42;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026ea51;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026ea64;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026ea75;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026ea85;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026ea96;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026eaa7;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026eab7;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026eac8;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026eadc;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026eaf4;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026eb05;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026eb15;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026eb26;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026eb37;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026eb47;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026eb58;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026eb6c;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026eb7c;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026eb7f;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026eb8a;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026eb92;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026ebac;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026ebb6;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026ebc0;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026ebca;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026ebd1;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026ebf2;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1026ebfc;
        default:
            break;
    }
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-16) sqTimerNow(0u, self, in_edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1026ea28:;
    *out_ebx = arg1;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        t4 = ((XI_AT(-20) sqmdIOLoadByFormat((struct o_1026ea20_2 *)arg1, 0u, 0u, reg_ebp, (*out_ebx), (*out_edi), (uint32_t)(*out_esi), 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1024d6d0_v37 *)pnx_callee_eax));
    }
    t5 = (*out_edx);
    eax = (uintptr_t)t4;
    edx = t5;
E_1026ea32:;
    if (((struct o_1024d6d0_v37 *)eax) != 0)
    {
        edi = (uintptr_t)((struct o_1024d6d0_v37 *)eax);
        goto L_1026ea42;
    }
E_1026ea3b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0xffffffffu;
L_1026ea42:;
E_1026ea42:;
    if ((((uint32_t)((struct o_1026ea20_v195 *)edi)->f_a8 >> 8u) & 2u) == 0u)
    {
        eax = ((struct o_1026ea20_v195 *)edi)->f_a8;
    }
    else
    {
    E_1026ea51:;
        t6 = ((struct o_1026ea20_v197 *)edi)->f_48;
        t7 = ((struct o_1026ea20_v197 *)edi)->f_44;
        *out_ebx = arg1;
        *out_eax = t6;
        *out_ecx = t7;
        {
            l_18.f_0 = arg1;
            t8 = sq_debug_printf(-32, (uintptr_t)(&g_103b199c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b199c));
        }
        t9 = (*out_ecx);
        eax = t8;
        ecx = t9;
    E_1026ea64:;
        *out_ebx = arg1;
        *out_ecx = ecx;
        *out_edx = g_109a274c;
        t10 = g_109a274c;
        {
            l_20.f_0 = t10;
            sq_debug_printf(-40, (uintptr_t)(&g_103b1984), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b1984));
        }
        t11 = (*out_ecx);
        t12 = (*out_edx);
        ecx = t11;
        edx = t12;
    E_1026ea75:;
        *out_ebx = arg1;
        *out_eax = g_109a2784;
        *out_edx = edx;
        t13 = g_109a2784;
        {
            l_28.f_0 = t13;
            t14 = sq_debug_printf(-48, (uintptr_t)(&g_103b196c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b196c));
        }
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    E_1026ea85:;
        *out_ebx = arg1;
        *out_eax = eax;
        *out_ecx = g_109a2770;
        t16 = g_109a2770;
        {
            l_30.f_0 = t16;
            t17 = sq_debug_printf(-56, (uintptr_t)(&g_103b1954), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b1954));
        }
        t18 = (*out_ecx);
        eax = t17;
        ecx = t18;
    E_1026ea96:;
        *out_ebx = arg1;
        *out_ecx = ecx;
        *out_edx = g_109a2774;
        t19 = g_109a2774;
        {
            l_38.f_0 = t19;
            sq_debug_printf(-64, (uintptr_t)(&g_103b193c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b193c));
        }
        t20 = (*out_ecx);
        t21 = (*out_edx);
        ecx = t20;
        edx = t21;
    E_1026eaa7:;
        *out_ebx = arg1;
        *out_eax = g_109a2778;
        *out_edx = edx;
        t22 = g_109a2778;
        {
            l_40.f_0 = t22;
            t23 = sq_debug_printf(-72, (uintptr_t)(&g_103b1924), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b1924));
        }
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    E_1026eab7:;
        *out_ebx = arg1;
        *out_eax = eax;
        *out_ecx = g_109a277c;
        t25 = g_109a277c;
        {
            l_48.f_0 = t25;
            t26 = sq_debug_printf(-80, (uintptr_t)(&g_103b190c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b190c));
        }
        t27 = (*out_ecx);
        eax = t26;
        ecx = t27;
    E_1026eac8:;
        *out_ebx = arg1;
        *out_edx = g_109a2780;
        t28 = g_109a2780;
        {
            l_10.f_0 = t28;
            sq_debug_printf(-24, (uintptr_t)(&g_103b18f4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b18f4));
        }
        t29 = (*out_edx);
        edx = t29;
    E_1026eadc:;
        t30 = g_109a2750 + g_109a2754;
        *out_ebx = arg1;
        *out_eax = t30;
        *out_ecx = g_109a2750;
        t31 = g_109a2750;
        {
            l_18.f_0 = t30;
            t32 = sq_debug_printf(-32, (uintptr_t)(&g_103b18dc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b18dc));
        }
        t33 = (*out_ecx);
        eax = t32;
        ecx = t33;
    E_1026eaf4:;
        *out_ebx = arg1;
        *out_ecx = ecx;
        *out_edx = g_109a2750;
        t34 = g_109a2750;
        {
            l_20.f_0 = t34;
            sq_debug_printf(-40, (uintptr_t)(&g_103b18c4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b18c4));
        }
        t35 = (*out_ecx);
        t36 = (*out_edx);
        ecx = t35;
        edx = t36;
    E_1026eb05:;
        *out_ebx = arg1;
        *out_eax = g_109a2754;
        *out_edx = edx;
        t37 = g_109a2754;
        {
            l_28.f_0 = t37;
            t38 = sq_debug_printf(-48, (uintptr_t)(&g_103b18ac), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b18ac));
        }
        t39 = (*out_edx);
        eax = t38;
        edx = t39;
    E_1026eb15:;
        *out_ebx = arg1;
        *out_eax = eax;
        *out_ecx = g_109a2758;
        t40 = g_109a2758;
        {
            l_30.f_0 = t40;
            t41 = sq_debug_printf(-56, (uintptr_t)(&g_103b1894), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b1894));
        }
        t42 = (*out_ecx);
        eax = t41;
        ecx = t42;
    E_1026eb26:;
        *out_ebx = arg1;
        *out_ecx = ecx;
        *out_edx = g_109a275c;
        t43 = g_109a275c;
        {
            l_38.f_0 = t43;
            sq_debug_printf(-64, (uintptr_t)(&g_103b187c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b187c));
        }
        t44 = (*out_ecx);
        t45 = (*out_edx);
        ecx = t44;
        edx = t45;
    E_1026eb37:;
        *out_ebx = arg1;
        *out_eax = g_109a276c;
        *out_edx = edx;
        t46 = g_109a276c;
        {
            l_40.f_0 = t46;
            t47 = sq_debug_printf(-72, (uintptr_t)(&g_103b1864), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b1864));
        }
        t48 = (*out_edx);
        eax = t47;
        edx = t48;
    E_1026eb47:;
        *out_ebx = arg1;
        *out_eax = eax;
        *out_ecx = g_109a2760;
        t49 = g_109a2760;
        {
            l_48.f_0 = t49;
            t50 = sq_debug_printf(-80, (uintptr_t)(&g_103b184c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b184c));
        }
        t51 = (*out_ecx);
        eax = t50;
        ecx = t51;
    E_1026eb58:;
        *out_ebx = arg1;
        *out_ecx = ecx;
        *out_edx = g_109a2764;
        t52 = g_109a2764;
        {
            l_10.f_0 = t52;
            sq_debug_printf(-24, (uintptr_t)(&g_103b1834), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b1834));
        }
        t53 = (*out_ecx);
        t54 = (*out_edx);
        ecx = t53;
        edx = t54;
    E_1026eb6c:;
        *out_ebx = arg1;
        *out_eax = g_109a2768;
        *out_edx = edx;
        t55 = g_109a2768;
        {
            l_18.f_0 = t55;
            t56 = sq_debug_printf(-32, (uintptr_t)(&g_103b181c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b181c));
        }
        t57 = (*out_edx);
        eax = t56;
        edx = t57;
    E_1026eb7c:;
    }
E_1026eb7f:;
    *out_eax = eax;
    *out_ecx = arg3;
    *out_edx = edx;
    t58 = ((XI_AT(-24) SceneCamera_ApplySceneToModel((void *)(*out_ecx), ((struct o_1024d6d0_v37 *)edi), arg3, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t59 = (*out_ecx);
    t60 = (*out_edx);
    eax = t58;
    ecx = t59;
    edx = t60;
E_1026eb8a:;
    *out_ebx = arg1;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-32) Mdl_do_sqmdModelShow(0u, ((void *)(*out_ecx)), (struct o_10273830_2 *)edi, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_esi), (struct o_10273830_11 *)edi, 1u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t61 = (*out_edx);
    edx = t61;
E_1026eb92:;
    t62 = (uint32_t)g_1099aecc + 1u;
    t63 = g_1099aec8;
    t64 = g_1099aecc;
    g_1099aecc = t62;
    if (((int32_t)((uint32_t)t64 + 1u)) <= ((int32_t)t63))
    {
        eax = t62;
        ecx = t63;
        esi = t64;
        goto L_1026ebc0;
    }
    eax = t62;
    ecx = t63;
E_1026ebac:;
    *out_ebx = arg1;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_c.f_0 = in_edi;
        t65 = sq_debug_printf(-20, (uintptr_t)(&g_103b17e8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b17e8));
    }
    t66 = (*out_edx);
    eax = t65;
    edx = t66;
E_1026ebb6:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0xffffffffu;
L_1026ebc0:;
E_1026ebc0:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t67 = Mdl_UpdateSlotFlags(esi, 6u, 1u);
    t68 = (*out_ecx);
    t69 = (*out_edx);
    eax = t67;
    ecx = t68;
    edx = t69;
    loc_18 = esi;
E_1026ebca:;
    {
        l_18.f_0 = loc_18;
        l_14.f_0 = 6u;
        l_10.f_0 = 1u;
        l_c.f_0 = in_edi;
        (XI_AT(-36) Mdl_obj_items(esi, (struct o_102705f0_1 *)((struct o_1026ea20_v430 *)edi), (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (uint32_t)(*out_esi), out_ecx, out_edx));
    }
E_1026ebd1:;
    eax = (uint32_t)esi * 0xacu;
    ecx = arg1;
    edx = g_1099aed0;
    esi = (uintptr_t)(((unsigned char *)g_1099aed0 + 4 + ((int32_t)((uint32_t)esi)) * XI_BY(172, 212)));
L_1026ebf2:;
E_1026ebf2:;
    t70 = *((uint8_t *)ecx);
    *((uint8_t *)esi) = (uint8_t)((uint8_t)t70);
    if (((uint8_t)t70) != 0u)
    {
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = ((uint32_t)edx & 0xffffff00u) | t70;
        esi = (uintptr_t)(((uint8_t *)esi) + (1));
        goto L_1026ebf2;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | t70;
E_1026ebfc:;
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_1099aed0 + XI_BY(0xa8, 0xcc) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) = (uint32_t)(uintptr_t)((struct o_1024d6d0_v37 *)edi);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_20
#undef l_28
#undef l_30
#undef l_38
#undef l_4
#undef l_40
#undef l_48
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define mdlLoadDMB(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) mdlLoadDMB(((a0) == 0x1026ea28u ? 1u : (a0) == 0x1026ea32u ? 2u : (a0) == 0x1026ea3bu ? 3u : (a0) == 0x1026ea42u ? 4u : (a0) == 0x1026ea51u ? 5u : (a0) == 0x1026ea64u ? 6u : (a0) == 0x1026ea75u ? 7u : (a0) == 0x1026ea85u ? 8u : (a0) == 0x1026ea96u ? 9u : (a0) == 0x1026eaa7u ? 10u : (a0) == 0x1026eab7u ? 11u : (a0) == 0x1026eac8u ? 12u : (a0) == 0x1026eadcu ? 13u : (a0) == 0x1026eaf4u ? 14u : (a0) == 0x1026eb05u ? 15u : (a0) == 0x1026eb15u ? 16u : (a0) == 0x1026eb26u ? 17u : (a0) == 0x1026eb37u ? 18u : (a0) == 0x1026eb47u ? 19u : (a0) == 0x1026eb58u ? 20u : (a0) == 0x1026eb6cu ? 21u : (a0) == 0x1026eb7cu ? 22u : (a0) == 0x1026eb7fu ? 23u : (a0) == 0x1026eb8au ? 24u : (a0) == 0x1026eb92u ? 25u : (a0) == 0x1026ebacu ? 26u : (a0) == 0x1026ebb6u ? 27u : (a0) == 0x1026ebc0u ? 28u : (a0) == 0x1026ebcau ? 29u : (a0) == 0x1026ebd1u ? 30u : (a0) == 0x1026ebf2u ? 31u : (a0) == 0x1026ebfcu ? 32u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
