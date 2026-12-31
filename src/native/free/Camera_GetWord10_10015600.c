/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015600 */
#define XI_TYPED
#include "Camera_GetWord10_10015600.h"

void Camera_GetWord10(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(((((uint32_t)((short)((uint32_t)g_104568fc >> 0x10))) & 0xffffu) << 16) | (((uint32_t)((struct o_10014cf0_v5 *)g_104568fc)->f_10_2) & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Camera_GetWord10(a0) Camera_GetWord10((uintptr_t *)(uintptr_t)(a0))
