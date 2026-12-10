/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10136510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkSpoolMsgBase_DisableDraw_10136510.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"

void CTkSpoolMsgBase_DisableDraw(unsigned char *self, uint32_t in_eax)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (106)) == 0u) goto L_10136553;
    ecx = xi_ld32(self + (8));
    if (xi_ld8(self + (72)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (72));
        goto L_1013653c;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (72));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, ecx), 1u, 0u, 0u, 0u, &pnx_callee_edx), 0u);
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (98), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (105), (uint8_t)(0u));
    return;
L_1013653c: ;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, ecx), 1u, 0u, 0u, 0u, &pnx_callee_edx), 0u);
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (98), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (105), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (106), (uint8_t)(0u));
L_10136553: ;
    return;
}
