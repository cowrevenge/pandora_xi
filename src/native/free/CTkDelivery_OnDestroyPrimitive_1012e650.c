/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012e650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_OnDestroyPrimitive_1012e650.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkStringDlg_SetMode_1014f250.h"
#include "TargetMenu_SetText_10150ce0.h"

uint32_t CTkDelivery_OnDestroyPrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;

    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((XI_GLOBAL(uint32_t, 0x10578470u)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578470u));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (CTkStringDlg_SetMode(XI_CAST(uint32_t *, ecx), 1u, eax, (pnx_sp0_src - 0xcu), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t1 = (*out_edx);
        edx = t1;
    }
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
    }
    else
    {
        eax = xi_ld32(self + (8));
        xi_st8(XI_PTR(unsigned char *, eax) + (134), (uint8_t)(1u));
    }
    if ((XI_GLOBAL(uint32_t, 0x1057847cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057847cu));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t2 = TargetMenu_SetText(XI_CAST(unsigned char *, ecx), 0u, 2u, eax, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105781f8u));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        (CTkHelp_SetHelpString(ecx, 0u, 0u, 2u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_edx);
        edx = t4;
    }
    xi_st16(self + (436), (uint16_t)(0u));
    xi_st16(self + (438), (uint16_t)(0x18u));
    xi_st16(self + (440), (uint16_t)(0x18u));
    xi_st32(self + (444), (uint32_t)(0xffffffffu));
    xi_st32(self + (448), (uint32_t)(0xffffffffu));
    *out_edx = edx;
    return 0xffffffffu;
}
