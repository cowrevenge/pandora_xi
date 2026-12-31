/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012e5f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_OnInitialUpdatePrimitive_1012e5f0.h"
#include "CTkStringDlg_SetMode_1014f250.h"

uint32_t CTkDelivery_OnInitialUpdatePrimitive(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;

    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    xi_st16(self + (438), (uint16_t)(0x18u));
    xi_st16(self + (440), (uint16_t)(0x18u));
    xi_st16(self + (436), (uint16_t)(1u));
    xi_st32(self + (444), (uint32_t)(0xffffffffu));
    xi_st16(self + (496), (uint16_t)(1u));
    xi_st32(self + (448), (uint32_t)(0xffffffffu));
    if (xi_ld32(self + (8)) != 0u)
    {
        ecx = xi_ld32(self + (8));
        xi_st8(XI_PTR(unsigned char *, ecx) + (134), (uint8_t)(0u));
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (CTkStringDlg_SetMode(XI_CAST(uint32_t *, ecx), 1u, eax, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return eax;
}
