/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b9880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_DatEntryCtor_101b9880.h"

uint32_t TextInputFiles_DatEntryCtor(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x10337b20u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(arg1));
    ecx = arg1;
    edx = arg2;
L_101b9899: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, edx));
    xi_st8(XI_PTR(unsigned char *, edx + (uint32_t)(uintptr_t)(self) - arg2 + 8u), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        ecx = (ecx & 0xffffff00u) | t1;
        edx = edx + 1u;
        goto L_101b9899;
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108u), (uint32_t)(arg3));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu), (uint32_t)(arg4));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x110u), (uint32_t)(arg5));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x114u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x118u), (uint32_t)(arg6));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x11cu), (uint8_t)((uint8_t)arg7));
    *out_edx = (arg5 & 0xffffff00u) | (uint8_t)arg7;
    return (uint32_t)(uintptr_t)(self);
}
