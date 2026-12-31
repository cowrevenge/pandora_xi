/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018b6a0 */
#define XI_TYPED
#include "XiZone_SetFile_1018b6a0.h"
#include "CMoResource_FindInScope_10072430.h"
#include "Generator_ClearSubobjectOrSetFlag_10053890.h"
#include "XiZone_SetCurrentArea_1018b8d0.h"
#include "pc_XiArea_RegionLoop_10186d00.h"

/* not converted yet: SqsSePlay */
#ifdef XI_JUDGE32
#include "SqsSePlay_10072290.h"
#ifdef XI_STACK
#define SqsSePlay(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(SqsSePlay)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9)))
#else
#define SqsSePlay(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(SqsSePlay)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t SqsSePlay(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define SqsSePlay(sp, ...) (SqsSePlay)(__VA_ARGS__)
#endif
/* not converted yet: SetDefault_9XiWeatherFP9XiWeather_native */
#ifdef XI_JUDGE32
#include "SetDefault_9XiWeatherFP9XiWeather_native_1018b010.h"
#ifdef XI_STACK
#define SetDefault_9XiWeatherFP9XiWeather_native(sp, a0, a1, a3, a4, a5, a6) (SetDefault_9XiWeatherFP9XiWeather_native)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define SetDefault_9XiWeatherFP9XiWeather_native(sp, a0, a1, a3, a4, a5, a6) (SetDefault_9XiWeatherFP9XiWeather_native)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void SetDefault_9XiWeatherFP9XiWeather_native(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define SetDefault_9XiWeatherFP9XiWeather_native(sp, ...) (SetDefault_9XiWeatherFP9XiWeather_native)(__VA_ARGS__)
#endif
uintptr_t XiZone_SetFile(struct o_1018b6a0_0 *self, struct o_10001e70_v183 *arg1, uintptr_t in_eax, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 ((uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_101873a0_v22 *)(uintptr_t)(xi_my + (4)))
#else
    uintptr_t l_18;
    uintptr_t l_14;
    uint32_t l_10;
    uintptr_t l_c;
    uint32_t l_8;
    uintptr_t l_4[1];
    struct o_101873a0_v22 a_4;
    a_4.f_0 = (uint32_t *)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_c;
    struct o_101873a0_v22 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    struct o_1018b6a0_v43 ***t6;
    uint32_t t7;
    uintptr_t t8;
    struct o_1018b6a0_v43 ***t9;
    l_4[0] = (uintptr_t)self;
    l_8 = in_esi;
    self->a_0[107] = (uintptr_t)arg1;
    self->a_0[5] = (uintptr_t)arg1;
    if (arg1 == 0)
    {
        eax = in_eax;
    }
    else
    {
        if (((struct o_10014cf0_v5 *)g_104568fc)->f_9_1 != 0u)
        {
            edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10014cf0_v5 *)g_104568fc)->f_9_1;
        }
        else
        {
            l_c = 0u;
            l_10 = 0x2fu;
            l_14 = (uintptr_t)(&a_4);
            *out_ecx = (uintptr_t)arg1;
            *out_edx = (uintptr_t)(&a_4);
            t1 = ((struct o_101873a0_v22 *)SqsSePlay(-24, (uintptr_t)((struct o_10001e70_v183 *)(*out_ecx)), (uintptr_t)(&a_4), 0x2fu, 0u, 0u, 0u, 0u, esi, out_edx));
            t2 = (uintptr_t)((struct o_10001e70_v183 *)(*out_ecx));
            t3 = (*out_edx);
            if (t1->f_0 == 0)
            {
                eax = (uintptr_t)t1->f_0;
                ecx = t2;
                edx = t3;
                goto L_1018b6e5;
            }
            eax = (uintptr_t)t1->f_0;
            ecx = t2;
            edx = t3;
            if ((*((uint32_t *)eax)) == 0u)
            {
                eax = *((uint32_t *)eax);
                goto L_1018b6e5;
            }
            eax = *((uint32_t *)eax);
            l_c = (uint32_t)(((uint32_t)eax) + 0x30u);
            loc_c = ((uint32_t)eax) + 0x30u;
            eax = ((uint32_t)eax) + 0x30u;
        L_1018b6e7:;
            *out_esi = (uintptr_t)self;
            *out_edx = edx;
            (SetDefault_9XiWeatherFP9XiWeather_native(-16, (uintptr_t)((struct o_10001e70_v183 *)(*out_ecx)), loc_c, loc_c, out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
            t4 = (uint32_t)(*out_edx);
            edx = t4;
        }
        l_c = 0x74616577u;
        l_10 = 5u;
        t5 = self->a_0[107];
        l_14 = t5;
        l_18 = (uintptr_t)(&a_4);
        *out_edx = (uint32_t)edx;
        t6 = (CMoResource_FindInScope((uintptr_t *)(&a_4), t5, 5u, 0x74616577u), (struct o_1018b6a0_v43 ***)0);
        t7 = (uint32_t)(*out_edx);
        if ((*t6) == 0)
        {
            edx = t7;
        }
        else
        {
            eax = (uintptr_t)(*t6);
            edx = t7;
            if ((*((struct o_1018b6a0_v43 **)eax)) == 0)
            {
                goto L_1018b744;
            }
            esi = (uintptr_t)(*((struct o_1018b6a0_v43 **)eax));
        L_1018b713:;
            l_c = 0u;
            t8 = (XI_AT(-16) Generator_ClearSubobjectOrSetFlag((struct o_10053890_0 *)((struct o_1018b6a0_v43 *)esi), 0u, eax, edx, out_eax, out_edx));
            if (((struct o_1018b6a0_v43 *)esi)->f_8 == 0)
            {
                eax = t8;
                ecx = 0u;
            }
            else
            {
                eax = t8;
                esi = (uintptr_t)((struct o_1018b6a0_v43 *)esi)->f_8;
                ecx = *((uint32_t *)esi);
            }
            l_c = 0u;
            l_10 = 5u;
            l_14 = ecx;
            l_18 = (uintptr_t)(l_4);
            *out_edx = (uintptr_t)(l_4);
            t9 = (CMoResource_FindInScope(l_4, ecx, 5u, 0u), (struct o_1018b6a0_v43 ***)0);
            t10 = (*out_edx);
            if ((*t9) == 0)
            {
                edx = t10;
                goto L_1018b744;
            }
            eax = (uintptr_t)(*t9);
            edx = t10;
            if ((*((struct o_1018b6a0_v43 **)eax)) != 0)
            {
                esi = (uintptr_t)(*((struct o_1018b6a0_v43 **)eax));
                goto L_1018b713;
            }
        }
    L_1018b744:;
        t11 = ((struct o_10046380_v14 *)g_1065cb04)->f_1ac;
        l_c = t11;
        *out_eax = g_1065cb04;
        *out_edx = edx;
        t12 = g_1065cb04;
        t13 = ((XI_AT(-16) pc_XiArea_RegionLoop(g_10631f24, t11, eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), 0u);
        t14 = (*out_edx);
        l_c = g_1065cb04;
        t15 = (XiZone_SetCurrentArea((struct o_1018b8d0_0 *)g_1065cb04, g_1065cb04, &pnx_callee_eax), 0u);
        eax = t15;
    }
    *out_esi = in_esi;
    return eax;
L_1018b6e5:;
    l_c = 0u;
    loc_c = 0u;
    goto L_1018b6e7;
}

#undef SqsSePlay
#undef SetDefault_9XiWeatherFP9XiWeather_native
#undef a_4
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_SetFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) XiZone_SetFile((struct o_1018b6a0_0 *)(uintptr_t)(a0), (struct o_10001e70_v183 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
