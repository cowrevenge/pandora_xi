/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10257ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_GetRowInfo_10257ca0.h"

uint32_t DmsgText_GetRowInfo(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x20u)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        goto L_10257cc1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x20u));
    t1 = eax * arg2 + 0x40u;
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(t1));
    *out_edx = arg1;
    return xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x20u));
L_10257cc1: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        goto L_10257cce;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    *out_edx = edx;
    return 0xffffffffu;
L_10257cce: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, edx + 0x18u)) + xi_ld32(XI_PTR(unsigned char *, edx + 0x1cu)) + xi_ld32(XI_PTR(unsigned char *, arg2 * 8u + eax));
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(t2));
    *out_edx = arg1;
    return xi_ld32(XI_PTR(unsigned char *, arg2 * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 4u));
}
