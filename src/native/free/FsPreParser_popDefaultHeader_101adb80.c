/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101adb80 */
#define XI_TYPED
#include "FsPreParser_popDefaultHeader_101adb80.h"

void FsPreParser_popDefaultHeader(uintptr_t param_1)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uint32_t t2;
    if (((struct o_101adb80_0 *)param_1)->f_108 == 8u)
    {
        goto L_101adb90;
    }
    eax = ((struct o_101adb80_0 *)param_1)->f_108;
    if (eax != 3u)
    {
        goto L_101adbb1;
    }
L_101adb90:;
    t1 = ((struct o_101adb80_0 *)param_1)->f_10c;
    ((struct o_101adb80_0 *)param_1)->f_108 = t1;
    eax = param_1 + 0x88u;
    ecx = param_1;
L_101adba7:;
    t2 = *((uint8_t *)eax);
    ((uint8_t *)eax)[-128] = (uint8_t)((uint8_t)t2);
    if (((uint8_t)t2) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t2;
        goto L_101adba7;
    }
L_101adbb1:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPreParser_popDefaultHeader(a0) FsPreParser_popDefaultHeader((uintptr_t)(uintptr_t)(a0))
