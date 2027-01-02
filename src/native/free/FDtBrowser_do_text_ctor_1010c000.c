/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010c000 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FDtBrowser_do_text_ctor_1010c000.h"
#include "BuildReportAttrLine_do__copyData_1010c4d0.h"
#include "FDtBrowser_do__InputCB_shared_step_1010bda0.h"
#include "GNString_ctor_RC8GNString_101091b0.h"
#include "GNString_fn_10109110_10109110.h"
#include "NetCellFont_Release_101090a0.h"
#include "fn_1010c7c0_1010c7c0.h"
#include "std_string_assign_cstr_101093b0.h"

void FDtBrowser_do_text_ctor(void *self, struct o_1010c000_1 *arg1, struct o_1010c000_2 *arg2, struct o_100394d0_v48 *arg3, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10109f10_v130 *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_10109430_1 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1000d400_0 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10109f10_v130 l_20;
    struct x_YmMcb l_18;
    struct x_YmMcb l_10;
    struct o_10109430_1 l_8;
    struct o_1000d400_0 *l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = (*out_eax);
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    struct o_1010c000_v18 *t1;
    struct o_1010c000_v18 *t10;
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
    uintptr_t *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t *t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_28.f_0 = in_ebx;
    l_2c.f_0 = in_ebp;
    l_30.f_0 = in_esi;
    l_34.f_0 = in_edi;
    l_24.f_0 = (uintptr_t)self;
    edx = in_edx;
    edi = (uintptr_t)arg1->f_54;
L_1010c016:;
    if (((struct o_1010c000_v9 *)edi)->f_4 == 0u)
    {
        goto L_1010c185;
    }
    if (((struct o_1010c000_v9 *)edi)->f_8 == 0)
    {
        goto L_1010c185;
    }
    *out_edx = edx;
    t1 = ((struct o_1010c000_v9 *)edi)->f_0;
    t2 = (GNString_fn_10109110((uintptr_t)(&l_18), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    t3 = (*out_edx);
    l_38.f_0 = (uintptr_t)(&l_18);
    ((XI_AT(-60) BuildReportAttrLine_do__copyData((uint32_t *)t1, (uintptr_t)(&l_18), ebx, (uintptr_t)((struct o_1010c000_v9 *)edi), esi, out_edx)), 0u);
    l_38.f_0 = (uintptr_t)(&l_18);
    *out_edx = (uintptr_t)(&l_18);
    t4 = ((XI_AT(-60) GNString_ctor_RC8GNString((uintptr_t)(&l_20), (uintptr_t)(&l_18), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (XI_AT(-56) NetCellFont_Release((struct o_101090a0_0 *)(&l_18), edx, out_eax, &pnx_callee_ecx, out_edx));
    t7 = (*out_edx);
    l_38.f_0 = (uintptr_t)(&g_10354054);
    *out_edx = t7;
    (XI_AT(-60) std_string_assign_cstr((struct o_10109340_0 *)(&l_20), (uintptr_t)(&g_10354054), in_df, eax, out_eax, out_edx));
    t8 = (*out_edx);
    if (((struct o_1010c000_v9 *)edi)->f_0->f_c != 0)
    {
        edx = t8;
        *out_edx = edx;
        t10 = ((struct o_1010c000_v9 *)edi)->f_0;
        t11 = (GNString_fn_10109110((uintptr_t)(&l_10), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
        t12 = (*out_edx);
        l_38.f_0 = (uintptr_t)(&l_10);
        ((XI_AT(-60) BuildReportAttrLine_do__copyData((uint32_t *)(&t10->f_c), (uintptr_t)(&l_10), ebx, (uintptr_t)((struct o_1010c000_v9 *)edi), esi, out_edx)), 0u);
        l_38.f_0 = (uintptr_t)(&l_10);
        *out_edx = (uintptr_t)(&l_10);
        t13 = ((XI_AT(-60) GNString_ctor_RC8GNString((uintptr_t)(&l_8), (uintptr_t)(&l_10), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t14 = (*out_edx);
        *out_edx = t14;
        (XI_AT(-56) NetCellFont_Release((struct o_101090a0_0 *)(&l_10), edx, out_eax, &pnx_callee_ecx, out_edx));
        t15 = (*out_edx);
        if (l_4 == 0)
        {
            edx = t15;
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)l_4;
            edx = t15;
            eax = ((struct o_1000d400_0 *)eax)->f_4;
        }
        l_38.f_0 = eax;
        *out_eax = eax;
        *out_edx = edx;
        t16 = (XI_AT(-60) std_string_assign_cstr((struct o_10109340_0 *)(&l_20), eax, in_df, eax, out_eax, out_edx));
        t17 = (*out_edx);
        *out_edx = t17;
        (XI_AT(-56) NetCellFont_Release((struct o_101090a0_0 *)(&l_8), edx, out_eax, &pnx_callee_ecx, out_edx));
        t18 = (*out_edx);
        edx = t18;
    }
    else
    {
        eax = (uintptr_t)((struct o_1010c000_v9 *)edi)->f_0;
        edx = t8;
        l_38.f_0 = (uintptr_t)(&g_10353e0c);
        *out_edx = edx;
        (XI_AT(-60) std_string_assign_cstr((struct o_10109340_0 *)(&l_20), (uintptr_t)(&g_10353e0c), in_df, (uintptr_t)((struct o_1010c000_v18 *)eax), out_eax, out_edx));
        t9 = (*out_edx);
        edx = t9;
    }
    l_38.f_0 = 8u;
    l_3c.f_0 = 0u;
    t19 = (uintptr_t)(XI_AT(-64) fn_1010c7c0(0u, (struct o_1010c7c0_1 *)arg2, 0, 8u, in_df, in_ebp, ebx, (uintptr_t)((struct o_1010c000_v9 *)edi), edx, esi, (struct o_1010c7c0_1 *)ebx, (struct o_10001520_v178 *)((struct o_1010c000_v9 *)edi), esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
    t20 = (*out_edx);
    if (t19 == 0)
    {
        eax = t19;
        edx = t20;
    }
    else
    {
        eax = t19;
        edx = t20;
        if (arg2->f_8 == 0)
        {
            ebx = 0u;
        }
        else
        {
            ecx = arg2->f_8;
            ebx = (uint32_t)eax - (uint32_t)ecx;
        }
        l_38.f_0 = 4u;
        l_3c.f_0 = 0u;
        *((uintptr_t *)eax) = 0xff000200u;
        t21 = ((uintptr_t *)(XI_AT(-64) fn_1010c7c0(0u, (struct o_1010c7c0_1 *)arg2, 0, 4u, in_df, in_ebp, ebx, (uintptr_t)((struct o_1010c000_v9 *)edi), edx, esi, (struct o_1010c7c0_1 *)ebx, (struct o_10001520_v178 *)((struct o_1010c000_v9 *)edi), esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u)));
        t22 = (*out_edx);
        if (t21 == 0)
        {
            edx = t22;
        }
        else
        {
            edx = t22;
            esi = (uintptr_t)t21;
            l_38.f_0 = (uintptr_t)(&l_20);
            l_3c.f_0 = (uintptr_t)arg3;
            t23 = (XI_AT(-64) FDtBrowser_do__InputCB_shared_step(0u, (struct o_1004e8d0_v14020 *)arg3, (uintptr_t)(&l_20), in_df, in_ebp, ebx, (uintptr_t)((struct o_1010c000_v9 *)edi), (uintptr_t)((uintptr_t *)esi), in_zf, ebx, (uintptr_t)((struct o_1010c000_v9 *)edi), (uintptr_t)((uintptr_t *)esi), out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t24 = (((uint32_t)(*((uintptr_t *)esi)) ^ (uint32_t)t23) & 0x7fffffffu) ^ (uint32_t)(*((uintptr_t *)esi));
            *((uintptr_t *)esi) = t24;
            t25 = (((struct o_1010c000_v9 *)edi)->f_0->f_18_1 == 0u) << 0x1fu;
            t26 = ((t25 ^ (uint32_t)t24) & 0x7fffffffu) ^ t25;
            *((uintptr_t *)esi) = t26;
            edx = t26;
        }
        l_38.f_0 = 4u;
        l_3c.f_0 = 0u;
        t27 = ((uintptr_t *)(XI_AT(-64) fn_1010c7c0(0u, (struct o_1010c7c0_1 *)arg2, 0, 4u, in_df, in_ebp, ebx, (uintptr_t)((struct o_1010c000_v9 *)edi), edx, esi, (struct o_1010c7c0_1 *)ebx, (struct o_10001520_v178 *)((struct o_1010c000_v9 *)edi), esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u)));
        t28 = (*out_edx);
        if (t27 == 0)
        {
            edx = t28;
        }
        else
        {
            eax = (uintptr_t)t27;
            edx = t28;
            *((uintptr_t *)eax) = 0xff00ff00u;
        }
        t29 = (uint32_t)arg2->f_4 - (uint32_t)ebx;
        *(uint32_t *)&(*(uint8_t *)((unsigned char *)(arg2->f_8) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5))) = t29;
        eax = t29;
    }
    *out_edx = edx;
    (XI_AT(-56) NetCellFont_Release((struct o_101090a0_0 *)(&l_20), edx, out_eax, &pnx_callee_ecx, out_edx));
    t30 = (*out_edx);
    if (((struct o_1010c000_v9 *)edi)->f_8 == 0)
    {
        edx = t30;
    }
    else
    {
        eax = (uintptr_t)((struct o_1010c000_v9 *)edi)->f_8;
        edx = t30;
        edi = (uintptr_t)((struct o_1010c000_v213 *)eax);
    }
    goto L_1010c016;
L_1010c185:;
    return;
}

#undef l_10
#undef l_18
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtBrowser_do_text_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a11) FDtBrowser_do_text_ctor((void *)(uintptr_t)(a0), (struct o_1010c000_1 *)(uintptr_t)(a1), (struct o_1010c000_2 *)(uintptr_t)(a2), (struct o_100394d0_v48 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
