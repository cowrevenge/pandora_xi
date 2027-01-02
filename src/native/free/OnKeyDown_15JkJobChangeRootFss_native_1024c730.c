/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024c730 */
#define XI_TYPED
#include "OnKeyDown_15JkJobChangeRootFss_native_1024c730.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "StDancer_GetClosestJob_10251990.h"
#include "StDancer_GetJobInfo_102519c0.h"
#include "StDancer_SetJobLock_102518b0.h"
#include "YmSePlayTarget_10037d70.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void OnKeyDown_15JkJobChangeRootFss_native(uint32_t pnx_entry, uintptr_t self, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100545a0_v33 *)(uintptr_t)(xi_my + (-8)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100545a0_v33 l_8;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    double d12;
    double d16;
    double d29;
    double d33;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uint32_t loc_14;
    uint32_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_10014c10_v18 *t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_1024c74a;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024c75c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024c763;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024c76c;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024c787;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024c794;
        case 7:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024c796;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024c79f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1024c7b6;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1024c7bf;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1024c7de;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1024c7f6;
        case 13:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024c817;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1024c847;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1024c866;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1024c86d;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024c88a;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024c893;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024c8ab;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1024c8bf;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1024c8ce;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    if (*((uintptr_t *)&g_10668c78.a_0[0].p_4b8) != 1u)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_4b8);
        edx = in_edx;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_1024c8ce;
    }
E_1024c74a:;
    if ((((uint32_t)((int16_t)((uint16_t)arg_0x4))) - 1u) > 5u)
    {
        eax = ((uint32_t)((int16_t)((uint16_t)arg_0x4))) - 1u;
        edx = in_edx;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_1024c8ce;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)arg_0x4))) - 1u;
    edi = (in_edi & 0xffff0000u) | ((uint16_t)arg_0x4);
E_1024c75c:;
    switch ((uint32_t)eax)
    {
        case 4:
            goto L_1024c763;
        case 0:
            ;
        case 1:
            goto L_1024c787;
        case 2:
            ;
        case 3:
            goto L_1024c796;
        case 5:
            goto L_1024c88a;
        default:
            XI_TRAP(0u, "switch");
    }
    {
        *out_eax = 0;
        return;
    }
L_1024c763:;
E_1024c763:;
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_4bc)) == 0)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_4bc);
        goto L_1024c79f;
    }
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_4bc);
E_1024c76c:;
    l_18.f_0 = 0u;
    l_1c.f_0 = 1u;
    l_20.f_0 = (uintptr_t)(&g_103715f8);
    *out_ebx = 1u;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t21 = (XI_AT(-36) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_103715f8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t22 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t22;
    {
        *out_eax = t21;
        return;
    }
L_1024c787:;
E_1024c787:;
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_4bc)) != 0)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_4bc);
        edx = in_edx;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_1024c8ce;
    }
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_4bc);
E_1024c794:;
L_1024c79f:;
E_1024c79f:;
    *out_eax = eax;
    *out_edx = in_edx;
    t23 = (XI_AT(-24) StDancer_GetClosestJob((struct o_101d9640_0 *)(*((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784))));
    t24 = (*out_edx);
    arg_0x4 = t23;
    if (((int32_t)t23) < 1)
    {
        eax = t23;
        edx = t24;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_1024c8ce;
    }
    eax = t23;
    edx = t24;
E_1024c7b6:;
    if (((int32_t)eax) >= 24)
    {
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        goto L_1024c8ce;
    }
E_1024c7bf:;
    l_18.f_0 = (uintptr_t)(&l_8);
    l_1c.f_0 = (uintptr_t)(&arg_at_4);
    ((struct o_1024c730_1 *)self)->f_18 = eax;
    l_20.f_0 = eax;
    l_24.f_0 = 0u;
    *out_esi = self;
    *out_edx = (uintptr_t)(&arg_at_4);
    t25 = *((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784);
    t26 = (XI_AT(-40) StDancer_GetJobInfo(0u, (struct o_101d9640_0 *)t25, 0u, eax, 0u, eax, (uintptr_t)(&arg_at_4), (struct o_10003710_t3 *)(&l_8), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if (t26 != 0)
    {
        eax = t26;
        edx = t28;
    }
    else
    {
        eax = t26;
        ecx = t27;
        edx = t28;
    E_1024c7de:;
        *out_ecx = ecx;
        *out_edx = edx;
        d29 = (double)l_8.f_0;
        xi_fpush(pnx_st, pnx_top, d29);
        t30 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t31 = (*out_ecx);
        t32 = (uint32_t)(*out_edx);
        d33 = (double)((struct o_10005a40_v6653 *)&l_8.p_4)->f_0;
        ((struct o_1024c730_1 *)self)->f_2c = t30;
        *out_edx = t32;
        xi_fpush(pnx_st, pnx_top, d33);
        t34 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t35 = (*out_edx);
        ((struct o_1024c730_1 *)self)->f_30 = t34;
        eax = t34;
        edx = t35;
    }
E_1024c7f6:;
    l_18.f_0 = 0u;
    l_1c.f_0 = 1u;
    l_20.f_0 = (uintptr_t)(&g_1035bad8);
    *((uintptr_t *)&g_10668c78.a_0[0].p_4bc) = 1u;
    *out_ebx = 1u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t36 = (XI_AT(-36) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1035bad8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t37 = (*out_edx);
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_edx = t37;
    {
        *out_eax = t36;
        return;
    }
L_1024c796:;
E_1024c796:;
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_4bc)) != 0)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_4bc);
        goto L_1024c817;
    }
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_4bc);
    goto L_1024c79f;
L_1024c817:;
E_1024c817:;
    (XI_AT(-24) YmSePlayTarget((struct o_10037d70_0 *)self, (*out_edx), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    l_18.f_0 = (uintptr_t)(&l_8);
    l_1c.f_0 = (uintptr_t)(&arg_at_4);
    t7 = ((struct o_1024c730_1 *)self)->f_18;
    l_20.f_0 = t7;
    t8 = ((((uint16_t)edi) != 4u) * 2u) - 1u;
    l_24.f_0 = t8;
    *out_esi = self;
    *out_edx = t7;
    t9 = (uint32_t)(XI_AT(-40) StDancer_GetJobInfo(0u, (struct o_101d9640_0 *)(*((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784)), t8, t8, 0u, t7, (uintptr_t)(&arg_at_4), (struct o_10003710_t3 *)(&l_8), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx));
    t10 = (*out_edx);
    if (t9 != 0u)
    {
        edx = t10;
    }
    else
    {
        eax = t9;
        edx = t10;
    E_1024c847:;
        t11 = arg_0x4;
        d12 = (double)l_8.f_0;
        ((struct o_1024c730_1 *)self)->f_18 = t11;
        *out_ecx = t11;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, d12);
        t13 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t14 = (*out_ecx);
        t15 = (uint32_t)(*out_edx);
        d16 = (double)((struct o_10005a40_v6653 *)&l_8.p_4)->f_0;
        ((struct o_1024c730_1 *)self)->f_2c = t13;
        *out_edx = t15;
        xi_fpush(pnx_st, pnx_top, d16);
        t17 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t18 = (*out_edx);
        ((struct o_1024c730_1 *)self)->f_30 = t17;
        edx = t18;
    }
E_1024c866:;
    if (((struct o_1024c730_1 *)self)->f_20 == 0)
    {
        eax = ((struct o_1024c730_1 *)self)->f_20;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        goto L_1024c8ce;
    }
    eax = ((struct o_1024c730_1 *)self)->f_20;
E_1024c86d:;
    l_18.f_0 = 0u;
    *out_eax = eax;
    t19 = (uint32_t)(XI_AT(-28) StDancer_SetJobLock((struct o_102518b0_0 *)(*((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784)), 0u, edx));
    t20 = (*out_edx);
    ((struct o_1024c730_1 *)self)->f_20 = 0u;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_edx = t20;
    {
        *out_eax = t19;
        return;
    }
L_1024c88a:;
E_1024c88a:;
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_4bc)) == 0)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_4bc);
        edx = in_edx;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
    }
    else
    {
    E_1024c893:;
        *((uintptr_t *)&g_10668c78.a_0[0].p_4bc) = 0u;
        t2 = ((struct o_1024c730_1 *)self)->f_20;
        ((struct o_1024c730_1 *)self)->f_18 = 0u;
        if (t2 == 0)
        {
            eax = t2;
            edx = in_edx;
        }
        else
        {
            eax = t2;
        E_1024c8ab:;
            l_18.f_0 = 0u;
            *out_eax = eax;
            t3 = (uint32_t)(XI_AT(-28) StDancer_SetJobLock((struct o_102518b0_0 *)(*((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784)), 0u, in_edx));
            t4 = (*out_edx);
            ((struct o_1024c730_1 *)self)->f_20 = 0u;
            eax = t3;
            edx = t4;
        }
    E_1024c8bf:;
        l_18.f_0 = (uintptr_t)(&g_1035bad8);
        *out_eax = eax;
        *out_edx = edx;
        t5 = (XI_AT(-28) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1035bad8), (*out_esi), out_edx));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
    }
L_1024c8ce:;
E_1024c8ce:;
    *out_ebx = loc_c;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef free_ftol_10311c6c
#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnKeyDown_15JkJobChangeRootFss_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a9) OnKeyDown_15JkJobChangeRootFss_native(((a0) == 0x1024c74au ? 1u : (a0) == 0x1024c75cu ? 2u : (a0) == 0x1024c763u ? 3u : (a0) == 0x1024c76cu ? 4u : (a0) == 0x1024c787u ? 5u : (a0) == 0x1024c794u ? 6u : (a0) == 0x1024c796u ? 7u : (a0) == 0x1024c79fu ? 8u : (a0) == 0x1024c7b6u ? 9u : (a0) == 0x1024c7bfu ? 10u : (a0) == 0x1024c7deu ? 11u : (a0) == 0x1024c7f6u ? 12u : (a0) == 0x1024c817u ? 13u : (a0) == 0x1024c847u ? 14u : (a0) == 0x1024c866u ? 15u : (a0) == 0x1024c86du ? 16u : (a0) == 0x1024c88au ? 17u : (a0) == 0x1024c893u ? 18u : (a0) == 0x1024c8abu ? 19u : (a0) == 0x1024c8bfu ? 20u : (a0) == 0x1024c8ceu ? 21u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
