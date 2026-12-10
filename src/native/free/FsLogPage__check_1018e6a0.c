/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018e6a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsLogPage__check_1018e6a0.h"

void FsLogPage__check(unsigned char *self, uint32_t in_ebx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ebx;
    uint32_t edx;

    xi_st8(self + (200), (uint8_t)(0u));
    edx = 0u;
    ebx = in_ebx;
L_1018e6ab: ;
    if ((int16_t)xi_ld16(XI_PTRP(unsigned char *, edx * 2u + (uint32_t)(uintptr_t)(self))) < 0) goto L_1018e6da;
    eax = (uint32_t)(int16_t)xi_ld16(XI_PTRP(unsigned char *, edx * 2u + (uint32_t)(uintptr_t)(self)));
    if ((int32_t)eax >= (int32_t)xi_ld16(self + (216))) goto L_1018e6da;
    if ((int32_t)eax <= 0) goto L_1018e6d2;
    if (xi_ld8(XI_PTR(unsigned char *, eax + xi_ld32(self + (204)) - 1u)) != 0u)
    {
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + xi_ld32(self + (204)) - 1u));
        goto L_1018e6da;
    }
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + xi_ld32(self + (204)) - 1u));
L_1018e6d2: ;
    xi_st8(self + (200), (uint8_t)((uint8_t)(xi_ld8(self + (200)) + 1u)));
L_1018e6e0: ;
    if ((int32_t)(edx + 1u) < 50)
    {
        edx = edx + 1u;
        goto L_1018e6ab;
    }
    edx = edx + 1u;
    *out_edx = edx;
    return;
L_1018e6da: ;
    xi_st16(XI_PTRP(unsigned char *, edx * 2u + (uint32_t)(uintptr_t)(self)), (uint16_t)(0xffffu));
    goto L_1018e6e0;
}
