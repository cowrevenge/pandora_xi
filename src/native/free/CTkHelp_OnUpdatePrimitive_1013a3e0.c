/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a3e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkHelp_OnUpdatePrimitive_1013a3e0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

void CTkHelp_OnUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    t1 = xi_ld32(self + (8));
    xi_st32(self + (20), (uint32_t)(6u));
    xi_st32(self + (24), (uint32_t)(8u));
    if (t1 == 0u)
    {
        eax = 0u;
        edx = in_edx;
    }
    else
    {
        ecx = t1;
        xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x14u);
        (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), in_esi, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t2 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) + 6u;
        t3 = xi_ld16(pnx_sp0 + (-8));
        t4 = xi_ld16(pnx_sp0 + (-6));
        xi_st32(self + (20), (uint32_t)(t2));
        t5 = (uint32_t)(int16_t)t4 + 8u;
        xi_st32(self + (24), (uint32_t)(t5));
        xi_st32(self + (120), (uint32_t)(t2));
        xi_st32(self + (124), (uint32_t)(t5));
        t6 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-4)) - (uint32_t)(int16_t)t3 - 0xcu;
        xi_st32(self + (128), (uint32_t)(t6));
        eax = (uint32_t)(int16_t)t3;
        edx = t5;
    }
    *out_edx = edx;
    return;
}
