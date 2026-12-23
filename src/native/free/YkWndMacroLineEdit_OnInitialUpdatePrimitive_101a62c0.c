/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a62c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMacroLineEdit_OnInitialUpdatePrimitive_101a62c0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

void YkWndMacroLineEdit_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld8(self + (81)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (81));
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (81));
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 2u, 0u, edx, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return;
}
