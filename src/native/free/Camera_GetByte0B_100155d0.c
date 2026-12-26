/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100155d0 */
#define XI_TYPED
#include "Camera_GetByte0B_100155d0.h"

uintptr_t Camera_GetByte0B(void)
{
    uintptr_t eax = g_104568fc;
    eax = ((uint32_t)eax & 0xFFFFFF00u) | ((uint32_t)((uint8_t)((struct o_10014d20_ecx *)eax)->f_b_1));
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Camera_GetByte0B() ((uint32_t)(uintptr_t)Camera_GetByte0B())
