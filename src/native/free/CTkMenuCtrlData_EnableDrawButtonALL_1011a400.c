/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011a400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_EnableDrawButtonALL_1011a400.h"
#include "CTkMenuCtrlData_EnableDrawButton_101192e0.h"

void CTkMenuCtrlData_EnableDrawButtonALL(unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    if ((int16_t)xi_ld16(self + (88)) < 1)
    {
        edx = in_edx;
        goto L_1011a420;
    }
    eax = in_eax;
    edx = in_edx;
    esi = 1u;
L_1011a40f: ;
    *out_edi = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkMenuCtrlData_EnableDrawButton((uint32_t)(uintptr_t)(self), esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t1 = (*out_edx);
    if ((int32_t)(esi + 1u) <= (int16_t)xi_ld16(self + (88)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (88));
        edx = t1;
        esi = esi + 1u;
        goto L_1011a40f;
    }
    edx = t1;
L_1011a420: ;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
