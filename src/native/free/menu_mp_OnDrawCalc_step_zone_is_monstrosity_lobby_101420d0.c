/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101420d0 */
#define XI_TYPED
#include "menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby_101420d0.h"
#include "YmScheduler_LoadAndExecute_10062e20.h"

/* not converted yet: XiActorHandle_GetActor */
#ifdef XI_JUDGE32
#include "XiActorHandle_GetActor_10081550.h"
#ifdef XI_STACK
#define XiActorHandle_GetActor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiActorHandle_GetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define XiActorHandle_GetActor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiActorHandle_GetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t XiActorHandle_GetActor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiActorHandle_GetActor(sp, ...) (XiActorHandle_GetActor)(__VA_ARGS__)
#endif
/* not converted yet: menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby_step_send_0x102_extended_job */
#ifdef XI_JUDGE32
#include "menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby_step_send_0x102_extended_job_100fd3d0.h"
#ifdef XI_STACK
#define menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby_step_send_0x102_extended_job(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby_step_send_0x102_extended_job)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7)))
#else
#define menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby_step_send_0x102_extended_job(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby_step_send_0x102_extended_job)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby_step_send_0x102_extended_job(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby_step_send_0x102_extended_job(sp, ...) (menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby_step_send_0x102_extended_job)(__VA_ARGS__)
#endif
/* not converted yet: zone_is_monstrosity_lobby */
#ifdef XI_JUDGE32
#include "zone_is_monstrosity_lobby_10141b80.h"
#define zone_is_monstrosity_lobby() ((uintptr_t)(uint32_t)(zone_is_monstrosity_lobby)())
#else
extern uintptr_t zone_is_monstrosity_lobby(void);
#endif
uint32_t menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby(uintptr_t self, uint32_t in_df, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_1057825c.f_0_2 != 0u)
    {
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffff0000u) | g_1057825c.f_0_2));
        *out_ecx = (uint32_t)ecx;
        *out_edx = in_edx;
        t1 = ((uint32_t)zone_is_monstrosity_lobby());
        t2 = (*out_ecx);
        t3 = (uint32_t)(*out_edx);
        if (((uint8_t)t1) != 0u)
        {
            eax = t1;
            ecx = t2;
            edx = t3;
            t4 = (((uint32_t)eax) & 0xffffff00u) | g_10578260;
            t5 = (((uint32_t)edx) & 0xffff0000u) | (*((uint16_t *)&g_1057825c.p_2));
            *out_edx = t5;
            t6 = ((uint32_t)menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby_step_send_0x102_extended_job(-24, (uintptr_t)(&g_10578262), (uintptr_t)(&g_1057827a), in_df, (uint32_t)eax, edi, 0u, out_ecx));
            t7 = (uint32_t)(*out_edx);
            if (g_1057825c.f_0_1 & 1u)
            {
                edx = t7;
                *out_edx = edx;
                t8 = XiActorHandle_GetActor(-4, (uintptr_t)(&g_1047d600), edx, 0u, &pnx_callee_eax, out_edx);
                t9 = (*out_ecx);
                t10 = (*out_edx);
                if (t8 != 0)
                {
                    eax = t8;
                    ecx = t9;
                    edx = t10;
                    (XI_AT(-24) YmScheduler_LoadAndExecute(eax, 0u, 0x113bdu, 0x72617473u, eax, 0u, 0u, edi, edx, 0u, 0u, &pnx_callee_eax, out_edx));
                    g_105782ab = (uint8_t)1u;
                }
            }
        }
        g_1057825c.f_0_2 = (uint16_t)0u;
        edi = (uintptr_t)(&g_10578262);
        eax = 0u;
        ecx = 6u;
        while ((uint32_t)ecx)
        {
            *((uint32_t *)edi) = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
    }
    g_105782a8 = (uint16_t)0x1eu;
    g_105782aa = (uint8_t)0u;
    return (uint32_t)eax;
}

#undef XiActorHandle_GetActor
#undef menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby_step_send_0x102_extended_job
#undef zone_is_monstrosity_lobby

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby(a0, a1, a2, a3, a4, a5) (XI_SP(a3) menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
