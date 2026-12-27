/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10035f00 */
#define XI_TYPED
#include "MoTask_KillAllGlobalSlots_10035f00.h"
#include "YmSoundElem_SetZoneVolume_10035f80.h"
#include "YmSoundElem_fn_100360c0_100360c0.h"

/* not converted yet: YmSoundElem_SetEffectVolume */
#ifdef XI_JUDGE32
#include "YmSoundElem_SetEffectVolume_10036020.h"
#define YmSoundElem_SetEffectVolume(a0, a1, a3, a4, a5) (YmSoundElem_SetEffectVolume)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void YmSoundElem_SetEffectVolume(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: YmSoundElem_SetSystemVolume */
#ifdef XI_JUDGE32
#include "YmSoundElem_SetSystemVolume_10036070.h"
#define YmSoundElem_SetSystemVolume(a0, a1, a3, a4, a5) (YmSoundElem_SetSystemVolume)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void YmSoundElem_SetSystemVolume(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void MoTask_KillAllGlobalSlots(uint32_t arg1, uint32_t in_eax, void *in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10019520_0 *t1;
    struct o_10019520_0 *t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_10019520_0 *t13;
    uint32_t t14;
    uintptr_t t15;
    void *t16;
    uint32_t t17;
    uintptr_t t18;
    void *t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    void *t22;
    void *t3;
    struct o_10019520_0 *t4;
    uintptr_t t5;
    struct o_10019520_0 *t6;
    struct o_10019520_0 *t7;
    uintptr_t t8;
    void *t9;
    if (g_1046392c == 0)
    {
        eax = in_eax;
        edx = (uintptr_t)in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_1046392c;
        *out_eax = (uintptr_t)(*((struct o_10019520_0 **)ecx));
        *out_edx = (uintptr_t)in_edx;
        t1 = *((struct o_10019520_0 **)ecx);
        t2 = XI_CALL((uintptr_t)t1->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10019520_0 **)ecx), (uintptr_t)1u);
        t3 = ((void *)(*out_edx));
        g_1046392c = 0;
        eax = t2;
        edx = (uintptr_t)t3;
    }
    if (g_10463928 != 0)
    {
        ecx = (uintptr_t)g_10463928;
        *out_eax = eax;
        *out_edx = (uintptr_t)(*((struct o_10019520_0 **)ecx));
        t4 = *((struct o_10019520_0 **)ecx);
        t5 = XI_CALL((uintptr_t)t4->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10019520_0 **)ecx), (uintptr_t)1u);
        t6 = ((struct o_10019520_0 *)(*out_edx));
        g_10463928 = 0;
        eax = t5;
        edx = (uintptr_t)t6;
    }
    if (g_10463930 != 0)
    {
        ecx = (uintptr_t)g_10463930;
        *out_eax = (uintptr_t)(*((struct o_10019520_0 **)ecx));
        *out_edx = (uintptr_t)((void *)edx);
        t7 = *((struct o_10019520_0 **)ecx);
        t8 = XI_CALL((uintptr_t)t7->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10019520_0 **)ecx), (uintptr_t)1u);
        t9 = ((void *)(*out_edx));
        g_10463930 = 0;
        eax = t8;
        edx = (uintptr_t)t9;
    }
    if (g_10463934 == 0)
    {
        ecx = (uintptr_t)g_10463934;
    }
    else
    {
        ecx = (uintptr_t)g_10463934;
        *out_eax = eax;
        *out_edx = (uintptr_t)(*((struct o_10019520_0 **)ecx));
        t10 = *((struct o_10019520_0 **)ecx);
        t11 = XI_CALL((uintptr_t)t10->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10019520_0 **)ecx), (uintptr_t)1u);
        t12 = (*out_ecx);
        t13 = ((struct o_10019520_0 *)(*out_edx));
        g_10463934 = 0;
        eax = t11;
        ecx = t12;
        edx = (uintptr_t)t13;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    t14 = (YmSoundElem_SetEffectVolume(arg1, (uintptr_t)((void *)edx), arg1, out_eax, out_edx), 0u);
    t15 = (*out_ecx);
    t16 = ((void *)(*out_edx));
    *out_ecx = t15;
    t17 = (YmSoundElem_SetZoneVolume(arg1, t16, arg1, out_eax, out_edx), 0u);
    t18 = (*out_ecx);
    t19 = ((void *)(*out_edx));
    *out_ecx = t18;
    t20 = (YmSoundElem_SetSystemVolume(arg1, (uintptr_t)t19, arg1, out_eax, out_edx), 0u);
    t21 = (*out_ecx);
    t22 = ((void *)(*out_edx));
    (YmSoundElem_fn_100360c0(arg1, t22, arg1, out_eax, out_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MoTask_KillAllGlobalSlots(a0, a1, a2, a3, a4, a5, a6) MoTask_KillAllGlobalSlots((a0), (a1), (void *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
