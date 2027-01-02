/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012d2b0 */
#define XI_TYPED
#include "CTkChat_OnKeyDown_1012d2b0.h"
#include "CTkChat_scroll_lines_1012d210.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsAcquaintanceContainer_getTellPerson_1018d950.h"
#include "FsPreParser_setDefaultHeader_101ad670.h"
#include "YmSePlayBeep_10037c50.h"
#include "gcGroupComlinkActiveGet_100e9730.h"
#include "player_get_linkshell_id_100e3730.h"

uintptr_t CTkChat_OnKeyDown(uint32_t pnx_entry, struct o_1012d2b0_1 *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_1012d2b0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    struct o_10076ff0_v1707 *t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_1012d2b0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d2ca;
        case 2:
            eax = (*out_eax);
            self = ((struct o_1012d2b0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d2d1;
        case 3:
            self = ((struct o_1012d2b0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d2de;
        case 4:
            ecx = (uintptr_t)((struct o_1012d2b0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d2e5;
        case 5:
            eax = (*out_eax);
            self = ((struct o_1012d2b0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d2ee;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1012d2b0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d2f7;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1012d2b0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d300;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1012d2b0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d305;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1012d2b0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d319;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1012d2b0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d32c;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1012d2b0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d341;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1012d2b0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d34b;
        case 13:
            eax = (*out_eax);
            self = ((struct o_1012d2b0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d353;
        case 14:
            ecx = (uintptr_t)((struct o_1012d2b0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d35a;
        case 15:
            self = ((struct o_1012d2b0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d360;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1012d2b0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d36a;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1012d2b0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d370;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1012d2b0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d384;
        case 19:
            self = ((struct o_1012d2b0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d38a;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1012d2b0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d394;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1012d2b0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d39a;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1012d2b0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d3ae;
        case 23:
            ecx = (uintptr_t)((struct o_1012d2b0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d3b4;
        case 24:
            ecx = (uintptr_t)((struct o_1012d2b0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d3ba;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1012d2b0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d3be;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1012d2b0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d3c9;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1012d2b0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d3d9;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1012d2b0_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d3e8;
        case 29:
            ecx = (uintptr_t)((struct o_1012d2b0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d3f1;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1012d2b0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012d3f8;
        default:
            break;
    }
    if ((((uint32_t)((int16_t)arg1)) - 3u) > 3u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 3u;
        edx = in_edx;
        goto L_1012d3e8;
    }
E_1012d2ca:;
    switch (((uint32_t)((int16_t)arg1)) - 3u)
    {
        case 2:
            goto L_1012d2d1;
        case 1:
            ;
        case 3:
            eax = ((uint32_t)((int16_t)arg1)) - 3u;
            edx = in_edx;
            goto L_1012d3d9;
        case 0:
            goto L_1012d3f1;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1012d2d1:;
E_1012d2d1:;
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 7u)
    {
        edx = in_edx;
        goto L_1012d3c9;
    }
E_1012d2de:;
    switch (((uint32_t)((int16_t)arg2)) - 1u)
    {
        case 0:
            goto L_1012d2e5;
        case 1:
            goto L_1012d2ee;
        case 2:
            goto L_1012d35a;
        case 3:
            goto L_1012d360;
        case 4:
            goto L_1012d38a;
        case 5:
            goto L_1012d3b4;
        case 6:
            goto L_1012d3ba;
        case 7:
            eax = ((uint32_t)((int16_t)arg2)) - 1u;
            goto L_1012d3f8;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1012d2e5:;
E_1012d2e5:;
    eax = ((uint32_t)((int16_t)arg2)) - 1u;
    edx = in_edx;
    loc_c = 0u;
    loc_10 = 2u;
L_1012d3be:;
E_1012d3be:;
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10080830_17 *)(*out_eax));
        ((XI_AT(-20) FsPreParser_setDefaultHeader(0u, (uintptr_t)g_10662da4, loc_10, loc_c, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t22 = (*out_edx);
    edx = t22;
L_1012d3c9:;
E_1012d3c9:;
    *out_eax = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    *out_edx = edx;
    t23 = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t24 = XI_CALL_AT(-8, (uintptr_t)((struct o_10017f10_v227 *)t23)->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)g_10662d40, (uintptr_t)0u, 1u, (uintptr_t)(&g_103d3c84));
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
L_1012d3d9:;
E_1012d3d9:;
    *out_eax = eax;
    *out_edx = edx;
    t26 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f538), (*out_esi), out_edx));
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
L_1012d3e8:;
E_1012d3e8:;
    self->f_16 = (uint16_t)((uint16_t)arg2);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_1012d2ee:;
E_1012d2ee:;
    if (((uint32_t)((int16_t)self->f_14)) == 0xfffffffdu)
    {
        eax = (uint32_t)((int16_t)self->f_14);
        goto L_1012d353;
    }
    eax = (uint32_t)((int16_t)self->f_14);
E_1012d2f7:;
    if (eax == 0xfffffffeu)
    {
        edx = in_edx;
        goto L_1012d3c9;
    }
E_1012d300:;
    if (eax == 0xffffffffu)
    {
        goto L_1012d319;
    }
E_1012d305:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t15 = (FsAcquaintanceContainer_getTellPerson((struct o_1018d950_0 *)g_1066268c, eax, &pnx_callee_eax), pnx_callee_eax);
    }
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
    loc_c = t15;
    loc_10 = 4u;
    goto L_1012d3be;
L_1012d319:;
E_1012d319:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (CTkInputCtrl_fn_101598b0((struct o_100030c0_v5 *)g_1057876c, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t18 = (*out_edx);
    if (t17 == 0u)
    {
        edx = t18;
        goto L_1012d3c9;
    }
    eax = t17;
    edx = t18;
E_1012d32c:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t19 = (CTkInputCtrl_fn_101598b0((struct o_100030c0_v5 *)g_1057876c, &pnx_callee_eax), ((struct o_10076ff0_v1707 *)pnx_callee_eax));
    }
    t20 = (*out_edx);
    if (t19->f_210 == 0u)
    {
        eax = (uintptr_t)t19;
        edx = t20;
    E_1012d34b:;
        loc_c = (uint32_t)eax + 0x7cu;
        eax = (uint32_t)eax + 0x7cu;
        loc_10 = 4u;
    }
    else
    {
        eax = (uintptr_t)t19;
        edx = t20;
    E_1012d341:;
        loc_c = (uint32_t)eax + 0x214u;
        eax = (uint32_t)eax + 0x214u;
        loc_10 = 4u;
    }
    goto L_1012d3be;
L_1012d353:;
E_1012d353:;
    *out_edx = in_edx;
    (XI_AT(-12) YmSePlayBeep((void **)self, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t21 = (*out_edx);
    edx = t21;
    goto L_1012d3c9;
L_1012d35a:;
E_1012d35a:;
    eax = ((uint32_t)((int16_t)arg2)) - 1u;
    edx = in_edx;
    loc_c = 0u;
    loc_10 = 5u;
    goto L_1012d3be;
L_1012d360:;
E_1012d360:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (player_get_linkshell_id(&pnx_callee_eax), pnx_callee_eax);
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (((uint16_t)t10) == 0u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        goto L_1012d370;
    }
    eax = t10;
    edx = t12;
E_1012d36a:;
    loc_c = 0u;
    loc_10 = 6u;
    goto L_1012d3be;
L_1012d370:;
E_1012d370:;
    *out_eax = eax;
    *out_edx = edx;
    t13 = (uint32_t)gcGroupComlinkActiveGet((uintptr_t)((void *)ecx), 1u, 0, 0, 0u, (*out_eax), out_edx);
    t14 = (*out_edx);
    if (((uint8_t)t13) == 0u)
    {
        edx = t14;
        goto L_1012d3c9;
    }
    eax = t13;
    edx = t14;
E_1012d384:;
    loc_c = 0u;
    loc_10 = 6u;
    goto L_1012d3be;
L_1012d38a:;
E_1012d38a:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (player_get_linkshell_id(&pnx_callee_eax), pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (((uint16_t)t5) == 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        goto L_1012d39a;
    }
    eax = t5;
    edx = t7;
E_1012d394:;
    loc_c = 0u;
    loc_10 = 0xcu;
    goto L_1012d3be;
L_1012d39a:;
E_1012d39a:;
    *out_eax = eax;
    *out_edx = edx;
    t8 = (uint32_t)gcGroupComlinkActiveGet((uintptr_t)((void *)ecx), 2u, 0, 0, 0u, (*out_eax), out_edx);
    t9 = (*out_edx);
    if (((uint8_t)t8) == 0u)
    {
        edx = t9;
        goto L_1012d3c9;
    }
    eax = t8;
    edx = t9;
E_1012d3ae:;
    loc_c = 0u;
    loc_10 = 0xcu;
    goto L_1012d3be;
L_1012d3b4:;
E_1012d3b4:;
    eax = ((uint32_t)((int16_t)arg2)) - 1u;
    edx = in_edx;
    loc_c = 0u;
    loc_10 = 0xbu;
    goto L_1012d3be;
L_1012d3ba:;
E_1012d3ba:;
    eax = ((uint32_t)((int16_t)arg2)) - 1u;
    edx = in_edx;
    loc_c = 0u;
    loc_10 = 3u;
    goto L_1012d3be;
L_1012d3f1:;
E_1012d3f1:;
    if (self->f_16 != 2u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 3u;
        edx = in_edx;
        goto L_1012d3e8;
    }
    eax = ((uint32_t)((int16_t)arg1)) - 3u;
L_1012d3f8:;
E_1012d3f8:;
    *out_edx = in_edx;
    t3 = CTkChat_scroll_lines((struct o_1012d210_0 *)self, 1u, 1u, eax, reg_ebx, (*out_edx), out_edx);
    t4 = (*out_edx);
    self->f_16 = (uint16_t)((uint16_t)arg2);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t4;
    return t3;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkChat_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a17) CTkChat_OnKeyDown(((a0) == 0x1012d2cau ? 1u : (a0) == 0x1012d2d1u ? 2u : (a0) == 0x1012d2deu ? 3u : (a0) == 0x1012d2e5u ? 4u : (a0) == 0x1012d2eeu ? 5u : (a0) == 0x1012d2f7u ? 6u : (a0) == 0x1012d300u ? 7u : (a0) == 0x1012d305u ? 8u : (a0) == 0x1012d319u ? 9u : (a0) == 0x1012d32cu ? 10u : (a0) == 0x1012d341u ? 11u : (a0) == 0x1012d34bu ? 12u : (a0) == 0x1012d353u ? 13u : (a0) == 0x1012d35au ? 14u : (a0) == 0x1012d360u ? 15u : (a0) == 0x1012d36au ? 16u : (a0) == 0x1012d370u ? 17u : (a0) == 0x1012d384u ? 18u : (a0) == 0x1012d38au ? 19u : (a0) == 0x1012d394u ? 20u : (a0) == 0x1012d39au ? 21u : (a0) == 0x1012d3aeu ? 22u : (a0) == 0x1012d3b4u ? 23u : (a0) == 0x1012d3bau ? 24u : (a0) == 0x1012d3beu ? 25u : (a0) == 0x1012d3c9u ? 26u : (a0) == 0x1012d3d9u ? 27u : (a0) == 0x1012d3e8u ? 28u : (a0) == 0x1012d3f1u ? 29u : (a0) == 0x1012d3f8u ? 30u : 0u), (struct o_1012d2b0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (a15), (struct o_1012d2b0_1 *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
