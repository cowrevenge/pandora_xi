/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018e6a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsLogPage__check_1018e6a0.h"

uint32_t FsLogPage__check(unsigned char *self, uint32_t in_ebx, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uint32_t t1;

    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc8u), (uint8_t)(0u));
    edx = 0u;
    ebx = in_ebx;
L_1018e6ab: ;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, edx * 2u + (uint32_t)(uintptr_t)(self))) < 0)
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edx * 2u + (uint32_t)(uintptr_t)(self)));
        goto L_1018e6da;
    }
    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edx * 2u + (uint32_t)(uintptr_t)(self)));
    if ((int32_t)eax >= (int32_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd8u))) goto L_1018e6da;
    if ((int32_t)eax <= 0) goto L_1018e6d2;
    if (xi_ld8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xccu)) - 1u)) != 0u)
    {
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xccu)) - 1u));
        goto L_1018e6da;
    }
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xccu)) - 1u));
L_1018e6d2: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc8u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc8u), (uint8_t)((uint8_t)(t1 + 1u)));
L_1018e6e0: ;
    if ((int32_t)(edx + 1u) < 50)
    {
        edx = edx + 1u;
        goto L_1018e6ab;
    }
    edx = edx + 1u;
    *out_edx = edx;
    return eax;
L_1018e6da: ;
    xi_st16(XI_PTR(unsigned char *, edx * 2u + (uint32_t)(uintptr_t)(self)), (uint16_t)(0xffffu));
    goto L_1018e6e0;
    return 0u;
}
