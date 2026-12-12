/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011a430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_SetButtonStatus_wrapper_a_1011a430.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

void CTkMenuCtrlData_SetButtonStatus_wrapper_a(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (CTkMenuCtrlData_SetButtonStatus((unsigned char *)(uintptr_t)(uintptr_t)(self), 5u, esi, eax, (uint32_t)(uintptr_t)(self), 0u, edx, esi, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t1 = machine_edx;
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
