/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101370f0 */
#define XI_TYPED
#include "CTkSpoolMsg_OnDrawPrimitive_101370f0.h"
#include "CTkDrawMessageWindow_draw_row_101620f0.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_fn_10126550_10126550.h"
#include "Viewport_SetClipped_10162010.h"
#include "menu_query_fn_101620d0_101620d0.h"
#include "menu_restore_full_viewport_101620b0.h"

uintptr_t CTkSpoolMsg_OnDrawPrimitive(uint32_t pnx_entry, uintptr_t self, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_78 (*(uint32_t *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(uint32_t *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_78;
    uint32_t l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    uintptr_t l_10;
    uint32_t l_c;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_4;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_101370f0_v117 *t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1013712e;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10137136;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10;
            goto E_10137157;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10;
            loc_c = l_c;
            loc_4 = l_4.f_0;
            self = machine_ebx - 0x30u;
            goto E_1013715e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            self = machine_ebx - 0x30u;
            goto E_10137176;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_4 = l_4.f_0;
            self = machine_ebx - 0x30u;
            goto E_101371b9;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10;
            loc_4 = l_4.f_0;
            goto E_101371c1;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_101371cd;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    l_24.f_0 = self + 0x30u;
    (XI_AT(-40) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_101370f0_1 *)self)->f_8, (*out_edi), (*out_esi), self + 0x30u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t1 = (((uint32_t)((int16_t)((struct o_101370f0_1 *)self)->f_6c)) + ((uint32_t)((int16_t)((struct o_101370f0_1 *)self)->f_36_2))) - 0x12u;
    l_4.f_0 = t1;
    *out_eax = (uint32_t)((int16_t)((struct o_101370f0_1 *)self)->f_6c);
    *out_edx = t1;
    t2 = ((struct o_101370f0_1 *)self)->f_6c;
    t3 = ((struct o_101370f0_1 *)self)->f_30_2;
    t4 = (XI_AT(-36) CTkMenuCtrlData_GetDrawCtrlFrame((struct o_101181d0_0 *)((struct o_101370f0_1 *)self)->f_8, (*out_eax), (uintptr_t)((struct o_101370f0_1 *)self)->f_8, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi));
    t5 = (*out_edx);
    if (((struct o_101177d0_v1058 *)t4)->f_44 == 2u)
    {
        eax = ((uint32_t)t4 & 0xffffff00u) | ((struct o_101177d0_v1058 *)t4)->f_44;
        edx = t5;
        goto L_101371cd;
    }
    eax = ((uint32_t)t4 & 0xffffff00u) | ((struct o_101177d0_v1058 *)t4)->f_44;
    edx = t5;
    edi = ((uint32_t)((int16_t)t3)) + 4u;
E_1013712e:;
    if (((uint8_t)eax) == 1u)
    {
        goto L_101371cd;
    }
E_10137136:;
    t6 = ((struct o_101370f0_1 *)self)->f_34_4;
    l_24.f_0 = t6;
    t7 = ((struct o_101370f0_1 *)self)->f_30_4;
    l_28.f_0 = t7;
    *out_eax = t6;
    *out_ecx = t7;
    *out_edx = edx;
    t8 = (XI_AT(-44) Viewport_SetClipped(0u, t7, t6, in_df, (*out_eax), (*out_edi), (*out_esi), (*out_edi), (*out_esi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_ebx = self + 0x30u;
    *out_ecx = t9;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = t10;
        ((XI_AT(-36) menu_query_fn_101620d0(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    t13 = ((struct o_101370f0_1 *)self)->f_68;
    l_10 = t13;
    if (((struct o_101370f0_1 *)self)->f_68 == 0)
    {
        eax = t13;
        ecx = t11;
        edx = t12;
    }
    else
    {
        eax = t13;
        loc_10 = t13;
    E_10137157:;
        l_c = (uint32_t)(self + 0x14u);
        ebp = 0u;
        loc_c = (uint32_t)(self + 0x14u);
        loc_4 = l_4.f_0;
    L_1013715e:;
    E_1013715e:;
        l_24.f_0 = (uintptr_t)(&l_10);
        *out_eax = eax;
        *out_ecx = loc_c;
        t14 = ((struct o_101370f0_v117 *)CTkMenuMng_fn_10126550((struct o_1011aaf0_v19 **)(&l_10), (uintptr_t)(&l_10)));
        t15 = (uint32_t)(*out_ecx);
        t16 = (*out_edx);
        if (t14->f_14a == 0u)
        {
            ecx = t15;
            edx = t16;
            loc_4 = l_4.f_0;
            goto L_101371b9;
        }
        eax = (uintptr_t)t14;
        edx = t16;
    E_10137176:;
        l_24.f_0 = 0u;
        l_28.f_0 = 0u;
        l_2c.f_0 = 0u;
        l_30.f_0 = 0u;
        t17 = l_4.f_0;
        l_34.f_0 = t17;
        l_38.f_0 = (uint32_t)edi;
        esi = (uint32_t)eax + 0x104u;
        edi = (uintptr_t)(&l_74);
        ecx = 0xfu;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        l_78 = (uint32_t)((uint32_t)eax + 4u);
        *out_eax = (uint32_t)eax + 4u;
        *out_ecx = (uint32_t)ecx;
        *out_edx = edx;
        {
            l_70.f_0 = l_70.f_0;
            l_6c.f_0 = l_6c.f_0;
            l_68.f_0 = l_68.f_0;
            l_60.f_0 = l_60.f_0;
            l_5c.f_0 = l_5c.f_0;
            l_58.f_0 = l_58.f_0;
            l_54.f_0 = l_54.f_0;
            l_50.f_0 = l_50.f_0;
            l_4c.f_0 = l_4c.f_0;
            l_48.f_0 = l_48.f_0;
            l_44.f_0 = l_44.f_0;
            l_40.f_0 = l_40.f_0;
            l_3c.f_0 = l_3c.f_0;
            l_34.f_0 = t17;
            l_2c.f_0 = 0u;
            l_28.f_0 = 0u;
            l_24.f_0 = 0u;
            l_20.f_0 = l_20.f_0;
            t18 = ((XI_AT(-124) CTkDrawMessageWindow_draw_row(l_64.f_0, (uint32_t)eax + 4u, edi, 0u, l_74, &pnx_callee_eax, out_ecx)), pnx_callee_eax);
        }
        t19 = (*out_ecx);
        t20 = (*out_edx);
        t21 = (uint32_t)l_4.f_0 - 0x10u;
        l_4.f_0 = t21;
        if (((int32_t)(ebp + 1u)) > 4)
        {
            eax = t18;
            ecx = t19;
            edx = t20;
            goto L_101371c1;
        }
        ecx = t19;
        edx = t20;
        ebp = ebp + 1u;
        edi = ((uint32_t)((int16_t)((struct o_101370f0_1 *)self)->f_30_2)) + 4u;
        loc_4 = t21;
    L_101371b9:;
    E_101371b9:;
        if (l_10 != 0)
        {
            eax = l_10;
            loc_10 = l_10;
            loc_c = l_c;
            goto L_1013715e;
        }
        eax = l_10;
    }
L_101371c1:;
E_101371c1:;
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    *out_edx = edx;
    return (XI_AT(0) menu_restore_full_viewport(eax, (*out_edi), (*out_esi), out_ecx, out_edx));
L_101371cd:;
E_101371cd:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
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
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkSpoolMsg_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) CTkSpoolMsg_OnDrawPrimitive(((a0) == 0x1013712eu ? 1u : (a0) == 0x10137136u ? 2u : (a0) == 0x10137157u ? 3u : (a0) == 0x1013715eu ? 4u : (a0) == 0x10137176u ? 5u : (a0) == 0x101371b9u ? 6u : (a0) == 0x101371c1u ? 7u : (a0) == 0x101371cdu ? 8u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
