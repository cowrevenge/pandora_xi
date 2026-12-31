/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001e2f0 */
#define XI_TYPED
#include "YmCameraManager_fn_1001e2f0_1001e2f0.h"

uint32_t YmCameraManager_fn_1001e2f0(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax)
{
    if (g_10456db0 != 0u)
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
    g_10456db1 = (uint8_t)0u;
L_1001e310:;
    g_10456db0 = (uint8_t)((uint8_t)arg1);
    *(uint32_t *)&g_10456db4 = arg3;
    return (uint32_t)((in_eax & 0xffffff00u) | ((uint8_t)arg1));
}
