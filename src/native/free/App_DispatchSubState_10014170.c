/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10014170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "App_DispatchSubState_10014170.h"
#include "App_SubStateAdvance_100142a0.h"
#include "App_SubStateInitCamera_10014200.h"
#include "CAtelIdleTask_ctor_100142b0.h"
#include "Game_InGameSubState0_100141c0.h"
#include "WinMain_RunStepThenLoadAll_10014350.h"

uint32_t App_DispatchSubState(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((uint32_t)(int16_t)xi_ld16(self + (4)) > 4u)
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (4));
        goto L_10014185;
    }
    eax = (uint32_t)(int16_t)xi_ld16(self + (4));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100141acu + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10014180u: goto L_10014180;
    case 0x10014188u: goto L_10014188;
    case 0x10014190u: goto L_10014190;
    case 0x10014198u: goto L_10014198;
    case 0x100141a0u: goto L_100141a0;
    default: XI_TRAP(0x10014179u, "switch");
    }
    return 0;
L_10014180: ;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = (uint32_t)(uintptr_t)(Game_InGameSubState0((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    eax = t6;
L_10014185: ;
    return eax & 0xffffff00u;
L_10014188: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = (uint32_t)(uintptr_t)((App_SubStateInitCamera((uint32_t)(uintptr_t)(self), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    return t5 & 0xffffff00u;
L_10014190: ;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = (App_SubStateAdvance(&pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return t4 & 0xffffff00u;
L_10014198: ;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = CAtelIdleTask_ctor(0u, (*out_edx), 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return t3 & 0xffffff00u;
L_100141a0: ;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (WinMain_RunStepThenLoadAll(0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        goto L_10014185;
    }
    eax = t2;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
