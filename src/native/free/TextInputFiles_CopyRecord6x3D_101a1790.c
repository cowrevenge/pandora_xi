/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_CopyRecord6x3D_101a1790.h"

uint32_t TextInputFiles_CopyRecord6x3D(unsigned char *self, uint32_t arg1, uint32_t in_df)
{
uint32_t eax = 0u;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;

    eax = arg1;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
    ebx = 6u;
L_101a17a2: ;
    esi = eax;
    edi = edx;
    ecx = 0xfu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u);
    if (ebx != 1u)
    {
        eax = eax + 0x3du;
        edx = edx + 0x3du;
        ebx = ebx - 1u;
        goto L_101a17a2;
    }
    eax = eax + 0x3du;
    xi_st32(XI_PTRP(unsigned char *, self) + (370), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(self + (374), (uint32_t)(t1));
    xi_st8(XI_PTRP(unsigned char *, self) + (378), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (8))));
    return (uint32_t)(eax);
}
