/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101461e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaCombine_OnInitialUpdatePrimitive_101461e0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

uint32_t CTkPersonaCombine_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        eax = 0u;
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, ecx), reg_edi, reg_esi, (pnx_sp0_src - 0x14u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx);
        t1 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) + 0xau;
        t2 = xi_ld16(pnx_sp0 + (-6));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x114u), (uint32_t)(t1));
        t3 = (uint32_t)(int16_t)t2 + 0x20u;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x118u), (uint32_t)(t3));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu), (uint32_t)(t1));
        t4 = (uint32_t)(int16_t)t2 + 0x10u;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x140u), (uint32_t)(t4));
        eax = t1;
        edx = t3;
    }
    *out_edx = edx;
    return eax;
}
