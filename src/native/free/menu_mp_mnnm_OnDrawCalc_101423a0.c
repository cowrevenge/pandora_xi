/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101423a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_mnnm_OnDrawCalc_101423a0.h"
#include "CTkMenuCtrlData_SetButtonStatus_wrapper_b_10142360.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "YmScheduler_IsLoadedSchedulerMoving_10062ed0.h"

void menu_mp_mnnm_OnDrawCalc(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x105782abu)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x105782abu));
        goto L_101423e6;
    }
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_101423d2;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = YmScheduler_IsLoadedSchedulerMoving(XI_CAST(unsigned char *, ecx), 0x113bdu, 0x72617473u, eax, eax, 0u, 0u, edx, 0u, edx, 0x113bdu, &pnx_callee_eax, &pnx_callee_edx);
    t5 = machine_edx;
    if ((uint8_t)t4 != 0u)
    {
        eax = t4;
        edx = t5;
        goto L_101423d9;
    }
    eax = t4;
    edx = t5;
L_101423d2: ;
    XI_GLOBAL(uint32_t, 0x105782abu) = (uint8_t)(0u);
;
L_101423d9: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = (uint32_t)(uintptr_t)((CTkMenuCtrlData_SetButtonStatus_wrapper_b((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, eax, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u));
    t7 = machine_edx;
    *out_edx = t7;
    return;
L_101423e6: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t8 = (uint32_t)(uintptr_t)((CTkMenuCtrlData_SetButtonStatus_wrapper_b((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, eax, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u));
    t9 = machine_edx;
    *out_edx = t9;
    return;
}
