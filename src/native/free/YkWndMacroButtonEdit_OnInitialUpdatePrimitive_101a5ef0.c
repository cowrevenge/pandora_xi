/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a5ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMacroButtonEdit_OnInitialUpdatePrimitive_101a5ef0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

uint32_t YkWndMacroButtonEdit_OnInitialUpdatePrimitive(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
const uint32_t eax = xi_ld32(self + (20));
    const uint32_t b = xi_ld8(XI_PTR(unsigned char *, eax) + (9052));

    if (b != 0u)
    {
        *out_eax = eax;
        *out_edx = ((*out_edx) & 0xFFFFFF00u) | b;
        return eax;
    }

    *out_eax = eax;
    *out_edx = ((*out_edx) & 0xFFFFFF00u) | b;
    *out_ecx = xi_ld32(self + (8));

    *out_eax = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (*out_ecx)), 5u, 2u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));

    return (*out_eax);
    return eax;
}
