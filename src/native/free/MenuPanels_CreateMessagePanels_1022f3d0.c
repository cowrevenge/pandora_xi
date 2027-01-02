/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022f3d0 */
#define XI_TYPED
#include "MenuPanels_CreateMessagePanels_1022f3d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "KaListBox_ctor_102217c0.h"
#include "MenuPanels_LoadStringTable_1022eee0.h"
#include "MenuPanels_Reset_wrapper_102303b0.h"
#include "MenuPanels_wraps_ctor_102340c0.h"
#include "MenuPanels_wraps_ctor_a_10233c00.h"
#include "MenuPanels_wraps_ctor_b_1022f610.h"
#include "Scene_GetTableValue_1025b580.h"

uint32_t MenuPanels_CreateMessagePanels(void *self, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c ((uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    uintptr_t l_2c[1];
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t *edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1022f3d0_v10 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_1022f3d0_v71 *t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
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
    uint32_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_1022f3d0_v36 *t7;
    uint32_t t8;
    uint32_t t9;
    l_30.f_0 = in_esi;
    l_34.f_0 = in_edi;
    l_38.f_0 = 0x70u;
    {
        l_34.f_0 = in_edi;
        l_30.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = ((struct o_1022f3d0_v10 *)(XI_AT(-60) Allocator_Generic(XI_ROOM(0x70u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t3;
        *((uintptr_t *)&g_10668c78.a_0[0].p_254) = 0u;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t3;
        *out_eax = (uintptr_t)((struct o_1022f3d0_v10 *)eax);
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_esi = (*out_esi);
            t4 = ((XI_AT(-56) MenuPanels_wraps_ctor_b((struct o_1022f610_0 *)((struct o_1022f3d0_v10 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_254) = t4;
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    l_38.f_0 = 0x94u;
    *out_eax = eax;
    {
        l_34.f_0 = in_edi;
        l_30.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t7 = ((struct o_1022f3d0_v36 *)(XI_AT(-60) Allocator_Generic(XI_ROOM(0x94u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t8 = (uint32_t)(*out_ecx);
    t9 = (uint32_t)(*out_edx);
    if (t7 == 0)
    {
        eax = (uintptr_t)t7;
        ecx = t8;
        edx = t9;
        *((uintptr_t *)&g_10668c78.a_0[0].p_258) = 0u;
    }
    else
    {
        eax = (uintptr_t)t7;
        edx = t9;
        esi = (uintptr_t)t7;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t10 = ((XI_AT(-56) KaListBox_ctor((struct o_102217c0_0 *)((struct o_1022f3d0_v36 *)esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t11 = (*out_edx);
        *out_edx = t11;
        {
            pnx_callee_eax = (*out_eax);
            t12 = (MenuPanels_Reset_wrapper((uintptr_t)(&((struct o_1022f3d0_v36 *)esi)->a_64[3]), &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t13 = (*out_ecx);
        t14 = (*out_edx);
        ((struct o_1022f3d0_v36 *)esi)->f_0 = (struct o_101dc880_v19 *)c_1033c648;
        *((uintptr_t *)&g_10668c78.a_0[0].p_258) = (uintptr_t)((struct o_1022f3d0_v36 *)esi);
        eax = t12;
        ecx = t13;
        edx = t14;
    }
    l_38.f_0 = 0x90u;
    *out_eax = eax;
    {
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = l_30.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t15 = ((struct o_1022f3d0_v71 *)(XI_AT(-60) Allocator_Generic(XI_ROOM(0x90u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t16 = (uint32_t)(*out_ecx);
    t17 = (uint32_t)(*out_edx);
    if (t15 == 0)
    {
        eax = (uintptr_t)t15;
        ecx = t16;
        edx = t17;
        *((struct o_1022f540_v10 **)&g_10668c78.a_0[0].p_25c) = 0;
    }
    else
    {
        eax = (uintptr_t)t15;
        edx = t17;
        *out_eax = (uintptr_t)((struct o_1022f3d0_v71 *)eax);
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_esi = (*out_esi);
            t18 = ((XI_AT(-56) MenuPanels_wraps_ctor_a((struct o_10233c00_0 *)((struct o_1022f3d0_v71 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t19 = (*out_ecx);
        t20 = (*out_edx);
        *((struct o_1022f540_v10 **)&g_10668c78.a_0[0].p_25c) = (struct o_1022f540_v10 *)t18;
        eax = t18;
        ecx = t19;
        edx = t20;
    }
    l_38.f_0 = 0x6cu;
    *out_eax = eax;
    {
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = l_30.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t21 = (XI_AT(-60) Allocator_Generic(XI_ROOM(0x6cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (t21 == 0)
    {
        ecx = t22;
        edx = t23;
        *((uintptr_t *)&g_10668c78.a_0[0].p_260) = 0u;
    }
    else
    {
        eax = t21;
        edx = t23;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_esi = (*out_esi);
            t24 = ((XI_AT(-56) MenuPanels_wraps_ctor((struct o_102340c0_0 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t25 = (*out_ecx);
        t26 = (*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_260) = t24;
        ecx = t25;
        edx = t26;
    }
    l_2c[0] = 0x40u;
    l_28.f_0 = 0x41u;
    l_24.f_0 = 0x42u;
    l_20.f_0 = 0x43u;
    l_1c.f_0 = 0x44u;
    l_18.f_0 = 0x45u;
    l_14.f_0 = 0x46u;
    l_10.f_0 = 0x47u;
    l_c.f_0 = 0x48u;
    l_8.f_0 = 0x58u;
    l_4.f_0 = 0x59u;
    esi = (uintptr_t)(&g_10668380);
    edi = l_2c;
L_1022f4d7:;
    l_38.f_0 = *edi;
    *out_eax = *edi;
    t27 = *edi;
    t28 = Scene_GetTableValue(t27, edx, out_edx);
    t29 = (*out_edx);
    l_38.f_0 = t28;
    *out_edx = t29;
    {
        pnx_callee_eax = (*out_eax);
        t30 = (XI_AT(-60) MenuPanels_LoadStringTable(0u, (struct o_1022eee0_1 *)((struct o_1022d620_v10 *)esi), t28, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_1004e8d0_v14858 *)reg_ebp, (struct o_1022eee0_1 *)reg_ebx, (struct o_10001520_v17 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if ((uintptr_t)((((struct o_1022d620_v10 *)esi) + (1))) < (uintptr_t)(&g_106689dc))
    {
        ecx = t31;
        edx = t32;
        esi = (uintptr_t)((((struct o_1022d620_v10 *)esi) + (1)));
        edi = edi + (1);
        goto L_1022f4d7;
    }
    eax = t30;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    return (uint32_t)eax;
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_CreateMessagePanels(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a13) MenuPanels_CreateMessagePanels((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
