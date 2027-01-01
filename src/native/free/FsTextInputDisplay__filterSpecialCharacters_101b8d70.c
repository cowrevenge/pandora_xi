/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b8d70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInputDisplay__filterSpecialCharacters_101b8d70.h"

void FsTextInputDisplay__filterSpecialCharacters(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if ((int32_t)arg2 <= 0) goto L_101b8db4;
    eax = in_eax;
    ecx = 0u;
    edx = 0u;
L_101b8d8c: ;
    if ((int32_t)ecx >= (int32_t)arg4) goto L_101b8dac;
    if (xi_ld8(XI_PTR(unsigned char *, arg3 + ecx)) != 0x7fu)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3 + ecx));
        xi_st8(XI_PTR(unsigned char *, arg1 + edx), (uint8_t)((uint8_t)eax));
        ecx = ecx + 1u;
        edx = edx + 1u;
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3 + ecx));
        ecx = ecx + 2u;
    }
    if ((int32_t)edx < (int32_t)arg2) goto L_101b8d8c;
    return;
L_101b8dac: ;
    if ((int32_t)edx < (int32_t)arg2)
    {
        xi_st8(XI_PTR(unsigned char *, arg1 + edx), (uint8_t)(0u));
    }
L_101b8db4: ;
    return;
}
