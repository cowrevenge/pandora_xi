/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10118c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkFullLog_OnDrawCalc_step_DisableDrawButton_inner_step_10118c50.h"

uint32_t CTkFullLog_OnDrawCalc_step_DisableDrawButton_inner_step(unsigned char *self, uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t edx;

    if ((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg2) + (2)) + (uint32_t)(int16_t)xi_ld16(self + (60))) > (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (4)))
    {
        eax = arg2;
        goto L_10118c9f;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    if ((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg2) + (6)) + (uint32_t)(int16_t)xi_ld16(self + (64))) < (int32_t)edx)
    {
        eax = arg2;
        goto L_10118c9f;
    }
    if ((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg2) + (0)) + (uint32_t)(int16_t)xi_ld16(self + (58))) > (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (0)))
    {
        eax = arg2;
        goto L_10118c9f;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    if ((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg2) + (4)) + (uint32_t)(int16_t)xi_ld16(self + (62))) < (int32_t)edx)
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg2) + (4));
        goto L_10118c9f;
    }
    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg2) + (4));
    return (eax & 0xffffff00u) | 1u;
L_10118c9f: ;
    return eax & 0xffffff00u;
    return eax;
}
