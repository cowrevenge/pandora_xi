/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c2b2a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_get_gAMA_native_102c2b2a.h"

uint32_t png_get_gAMA_native(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
double d2;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x102c2b31u:  goto E_102c2b31;
    case 0x102c2b39u:  goto E_102c2b39;
    case 0x102c2b3fu:  goto E_102c2b3f;
    case 0x102c2b47u:  goto E_102c2b47;
    case 0x102c2b50u:  goto E_102c2b50;
    default: break;
    }
E_102c2b2a:
    if (arg1 == 0u) goto L_102c2b50;
E_102c2b31:
    if (arg2 == 0u) goto L_102c2b50;
E_102c2b39:
    t1 = xi_ld8(XI_PTR(unsigned char *, arg2) + (8));
    if (!(t1 & 1u)) goto L_102c2b50;
E_102c2b3f:
    if (arg3 == 0u) goto L_102c2b50;
E_102c2b47:
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (40));
    xi_stf64(XI_PTR(unsigned char *, arg3) + (0), (uint64_t)(d2));
    return 1u;
L_102c2b50: ;
E_102c2b50:
    return 0u;
    return 0u;
}
