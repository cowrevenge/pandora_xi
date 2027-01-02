/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001e2f0 */
#define XI_TYPED
#include "YmCameraManager_fn_1001e2f0_1001e2f0.h"

uint32_t YmCameraManager_fn_1001e2f0(uint32_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_eax)
{
    if (((struct o_10456db0 *)&g_10456d90.a_4[7])->f_0_1 != 0u)
    {
        goto L_1001e301;
    }
    if (((uint8_t)arg1) != 0u)
    {
        goto L_1001e309;
    }
L_1001e301:;
    if (((uint8_t)arg2) == 0u)
    {
        goto L_1001e310;
    }
L_1001e309:;
    *((uint8_t *)((unsigned char *)&g_10456d90.a_4[7] + 1)) = (uint8_t)0u;
L_1001e310:;
    ((struct o_10456db0 *)&g_10456d90.a_4[7])->f_0_1 = (uint8_t)((uint8_t)arg1);
    *(uint32_t *)&(*((float *)&g_10456d90.a_4[8])) = (uint32_t)arg3;
    return (uint32_t)((in_eax & 0xffffff00u) | ((uint8_t)arg1));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_fn_1001e2f0(a0, a1, a2, a3) YmCameraManager_fn_1001e2f0((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3))
