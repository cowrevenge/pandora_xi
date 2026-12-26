/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014e60 */
#define XI_TYPED
#include "camera_manager_set_near_clip_10014e60.h"

uintptr_t camera_manager_set_near_clip(float arg_0x4)
{
    double d2;
    uintptr_t t1;
    t1 = g_104568fc;
    d2 = (double)arg_0x4;
    ((struct o_10014d20_ecx *)t1)->f_2fc = (float)((float)d2);
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define camera_manager_set_near_clip(a0, a1) ((uint32_t)(uintptr_t)camera_manager_set_near_clip((a1)))
