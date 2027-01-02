/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101420d0 */
#define XI_TYPED
#include "menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby_101420d0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "YmScheduler_LoadAndExecute_10062e20.h"
#include "menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby_step_send_0x102_extended_job_100fd3d0.h"
#include "zone_is_monstrosity_lobby_10141b80.h"

uint32_t menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby(uintptr_t self, uintptr_t in_df, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_1057825c.f_0_2 != 0u)
    {
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffff0000u) | g_1057825c.f_0_2));
        *out_ecx = (uint32_t)ecx;
        *out_edx = in_edx;
        t1 = zone_is_monstrosity_lobby();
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
            t6 = (XI_AT(-24) menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby_step_send_0x102_extended_job((struct x_XiDateTime *)(&g_10578262), (struct o_1005e290_0 *)(&g_1057827a), in_df, (uint32_t)eax, edi, 0u, out_ecx));
            t7 = (*out_edx);
            if (g_1057825c.f_0_1 & 1u)
            {
                edx = t7;
                *out_edx = edx;
                t8 = (XI_AT(-4) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), edx, 0u, &pnx_callee_eax, out_edx));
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
            ((struct o_10004ed0_0 *)edi)->f_0 = eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
    }
    g_105782a8 = (uint16_t)0x1eu;
    g_105782aa = (uint8_t)0u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby(a0, a1, a2, a3, a4, a5) (XI_SP(a3) menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
