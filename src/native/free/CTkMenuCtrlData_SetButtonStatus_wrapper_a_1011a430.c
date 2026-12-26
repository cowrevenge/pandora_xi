/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011a430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_SetButtonStatus_wrapper_a_1011a430.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

void CTkMenuCtrlData_SetButtonStatus_wrapper_a(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    if ((int16_t)xi_ld16(self + (88)) < 1)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1011a452;
    }
    eax = in_eax;
    edx = in_edx;
    esi = 1u;
L_1011a43f: ;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkMenuCtrlData_SetButtonStatus((unsigned char *)(uintptr_t)(uintptr_t)(self), 5u, esi, 0u, edx, esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t1 = (*out_edx);
    if ((int32_t)(esi + 1u) <= (int16_t)xi_ld16(self + (88)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (88));
        edx = t1;
        esi = esi + 1u;
        goto L_1011a43f;
    }
    eax = (uint32_t)(int16_t)xi_ld16(self + (88));
    edx = t1;
L_1011a452: ;
    *out_edx = edx;
    return;
}
