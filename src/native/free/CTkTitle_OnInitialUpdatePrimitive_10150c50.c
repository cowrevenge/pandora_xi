/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10150c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTitle_OnInitialUpdatePrimitive_10150c50.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

void CTkTitle_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(self + (8));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(self + 0x14u), 0u, (pnx_esp - 0x8u), (uint32_t)(uintptr_t)(self + 0x14u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t1 = (*out_edx);
        t2 = (uint32_t)(int16_t)xi_ld16(self + (20)) + 4u;
        t3 = xi_ld16(self + (22));
        xi_st32(self + (156), (uint32_t)(t2));
        t4 = (uint32_t)(int16_t)t3 + 8u;
        xi_st32(self + (160), (uint32_t)(t4));
        xi_st32(self + (252), (uint32_t)(t2));
        xi_st32(self + (256), (uint32_t)(t4));
        t5 = (uint32_t)(int16_t)xi_ld16(self + (24)) - (uint32_t)(int16_t)xi_ld16(self + (20)) - 8u;
        xi_st32(self + (260), (uint32_t)(t5));
        eax = t5;
        edx = t1;
    }
    xi_st16(self + (1096), (uint16_t)(0u));
    xi_st32(self + (1100), (uint32_t)(0xb4u));
    *out_edx = edx;
    return;
}
