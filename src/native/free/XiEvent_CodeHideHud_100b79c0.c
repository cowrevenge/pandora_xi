/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b79c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeHideHud_100b79c0.h"
#include "CTkSpoolMsgBase_PresetEventMessageMode_10136870.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeHideHud(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_eax = (XI_GLOBAL(uint32_t, 0x104e2150u));
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x104e2150u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e2150u))) + (48));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t4 = (*out_edx);
    *out_edx = t4;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t6 = (*out_edx);
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0xcu;
    t7 = (CTkSpoolMsgBase_PresetEventMessageMode(XI_CAST(unsigned char *, t2), 1u, t5, t3), 0u);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e2154u))) + (48));
    t10 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t11 = (*out_edx);
    *out_edx = t11;
    pnx_esp = pnx_sp0_src - 0x8u;
    t12 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t13 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0xcu;
    (CTkSpoolMsgBase_PresetEventMessageMode(XI_CAST(unsigned char *, t9), 1u, t12, t10), 0u);
    XI_GLOBAL(uint8_t, 0x10487fc9u) = (uint8_t)(1u);
;
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 5u)));
    return;
}
