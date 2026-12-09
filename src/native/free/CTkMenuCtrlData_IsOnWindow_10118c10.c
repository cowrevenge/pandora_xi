/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10118c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"

uint32_t CTkMenuCtrlData_IsOnWindow(unsigned char *self, uint32_t arg1)
{
uint32_t eax;

    if ((int16_t)xi_ld16(self + (60)) > (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (4)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        goto L_10118c40;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    if ((int16_t)xi_ld16(self + (64)) < (int32_t)eax) goto L_10118c40;
    if ((int16_t)xi_ld16(self + (58)) > (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (0)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_10118c40;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    if ((int16_t)xi_ld16(self + (62)) < (int32_t)eax) goto L_10118c40;
    return (eax & 0xffffff00u) | 1u;
L_10118c40: ;
    return eax & 0xffffff00u;
    return eax;
}
