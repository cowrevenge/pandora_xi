/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4350 */
#define XI_TYPED
#include "Scene_IsState70_101b4350.h"

void Scene_IsState70(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((0x0u & 0xffffff00u) | (((uint32_t)(((struct o_10001240_v326 *)g_10456a28)->f_0 == 0x70)) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Scene_IsState70(a0) Scene_IsState70((uintptr_t *)(uintptr_t)(a0))
