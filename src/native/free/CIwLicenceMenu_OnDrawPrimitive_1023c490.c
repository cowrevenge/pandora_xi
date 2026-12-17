/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023c490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwLicenceMenu_OnDrawPrimitive_1023c490.h"
#include "CIwConfirm_OnDrawPrimitive_shared_step_1023bf50.h"
#include "CIwConfirm_wraps_GetWindowLocate_1011a730.h"
#include "CIwLicenceMenu_OnDrawPrimitive_shared_step_1023c000.h"

uint32_t CIwLicenceMenu_OnDrawPrimitive(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-8)));
    t1 = (CIwConfirm_wraps_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), machine_edx, machine_edx, &pnx_callee_edx), 0u);
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    t3 = (CIwConfirm_OnDrawPrimitive_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), 0u);
    t4 = in_ecx;
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xa0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(8u));
    *out_ecx = t4;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t5 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(8u, 0xa0u);
    t6 = in_ecx;
    t7 = machine_edx;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t5));
    *out_edx = t7;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t8 = (CIwLicenceMenu_OnDrawPrimitive_shared_step(t5, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), 0u);
    t9 = machine_edx;
    *out_edx = t9;
    return t8;
    return 0u;
}
