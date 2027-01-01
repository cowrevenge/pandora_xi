/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10257890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_GetRowBase_10257890.h"

uint32_t DmsgText_GetRowBase(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
    uint32_t eax;

    if (arg1 < xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x28u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        goto L_102578a3;
    }
    *out_edx = arg1;
    return 0u;
L_102578a3: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x1cu)) == 0u) goto L_102578b9;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    return xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + xi_ld32(XI_PTR(unsigned char *, arg1 * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))));
L_102578b9: ;
    *out_edx = arg1;
    return xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + xi_ld32(XI_PTR(unsigned char *, eax + 0x20u)) * arg1;
}
