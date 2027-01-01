/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012e5f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_OnInitialUpdatePrimitive_1012e5f0.h"
#include "CTkStringDlg_SetMode_1014f250.h"

uint32_t CTkDelivery_OnInitialUpdatePrimitive(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b6u), (uint16_t)(0x18u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b8u), (uint16_t)(0x18u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u), (uint16_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint32_t)(0xffffffffu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1f0u), (uint16_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c0u), (uint32_t)(0xffffffffu));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st8(XI_PTR(unsigned char *, ecx + 0x86u), (uint8_t)(0u));
    }
    if ((XI_GLOBAL(uint32_t, 0x10578470u)) == 0u)
    {
        eax = 0xffffffffu;
        edx = 1u;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578470u));
        *out_eax = 0xffffffffu;
        *out_edx = 1u;
        { pnx_callee_esi = reg_esi; t1 = CTkStringDlg_SetMode(XI_CAST(uint32_t *, ecx), 1u, (*out_eax), (pnx_sp0_src - 0x8u), &reg_ecx, out_edx, &pnx_callee_esi); }
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return eax;
}
