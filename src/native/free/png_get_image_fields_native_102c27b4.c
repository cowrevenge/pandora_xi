/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c27b4.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_get_image_fields_native_102c27b4.h"

uint32_t png_get_image_fields_native(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2)
{
;
    switch (pnx_entry)
    {
    case 0x102c27bbu:  goto E_102c27bb;
    case 0x102c27c3u:  goto E_102c27c3;
    case 0x102c27cau:  goto E_102c27ca;
    default: break;
    }
E_102c27b4:
    if (arg1 == 0u) goto L_102c27ca;
E_102c27bb:
    if (arg2 == 0u) goto L_102c27ca;
E_102c27c3:
    return xi_ld32(XI_PTR(unsigned char *, arg2) + (248));
L_102c27ca: ;
E_102c27ca:
    return 0u;
    return 0u;
}
