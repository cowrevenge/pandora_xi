/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c290f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_get_offsets_group_native_102c290f.h"

uint32_t png_get_offsets_group_native(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2)
{
uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x102c2916u:  goto E_102c2916;
    case 0x102c291eu:  goto E_102c291e;
    case 0x102c2924u:  goto E_102c2924;
    case 0x102c292au:  goto E_102c292a;
    case 0x102c292eu:  goto E_102c292e;
    default: break;
    }
E_102c290f:
    if (arg1 == 0u) goto L_102c292e;
E_102c2916:
    if (arg2 == 0u) goto L_102c292e;
E_102c291e:
    t1 = xi_ld8(XI_PTR(unsigned char *, arg2) + (9));
    if (!(t1 & 1u)) goto L_102c292e;
E_102c2924:
    t2 = xi_ld8(XI_PTR(unsigned char *, arg2) + (108));
    if ((uint8_t)t2 != 1u) goto L_102c292e;
E_102c292a:
    return xi_ld32(XI_PTR(unsigned char *, arg2) + (100));
L_102c292e: ;
E_102c292e:
    return 0u;
    return 0u;
}
