/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b2280 */
#define XI_TYPED
#include "XiEvent_CodeMapQueryMulti_100b2280.h"
#include "CodeQUERY_7XiEventFv_native_100b25f0.h"
#include "GetSCItemNamePtrKansi_100b2550.h"
#include "XiEvent_CodeMapQueryMulti_inner_step_1014e070.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_open_mapframe_menu_100b2570.h"
#include "query_window_get_or_create_1015ea30.h"

void XiEvent_CodeMapQueryMulti(struct o_100b2280_0 *self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_1002d9a0_2 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_100013c0_t3 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_1002d9a0_2 l_20;
    uintptr_t l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_100b2280_v94 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_100b2280_v94 *t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    struct o_100b0a00_v193 *t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_100b2280_v94 *t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    struct o_100b0a00_v193 *t43;
    uintptr_t t44;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_ebp;
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    t1 = ((uint32_t)in_ebp & 0xffff0000u) | self->f_256;
    t2 = self->f_20->a_1[(uint16_t)t1];
    if ((uint32_t)t2 > 5u)
    {
        ebp = t1;
        goto L_100b2525;
    }
    eax = t2;
    ecx = (uintptr_t)self->f_20;
    edx = t2;
    ebp = t1;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_100b22b2;
        case 1:
            goto L_100b2351;
        case 2:
            goto L_100b23b8;
        case 3:
            goto L_100b2416;
        case 4:
            ;
        case 5:
            goto L_100b2485;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100b22b2:;
    l_34.f_0 = 6u;
    self->f_256 = (uint16_t)((uint16_t)(ebp + 1u));
    *out_edx = edx;
    t37 = GetSCItemNamePtrKansi(6u, ebp + 1u, out_edx);
    t38 = (*out_edx);
    if (((uint8_t)t37) != 0u)
    {
        eax = t37;
        edx = t38;
        goto L_100b22e0;
    }
    self->f_25a = (uint8_t)1u;
    self->f_256 = (uint16_t)((uint16_t)ebp);
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    return;
L_100b22e0:;
    t39 = (XI_AT(-52) CodeQUERY_7XiEventFv_native(0u, (uintptr_t)self, eax, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((uint8_t)t39) != 0u)
    {
        eax = t39;
        goto L_100b2301;
    }
    self->f_25a = (uint8_t)1u;
    self->f_256 = (uint16_t)((uint16_t)ebp);
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    return;
L_100b2301:;
    l_34.f_0 = 1u;
    l_38.f_0 = 1u;
    l_3c.f_0 = 0xffffffffu;
    t40 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c350_4;
    l_40.f_0 = t40;
    l_44.f_0 = 6u;
    *out_eax = (uint32_t)eax;
    *out_edx = t40;
    t41 = (XI_AT(-72) XiEvent_open_mapframe_menu(1u, 1u, 6u, t40, 0xffffffffu, (*out_edx), out_ecx, out_edx));
    t42 = (*out_edx);
    t43 = ((struct o_100b0a00_v193 *)(XI_AT(-52) query_window_get_or_create((void *)(&g_10621838), (*out_eax), t42, out_edx)));
    g_1047d3e8 = (uintptr_t)t43;
    if (t43 != 0)
    {
        eax = (uintptr_t)t43;
        ((struct o_100b0a00_v193 *)eax)->f_53c = (uintptr_t)c_101f9510;
    }
    t44 = l_30.f_0;
    self->f_256 = (uint16_t)self->f_256;
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = t44;
    *out_ebp = l_28.f_0;
    return;
L_100b2351:;
    l_34.f_0 = 2u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t28 = ((XI_AT(-56) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t29 = (*out_edx);
    edi = (uintptr_t)(&l_20);
    eax = 0xffffffffu;
    ecx = 8u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_34.f_0 = 4u;
    *out_eax = (uint32_t)eax;
    *out_edx = t29;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t30 = ((XI_AT(-56) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t31 = (*out_edx);
    l_34.f_0 = 6u;
    l_20.f_0 = (uint16_t)((uint16_t)t30);
    *out_edx = t31;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t32 = ((XI_AT(-56) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t33 = (*out_edx);
    ((struct o_1014a460_v24 *)&l_20.p_2)->f_0_2 = (uint16_t)((uint16_t)t32);
    t34 = (XI_AT(-52) query_window_get_or_create((void *)(&g_10621838), (*out_eax), t33, out_edx));
    t35 = (*out_edx);
    g_1047d3e8 = (uintptr_t)t34;
    if (t34 != 0)
    {
        eax = (uintptr_t)t34;
        edx = t35;
        ebx = t28;
        l_34.f_0 = (uintptr_t)(&l_20);
        l_38.f_0 = ebx;
        {
            pnx_callee_eax = (*out_eax);
            (XiEvent_CodeMapQueryMulti_inner_step(eax, ebx, (uintptr_t)(&l_20), &pnx_callee_eax), pnx_callee_eax);
        }
    }
    t36 = l_30.f_0;
    self->f_256 = (uint16_t)((uint16_t)(ebp + 8u));
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = t36;
    *out_ebp = l_28.f_0;
    return;
L_100b23b8:;
    self->f_256 = (uint16_t)((uint16_t)(ebp + 1u));
    t24 = (XI_AT(-52) CodeQUERY_7XiEventFv_native(0u, (uintptr_t)self, eax, (*out_ebp), (*out_ebx), (*out_edi), ebp + 1u, (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t25 = (*out_edx);
    if (((uint8_t)t24) != 0u)
    {
        eax = t24;
        edx = t25;
        goto L_100b23e3;
    }
    self->f_25a = (uint8_t)1u;
    self->f_256 = (uint16_t)((uint16_t)ebp);
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    return;
L_100b23e3:;
    *out_eax = (uint32_t)eax;
    t26 = ((struct o_100b0a00_v193 *)(XI_AT(-52) query_window_get_or_create((void *)(&g_10621838), (*out_eax), edx, out_edx)));
    g_1047d3e8 = (uintptr_t)t26;
    if (t26 != 0)
    {
        eax = (uintptr_t)t26;
        ((struct o_100b0a00_v193 *)eax)->f_53c = (uintptr_t)c_1013e6a0;
    }
    t27 = l_30.f_0;
    self->f_256 = (uint16_t)self->f_256;
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = t27;
    *out_ebp = l_28.f_0;
    return;
L_100b2416:;
    l_34.f_0 = 2u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t17 = ((XI_AT(-56) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t18 = (*out_edx);
    edi = (uintptr_t)(&l_20);
    eax = 0xffffffffu;
    ecx = 8u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_34.f_0 = 4u;
    edi = (uintptr_t)(&l_1c);
    eax = 0u;
    ecx = 7u;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_1014a460_v24 *)&l_20.p_2)->f_0_1 = (uint8_t)((uint8_t)eax);
    *out_eax = eax;
    *out_edx = t18;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t19 = ((XI_AT(-56) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t20 = (*out_edx);
    l_20.f_0 = (uint16_t)((uint16_t)t19);
    *((uint8_t *)&l_20.p_3) = (uint8_t)0u;
    t21 = (XI_AT(-52) query_window_get_or_create((void *)(&g_10621838), (*out_eax), t20, out_edx));
    t22 = (*out_edx);
    g_1047d3e8 = (uintptr_t)t21;
    if (t21 != 0)
    {
        eax = (uintptr_t)t21;
        edx = t22;
        ebx = t17;
        l_34.f_0 = (uintptr_t)(&l_20);
        l_38.f_0 = ebx;
        {
            pnx_callee_eax = (*out_eax);
            (XiEvent_CodeMapQueryMulti_inner_step(eax, ebx, (uintptr_t)(&l_20), &pnx_callee_eax), pnx_callee_eax);
        }
    }
    t23 = l_30.f_0;
    self->f_256 = (uint16_t)((uint16_t)(ebp + 6u));
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = t23;
    *out_ebp = l_28.f_0;
    return;
L_100b2485:;
    l_34.f_0 = 2u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t4 = ((XI_AT(-56) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t5 = (*out_edx);
    edi = (uintptr_t)(&l_20);
    eax = 0xffffffffu;
    ecx = 8u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_34.f_0 = 4u;
    edi = (uintptr_t)(&l_1c);
    eax = 0u;
    ecx = 7u;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_1014a460_v24 *)&l_20.p_2)->f_0_1 = (uint8_t)1u;
    *out_eax = eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t6 = ((XI_AT(-56) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t7 = (*out_ecx);
    l_20.f_0 = (uint16_t)((uint16_t)t6);
    l_34.f_0 = 6u;
    t8 = (uintptr_t)self->f_20;
    t9 = self->f_256;
    *((uint8_t *)&l_20.p_3) = (uint8_t)((((*(uint8_t *)(t9 + t8 + 1)) != 5u) - 1u) & 2u);
    *out_eax = t8;
    *out_edx = t9;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t10 = ((XI_AT(-56) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t11 = (*out_edx);
    l_34.f_0 = 8u;
    l_1c = t10;
    *out_edx = t11;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t12 = ((XI_AT(-56) XiEvent_getwork(8u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t13 = (*out_edx);
    l_34.f_0 = 0xau;
    l_18.f_0 = t12;
    *out_edx = t13;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t14 = ((XI_AT(-56) XiEvent_getwork(0xau, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t15 = (*out_edx);
    l_14.f_0 = t14;
    t16 = (XI_AT(-52) query_window_get_or_create((void *)(&g_10621838), (*out_eax), t15, out_edx));
    g_1047d3e8 = (uintptr_t)t16;
    if (t16 != 0)
    {
        eax = (uintptr_t)t16;
        ebx = t4;
        l_34.f_0 = (uintptr_t)(&l_20);
        l_38.f_0 = ebx;
        {
            pnx_callee_eax = (*out_eax);
            (XiEvent_CodeMapQueryMulti_inner_step(eax, ebx, (uintptr_t)(&l_20), &pnx_callee_eax), pnx_callee_eax);
        }
    }
    ebp = ebp + 0xcu;
L_100b2525:;
    self->f_256 = (uint16_t)((uint16_t)ebp);
    return;
}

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
#undef l_40
#undef l_44

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeMapQueryMulti(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a6) XiEvent_CodeMapQueryMulti((struct o_100b2280_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
