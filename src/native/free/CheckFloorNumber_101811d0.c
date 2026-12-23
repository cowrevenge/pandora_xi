/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101811d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CheckFloorNumber_101811d0.h"
#include "CheckFloorNumber_get_member_helper_10168fd0.h"
#include "VCalibrate2_fn_10181290_10181290.h"

uint32_t CheckFloorNumber(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x41200000u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x1cu);
    t1 = (uint32_t)(uintptr_t)((VCalibrate2_fn_10181290((struct VCalibrate2 *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, arg3, 0x41200000u, (uint32_t)(pnx_sp0_src + (uint32_t)(12)), arg2, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx), 0u));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101811fd;
    }
    return 0u;
L_101811fd: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (uint32_t)(uintptr_t)((CheckFloorNumber_get_member_helper((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x178u), &pnx_callee_eax), 0u));
    return t3;
    return eax;
}
