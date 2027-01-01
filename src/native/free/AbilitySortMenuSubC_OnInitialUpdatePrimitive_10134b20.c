/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10134b20 */
#define XI_TYPED
#include "AbilitySortMenuSubC_OnInitialUpdatePrimitive_10134b20.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

/* not converted yet: gcItemMaxSpaceGet */
#ifdef XI_JUDGE32
#include "gcItemMaxSpaceGet_100eb940.h"
#ifdef XI_STACK
#define gcItemMaxSpaceGet(sp, a1, a2) ((uintptr_t)(uint32_t)(gcItemMaxSpaceGet)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
#define gcItemMaxSpaceGet(sp, a1, a2) ((uintptr_t)(uint32_t)(gcItemMaxSpaceGet)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#endif
#else
extern uintptr_t gcItemMaxSpaceGet(uintptr_t, uintptr_t *);
#define gcItemMaxSpaceGet(sp, ...) (gcItemMaxSpaceGet)(__VA_ARGS__)
#endif
/* not converted yet: CTkMenuCtrlData_SetCursol */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_SetCursol(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_SetCursol)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (a21), (a22), (a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28)))
#else
#define CTkMenuCtrlData_SetCursol(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_SetCursol)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (a21), (a22), (a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_SetCursol(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_SetCursol(sp, ...) (CTkMenuCtrlData_SetCursol)(__VA_ARGS__)
#endif
uintptr_t AbilitySortMenuSubC_OnInitialUpdatePrimitive(uint32_t pnx_entry, struct o_10134b20_1 *self, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, struct o_10134b20_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_10010370_v28 *t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_10134b20_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10134b2e;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10134b20_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10134b42;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10134b20_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10134b4e;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10134b20_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10134b62;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10134b20_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10134b6e;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10134b20_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10134b82;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10134b20_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10134b8e;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10134b20_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10134ba2;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10134b20_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10134bae;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10134b20_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10134bc2;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10134b20_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10134bce;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10134b20_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10134be2;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10134b20_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10134bee;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10134b20_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10134c02;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10134b20_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10134c0e;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10134b20_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10134c1a;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10134b20_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10134c29;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10134b20_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10134c37;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10134b20_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10134c45;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10134b20_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10134c53;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10134b20_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10134c61;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10134b20_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10134c6f;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10134b20_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10134c7d;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10134b20_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10134c8b;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10134b20_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10134c99;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10134b20_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10134ca5;
        default:
            break;
    }
    if (self->f_8 == 0)
    {
        eax = self->f_8;
        edx = in_edx;
        goto L_10134ca5;
    }
E_10134b2e:;
    t1 = ((struct o_10010370_v28 *)g_10666e50)->f_0;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = ((uint32_t)gcItemMaxSpaceGet(-12, t1, out_ecx));
    t3 = (*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        edx = t3;
    }
    else
    {
        eax = t2;
        edx = t3;
    E_10134b42:;
        *out_edx = edx;
        (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, 3u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t4 = (*out_edx);
        edx = t4;
    }
E_10134b4e:;
    t5 = ((struct o_10010370_v28 *)g_10666e54)->f_0;
    *out_eax = g_10666e54;
    *out_ecx = t5;
    *out_edx = edx;
    t6 = g_10666e54;
    t7 = ((uint32_t)gcItemMaxSpaceGet(-12, t5, out_ecx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        ecx = t8;
    }
    else
    {
        eax = t7;
        edx = t9;
    E_10134b62:;
        t10 = self->f_8;
        (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t10, 5u, 4u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t11 = (*out_ecx);
        ecx = t11;
    }
E_10134b6e:;
    t12 = g_10666e58->f_0;
    *out_eax = (uintptr_t)g_10666e58;
    *out_ecx = ecx;
    *out_edx = t12;
    t13 = (uintptr_t)g_10666e58;
    t14 = ((uint32_t)gcItemMaxSpaceGet(-12, t12, out_ecx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (((uint8_t)t14) != 0u)
    {
        ecx = t15;
        edx = t16;
    }
    else
    {
        eax = t14;
        edx = t16;
    E_10134b82:;
        *out_edx = edx;
        t17 = self->f_8;
        (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t17, 5u, 5u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t18 = (*out_ecx);
        t19 = (*out_edx);
        ecx = t18;
        edx = t19;
    }
E_10134b8e:;
    t20 = ((struct o_10010370_v28 *)g_10666e5c)->f_0;
    *out_eax = t20;
    *out_edx = edx;
    t21 = ((uint32_t)gcItemMaxSpaceGet(-12, t20, out_ecx));
    t22 = (*out_edx);
    if (((uint8_t)t21) != 0u)
    {
        edx = t22;
    }
    else
    {
        eax = t21;
        edx = t22;
    E_10134ba2:;
        *out_edx = edx;
        (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, 6u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t23 = (*out_edx);
        edx = t23;
    }
E_10134bae:;
    t24 = ((struct o_10010370_v28 *)g_10666e60)->f_0;
    *out_eax = g_10666e60;
    *out_ecx = t24;
    *out_edx = edx;
    t25 = g_10666e60;
    t26 = ((uint32_t)gcItemMaxSpaceGet(-12, t24, out_ecx));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if (((uint8_t)t26) != 0u)
    {
        ecx = t27;
    }
    else
    {
        eax = t26;
        edx = t28;
    E_10134bc2:;
        t29 = self->f_8;
        (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t29, 5u, 7u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t30 = (*out_ecx);
        ecx = t30;
    }
E_10134bce:;
    t31 = g_10666e64->f_0;
    *out_eax = (uintptr_t)g_10666e64;
    *out_ecx = ecx;
    *out_edx = t31;
    t32 = g_10666e64;
    t33 = ((uint32_t)gcItemMaxSpaceGet(-12, t31, out_ecx));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if (((uint8_t)t33) != 0u)
    {
        ecx = t34;
        edx = t35;
    }
    else
    {
        eax = t33;
        edx = t35;
    E_10134be2:;
        *out_edx = edx;
        t36 = self->f_8;
        (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t36, 5u, 8u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t37 = (*out_ecx);
        t38 = (*out_edx);
        ecx = t37;
        edx = t38;
    }
E_10134bee:;
    t39 = ((struct o_10010370_v28 *)g_10666e68)->f_0;
    *out_eax = t39;
    *out_edx = edx;
    t40 = ((uint32_t)gcItemMaxSpaceGet(-12, t39, out_ecx));
    t41 = (*out_edx);
    if (((uint8_t)t40) != 0u)
    {
        edx = t41;
    }
    else
    {
        eax = t40;
        edx = t41;
    E_10134c02:;
        *out_edx = edx;
        (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, 9u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t42 = (*out_edx);
        edx = t42;
    }
E_10134c0e:;
    if ((uint32_t)self->f_14 > 0x10u)
    {
        eax = self->f_14;
        goto L_10134ca5;
    }
    eax = self->f_14;
E_10134c1a:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10134c29;
        case 8:
            goto L_10134c37;
        case 10:
            goto L_10134c45;
        case 11:
            goto L_10134c53;
        case 12:
            goto L_10134c61;
        case 13:
            goto L_10134c6f;
        case 14:
            goto L_10134c7d;
        case 15:
            goto L_10134c8b;
        case 16:
            goto L_10134c99;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 9:
            goto L_10134ca5;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10134c29:;
E_10134c29:;
    *out_edx = edx;
    t60 = CTkMenuCtrlData_SetCursol(-16, 0x0u, self->f_8, 0u, 0u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (*out_esi), 1u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t61 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t61;
    return t60;
L_10134c37:;
E_10134c37:;
    *out_edx = edx;
    t58 = CTkMenuCtrlData_SetCursol(-16, 0x0u, self->f_8, 0u, 0u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (*out_esi), 2u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t59 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t59;
    return t58;
L_10134c45:;
E_10134c45:;
    *out_edx = edx;
    t56 = CTkMenuCtrlData_SetCursol(-16, 0x0u, self->f_8, 0u, 0u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (*out_esi), 3u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t57 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t57;
    return t56;
L_10134c53:;
E_10134c53:;
    *out_edx = edx;
    t54 = CTkMenuCtrlData_SetCursol(-16, 0x0u, self->f_8, 0u, 0u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (*out_esi), 4u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t55 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t55;
    return t54;
L_10134c61:;
E_10134c61:;
    *out_edx = edx;
    t52 = CTkMenuCtrlData_SetCursol(-16, 0x0u, self->f_8, 0u, 0u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (*out_esi), 5u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t53 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t53;
    return t52;
L_10134c6f:;
E_10134c6f:;
    *out_edx = edx;
    t50 = CTkMenuCtrlData_SetCursol(-16, 0x0u, self->f_8, 0u, 0u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (*out_esi), 6u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t51 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t51;
    return t50;
L_10134c7d:;
E_10134c7d:;
    *out_edx = edx;
    t48 = CTkMenuCtrlData_SetCursol(-16, 0x0u, self->f_8, 0u, 0u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (*out_esi), 7u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t49 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t49;
    return t48;
L_10134c8b:;
E_10134c8b:;
    *out_edx = edx;
    t46 = CTkMenuCtrlData_SetCursol(-16, 0x0u, self->f_8, 0u, 0u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (*out_esi), 8u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t47 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t47;
    return t46;
L_10134c99:;
E_10134c99:;
    *out_edx = edx;
    t44 = CTkMenuCtrlData_SetCursol(-16, 0x0u, self->f_8, 0u, 0u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (*out_esi), 9u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
L_10134ca5:;
E_10134ca5:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef gcItemMaxSpaceGet
#undef CTkMenuCtrlData_SetCursol
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubC_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a14) AbilitySortMenuSubC_OnInitialUpdatePrimitive(((a0) == 0x10134b2eu ? 1u : (a0) == 0x10134b42u ? 2u : (a0) == 0x10134b4eu ? 3u : (a0) == 0x10134b62u ? 4u : (a0) == 0x10134b6eu ? 5u : (a0) == 0x10134b82u ? 6u : (a0) == 0x10134b8eu ? 7u : (a0) == 0x10134ba2u ? 8u : (a0) == 0x10134baeu ? 9u : (a0) == 0x10134bc2u ? 10u : (a0) == 0x10134bceu ? 11u : (a0) == 0x10134be2u ? 12u : (a0) == 0x10134beeu ? 13u : (a0) == 0x10134c02u ? 14u : (a0) == 0x10134c0eu ? 15u : (a0) == 0x10134c1au ? 16u : (a0) == 0x10134c29u ? 17u : (a0) == 0x10134c37u ? 18u : (a0) == 0x10134c45u ? 19u : (a0) == 0x10134c53u ? 20u : (a0) == 0x10134c61u ? 21u : (a0) == 0x10134c6fu ? 22u : (a0) == 0x10134c7du ? 23u : (a0) == 0x10134c8bu ? 24u : (a0) == 0x10134c99u ? 25u : (a0) == 0x10134ca5u ? 26u : 0u), (struct o_10134b20_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (struct o_10134b20_1 *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
