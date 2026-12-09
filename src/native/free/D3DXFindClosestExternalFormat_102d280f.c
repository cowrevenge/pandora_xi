/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d280f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXFindClosestExternalFormat_102d280f.h"

uint32_t D3DXFindClosestExternalFormat(uint32_t arg1)
{
if (arg1 == 0x36314c20u) goto L_102d283c;
    if (arg1 - 0x36314c20u == 0x21u) goto L_102d2838;
    if (arg1 - 0x36314c41u == 0x5dfu) goto L_102d2834;
    if (arg1 - 0x36315220u == 0x21u) goto L_102d2830;
    return arg1;
L_102d2830: ;
    return 0x15u;
L_102d2834: ;
    return 0x14u;
L_102d2838: ;
    return 0x33u;
L_102d283c: ;
    return 0x32u;
    return 0u;
}
