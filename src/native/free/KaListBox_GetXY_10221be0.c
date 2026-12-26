/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_GetXY_10221be0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

void KaListBox_GetXY(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    if (t1 != 0u)
    {
        ecx = t1;
        xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x10u);
        (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t2 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
        t3 = xi_ld16(pnx_sp0 + (-6));
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t2));
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((uint32_t)(int16_t)t3));
    }
    return;
}
