/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102577e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_GetDataOrDefault_102577e0.h"

uint32_t DmsgText_GetDataOrDefault(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
uint32_t edx;

    if (arg1 != 0u) goto L_102577ee;
return (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10389dacu)));
L_102577ee: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + arg3 * 8u + (uint16_t)arg4 * arg2 * 8u + 4u)) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg1 + arg3 * 8u + (uint16_t)arg4 * arg2 * 8u + 4u));
        goto L_10257813;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, arg1 + arg3 * 8u + (uint16_t)arg4 * arg2 * 8u + 4u));
    *out_edx = edx;
return (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10389dacu)));
L_10257813: ;
    *out_edx = edx;
    return arg1 + xi_ld32(XI_PTR(unsigned char *, arg1 + arg3 * 8u + (uint16_t)arg4 * arg2 * 8u));
    return 0u;
}
