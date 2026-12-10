/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010f6a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHistAttrIter_bit_math_routine_1010f6a0.h"

uint32_t FDtHistAttrIter_bit_math_routine(unsigned char *self, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (4)) == 0u) goto L_1010f779;
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (8))) + (4));
    edx = xi_ld32(self + (8));
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (8)) == 0u) goto L_1010f779;
    xi_st32(self + (8), (uint32_t)(eax));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u) goto L_1010f779;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u) goto L_1010f779;
    if (self + 0xcu != xi_ld32(XI_PTR(unsigned char *, eax) + (0)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu);
    edx = (uint32_t)(uintptr_t)(edx - ((uint32_t)(uintptr_t)(self) + 0xcu));
        esi = 3u;
L_1010f6e8: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, eax + edx));
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t1));
        if (esi != 1u)
        {
            eax = eax + 4u;
            esi = esi - 1u;
            goto L_1010f6e8;
        }
    }
    if (self + 0x18u != xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0)) + 0xcu)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (8))) + (0)) + 0xcu;
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u);
    edx = (uint32_t)(uintptr_t)(edx - ((uint32_t)(uintptr_t)(self) + 0x18u));
        esi = 3u;
L_1010f70b: ;
        t2 = xi_ld32(XI_PTR(unsigned char *, eax + edx));
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t2));
        if (esi != 1u)
        {
            eax = eax + 4u;
            esi = esi - 1u;
            goto L_1010f70b;
        }
    }
L_1010f716: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (4)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (8))) + (4));
        xi_st32(self + (8), (uint32_t)(eax));
    }
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (4)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (8))) + (4));
        goto L_1010f765;
    }
    eax = xi_ld32(self + (8));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        goto L_1010f765;
    }
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu);
    edi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    eax = 0u;
L_1010f73a: ;
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (0)) != xi_ld32(XI_PTR(unsigned char *, eax * 4u + edi))) goto L_1010f765;
    if ((int32_t)(eax + 1u) < 3)
    {
        eax = eax + 1u;
        edx = edx + 4u;
        goto L_1010f73a;
    }
    eax = 0u;
    edx = edi + 0xcu;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u);
L_1010f751: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != xi_ld32(XI_PTR(unsigned char *, edx) + (0))) goto L_1010f765;
    if ((int32_t)(eax + 1u) < 3)
    {
        eax = eax + 1u;
        edx = edx + 4u;
        esi = esi + 4u;
        goto L_1010f751;
    }
    goto L_1010f716;
L_1010f765: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (8))) + (8));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (8))) + (8));
        xi_st32(self + (8), (uint32_t)(eax));
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1010f779: ;
    xi_st32(self + (12), (uint32_t)(0u));
    xi_st32(self + (16), (uint32_t)(0u));
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st32(self + (24), (uint32_t)(0u));
    xi_st32(self + (28), (uint32_t)(0u));
    xi_st32(self + (32), (uint32_t)(0u));
    *out_edx = 0u;
    return (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u & 0xffffff00u);
    return eax;
}
