/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10136510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkSpoolMsgBase_DisableDraw_10136510.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"

void CTkSpoolMsgBase_DisableDraw(unsigned char *self, uint32_t in_eax, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (106)) == 0u) goto L_10136553;
    ecx = xi_ld32(self + (8));
    if (xi_ld8(self + (72)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (72));
        goto L_1013653c;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (72));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, ecx), 1u, 0u, 0u, (pnx_sp0_src - 0x14u), &pnx_callee_edx), 0u);
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (98), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (105), (uint8_t)(0u));
    return;
L_1013653c: ;
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, ecx), 1u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_edx), 0u);
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (98), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (105), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (106), (uint8_t)(0u));
L_10136553: ;
    return;
}
