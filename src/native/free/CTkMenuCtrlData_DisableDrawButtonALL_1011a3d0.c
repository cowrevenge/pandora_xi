/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011a3d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_DisableDrawButtonALL_1011a3d0.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"

void CTkMenuCtrlData_DisableDrawButtonALL(unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    if ((int16_t)xi_ld16(self + (88)) < 1) goto L_1011a3f2;
    eax = in_eax;
    edx = in_edx;
    esi = 1u;
L_1011a3df: ;
    *out_edi = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkMenuCtrlData_DisableDrawButton((unsigned char *)(uintptr_t)(uintptr_t)(self), esi, 0u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_edx);
    if ((int32_t)(esi + 1u) <= (int16_t)xi_ld16(self + (88)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (88));
        edx = t1;
        esi = esi + 1u;
        goto L_1011a3df;
    }
L_1011a3f2: ;
    *out_edi = in_edi;
    return;
}
