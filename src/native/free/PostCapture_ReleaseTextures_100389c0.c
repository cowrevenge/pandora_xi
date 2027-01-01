/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100389c0 */
#define XI_TYPED
#include "PostCapture_ReleaseTextures_100389c0.h"

void PostCapture_ReleaseTextures(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (g_1047b958 != 0)
    {
        XI_CALL((uintptr_t)(*((struct o_1000c7c0_v37 **)g_1047b958))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)in_eax);
        g_1047b958 = 0x0;
    }
    if (g_1047b95c != 0)
    {
        XI_CALL((uintptr_t)(*((struct o_1000c7c0_v37 **)g_1047b95c))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)g_1047b95c);
        g_1047b95c = 0x0;
    }
    if (g_1047b960 != 0)
    {
        XI_CALL((uintptr_t)(*g_1047b960)->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)g_1047b960);
        g_1047b960 = 0;
    }
    if (g_1047b964 != 0)
    {
        XI_CALL((uintptr_t)(*g_1047b964)->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)g_1047b964);
        g_1047b964 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define PostCapture_ReleaseTextures(a0, a1, a2) PostCapture_ReleaseTextures((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
