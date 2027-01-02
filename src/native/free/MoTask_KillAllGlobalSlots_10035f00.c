/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10035f00 */
#define XI_TYPED
#include "MoTask_KillAllGlobalSlots_10035f00.h"
#include "YmSoundElem_SetEffectVolume_10036020.h"
#include "YmSoundElem_SetSystemVolume_10036070.h"
#include "YmSoundElem_SetZoneVolume_10035f80.h"
#include "YmSoundElem_fn_100360c0_100360c0.h"

void MoTask_KillAllGlobalSlots(uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10035f00_v5 *t1;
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
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10035f00_v12 *t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_1046392c == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_1046392c;
        *out_eax = (uintptr_t)((struct o_10035a00_v9 *)ecx)->f_0;
        *out_edx = in_edx;
        t1 = ((struct o_10035a00_v9 *)ecx)->f_0;
        t2 = XI_CALL_AT(0, (uintptr_t)t1->a_0[0].f_18_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10035a00_v9 *)ecx), (uintptr_t)1u);
        t3 = (*out_edx);
        g_1046392c = 0;
        eax = t2;
        edx = t3;
    }
    if (g_10463928 != 0)
    {
        ecx = (uintptr_t)g_10463928;
        *out_eax = eax;
        *out_edx = ((struct o_10035a00_v15 *)ecx)->f_0;
        t4 = ((struct o_10035a00_v15 *)ecx)->f_0;
        t5 = XI_CALL_AT(-4, (uintptr_t)((struct o_10035f00_v12 *)t4)->a_0[0].f_18_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10035a00_v15 *)ecx), (uintptr_t)1u);
        t6 = (*out_edx);
        g_10463928 = 0;
        eax = t5;
        edx = t6;
    }
    if (g_10463930 != 0)
    {
        ecx = (uintptr_t)g_10463930;
        *out_eax = (uintptr_t)((struct o_10035a00_v19 *)ecx)->f_0;
        *out_edx = edx;
        t7 = ((struct o_10035a00_v19 *)ecx)->f_0;
        t8 = XI_CALL_AT(-4, (uintptr_t)t7->a_0[0].f_18_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10035a00_v19 *)ecx), (uintptr_t)1u);
        t9 = (*out_edx);
        g_10463930 = 0;
        eax = t8;
        edx = t9;
    }
    if (g_10463934 == 0)
    {
        ecx = (uintptr_t)g_10463934;
    }
    else
    {
        ecx = (uintptr_t)g_10463934;
        *out_eax = eax;
        *out_edx = ((struct o_10035a00_v15 *)ecx)->f_0;
        t10 = ((struct o_10035a00_v15 *)ecx)->f_0;
        t11 = XI_CALL_AT(-4, (uintptr_t)((struct o_10035f00_v12 *)t10)->a_0[0].f_18_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10035a00_v15 *)ecx), (uintptr_t)1u);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        g_10463934 = 0;
        eax = t11;
        ecx = t12;
        edx = t13;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    t14 = ((XI_AT(-12) YmSoundElem_SetEffectVolume(arg1, edx, arg1, out_eax, out_edx)), 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    *out_ecx = t15;
    t17 = (XI_AT(-16) YmSoundElem_SetZoneVolume(arg1, t16, arg1, out_eax, out_edx));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    *out_ecx = t18;
    t20 = ((XI_AT(-20) YmSoundElem_SetSystemVolume(arg1, t19, arg1, out_eax, out_edx)), 0u);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    ((XI_AT(-24) YmSoundElem_fn_100360c0(arg1, t22, arg1, out_eax, out_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MoTask_KillAllGlobalSlots(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) MoTask_KillAllGlobalSlots((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
