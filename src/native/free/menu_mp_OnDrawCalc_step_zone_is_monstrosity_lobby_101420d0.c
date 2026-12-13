/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101420d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby_101420d0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "YmScheduler_LoadAndExecute_10062e20.h"
#include "menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby_step_send_0x102_extended_job_100fd3d0.h"
#include "zone_is_monstrosity_lobby_10141b80.h"

void menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby(unsigned char *self, uint32_t in_df, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x1057825cu)) != 0u)
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (XI_GLOBAL(uint32_t, 0x1057825cu)));
        *out_ecx = ecx;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t1 = zone_is_monstrosity_lobby();
        t2 = in_ecx;
        t3 = machine_edx;
        if ((uint8_t)t1 != 0u)
        {
            eax = t1;
            ecx = t2;
            edx = t3;
            t4 = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10578260u));
            t5 = (edx & 0xffff0000u) | (XI_GLOBAL(uint32_t, 0x1057825eu));
            *out_edx = t5;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            t6 = menu_mp_OnDrawCalc_step_zone_is_monstrosity_lobby_step_send_0x102_extended_job(ecx, t5, 0u, eax, edi, 0u);
            t7 = machine_edx;
            if ((XI_GLOBAL(uint32_t, 0x1057825cu)) & 1u)
            {
                edx = t7;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                t8 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx);
                t9 = in_ecx;
                t10 = machine_edx;
                if (t8 != 0u)
                {
                    eax = t8;
                    ecx = t9;
                    edx = t10;
                    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                    (YmScheduler_LoadAndExecute(0x113bdu, 0x72617473u, eax, eax, 0u, edx, &pnx_callee_eax), 0u);
                    XI_GLOBAL(uint32_t, 0x105782abu) = (uint8_t)(1u);
;
                }
            }
        }
        XI_GLOBAL(uint32_t, 0x1057825cu) = (uint16_t)(0u);
;
        edi = 0x10578262u;
        eax = 0u;
        ecx = 6u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    }
    XI_GLOBAL(uint32_t, 0x105782a8u) = (uint16_t)(0x1eu);
;
    XI_GLOBAL(uint32_t, 0x105782aau) = (uint8_t)(0u);
;
    return;
}
