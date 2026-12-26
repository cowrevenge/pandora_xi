/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_AdvanceHelpTimer_1013a070.h"
#include "TargetMenu_AdvanceHelpTimer_call_helper_helper_1013a470.h"
#include "TargetMenu_IsEvent_1013a060.h"
#include "TargetMenu_wraps_IsEmpty_10150d60.h"
#include "TkHelp_AdvanceTimer_1013a030.h"

uint32_t TargetMenu_AdvanceHelpTimer(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        goto L_1013a0c9;
    }
    if ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
        goto L_1013a0c9;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (TargetMenu_IsEvent((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        goto L_1013a0c9;
    }
    eax = t1;
    edx = t2;
    if (xi_ld8(self + (24)) == 0u) goto L_1013a099;
    eax = (eax & 0xffffff00u) | xi_ld8(self + (24));
    return (eax & 0xffffff00u) | 1u;
L_1013a099: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (TargetMenu_AdvanceHelpTimer_call_helper_helper(&pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t4 = (*out_edx);
    if ((uint8_t)t3 == 0u)
    {
        eax = t3;
        edx = t4;
        goto L_1013a0bb;
    }
    edx = t4;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (TargetMenu_wraps_IsEmpty(&pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t6 = (*out_edx);
    if ((uint8_t)t5 == 0u)
    {
        eax = t5;
        edx = t6;
        goto L_1013a0bb;
    }
    eax = t5;
    return (eax & 0xffffff00u) | 1u;
L_1013a0bb: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = (uint32_t)(uintptr_t)(TkHelp_AdvanceTimer((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (*out_edx), (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    return (t7 & 0xffffff00u) | (uint8_t)t7 != 0u;
L_1013a0c9: ;
    return eax & 0xffffff00u;
    return eax;
}
