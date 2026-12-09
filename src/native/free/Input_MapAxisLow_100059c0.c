/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100059c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Input_MapAxisLow_100059c0.h"

uint32_t Input_MapAxisLow(uint32_t arg1)
{
if (arg1 == 0xffffffffu) goto L_100059f9;
    if ((XI_GLOBAL(uint32_t, 0x10455c35u)) == 0u) goto L_100059f9;
    if (arg1 <= 0x8cau) goto L_100059e6;
    if (arg1 >= 0x3d86u) goto L_100059e6;
    return (arg1 & 0xffff0000u) | 0x7fu;
L_100059e6: ;
    if (arg1 <= 0x4f1au) goto L_100059f9;
    if (arg1 >= 0x83d6u) goto L_100059f9;
    return (arg1 & 0xffff0000u) | 0xff81u;
L_100059f9: ;
    return arg1 & 0xffff0000u;
    return 0u;
}
