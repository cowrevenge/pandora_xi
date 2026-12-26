/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10177cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_fn_10177cd0_10177cd0.h"
#include "XiZone_DrawMarkerForward_step_cpu_dispatch_jump_10168d20.h"

void VCalibrate2_fn_10177cd0(uint32_t pnx_entry, struct VCalibrate2 *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x10177cf4u:  goto E_10177cf4;
    default: break;
    }
E_10177cd0:
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    (XiZone_DrawMarkerForward_step_cpu_dispatch_jump(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x178u), t1, arg1, arg2, arg3, (XI_GLOBAL(uint32_t, 0x1045666cu)), in_esi, in_esi, (pnx_esp - 0x14u), arg3, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
E_10177cf4:
    return;
}
