/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10033710 */
#define XI_TYPED
#include "BoneShadow_Construct_10033710.h"
#include "KO_MapLocation_fn_1000a6e0_1000a6e0.h"
#include "Vec3_SetZero_10026e00.h"
#include "app_get_bg_height_10015690.h"
#include "app_get_bg_width_10015680.h"

uintptr_t BoneShadow_Construct(struct o_10033710_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10033710_v32 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10033710_v32 **t7;
    uintptr_t t8;
    uintptr_t t9;
    self->f_0 = (uintptr_t)c_1032a844;
    if (g_1045b818 != 0)
    {
        eax = (uintptr_t)g_1045b818;
        edx = in_edx;
        goto L_1003374a;
    }
    eax = (uintptr_t)g_1045b818;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (app_get_bg_height(out_eax), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (app_get_bg_width(out_eax), (*out_eax));
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = g_1045666c;
    t7 = ((struct o_10033710_v32 **)(XI_AT(-28) KO_MapLocation_fn_1000a6e0((struct o_1000a6e0_0 *)t6, 1u, eax, t4, t1, (struct o_100013c0_t3 *)(&g_1045b81c), 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    g_1045b818 = t7;
    if (t7 == 0)
    {
        eax = (uintptr_t)t7;
        ecx = t8;
        edx = t9;
        goto L_10033755;
    }
    eax = (uintptr_t)t7;
    edx = t9;
L_1003374a:;
    *out_edx = edx;
    t10 = *((struct o_10033710_v32 **)eax);
    XI_CALL_AT(-4, (uintptr_t)t10->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t10, (uintptr_t)((struct o_10033710_v32 **)eax));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = (uintptr_t)g_1045b818;
    ecx = t11;
    edx = t12;
L_10033755:;
    self->f_8 = ((struct o_10033710_v32 **)eax);
    if (g_1045b81c == 0)
    {
        eax = (uintptr_t)g_1045b81c;
    }
    else
    {
        eax = (uintptr_t)g_1045b81c;
        *out_edx = ((struct o_10033710_v32 *)eax)->f_0;
        t13 = ((struct o_10033710_v32 *)eax)->f_0;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10025260_v42 *)t13)->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)((struct o_10033710_v32 *)eax));
        t14 = (*out_ecx);
        t15 = (*out_edx);
        eax = (uintptr_t)g_1045b81c;
        ecx = t14;
        edx = t15;
    }
    self->f_c = ((uintptr_t *)eax);
    *out_eax = (uintptr_t)(&self->p_14);
    *out_edx = edx;
    t16 = (uint32_t)((uint32_t)(Vec3_SetZero((struct o_1000d950_0 *)(&self->p_14)), 0u));
    t17 = (*out_edx);
    *out_edx = t17;
    (Vec3_SetZero((struct o_1000d950_0 *)(&self->p_20)), 0u);
    t18 = (*out_edx);
    *(uint32_t *)&g_1045b810 = 0x3f800000u;
    self->f_4_1 = (uint8_t)0u;
    *out_edx = t18;
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define BoneShadow_Construct(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) BoneShadow_Construct((struct o_10033710_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
