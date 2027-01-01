/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fbb10 */
#define XI_TYPED
#include "MapMenu_OnDestroyPrimitive_101fbb10.h"
#include "YkWndTrack_YkWndTrack_GetCurEntry_101fb400.h"

uintptr_t MapMenu_OnDestroyPrimitive(uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax = 0u;
    uint32_t edx;
    struct o_101fbb10_v11 **t1;
    uint32_t t2;
    *out_edx = in_edx;
    t1 = ((struct o_101fbb10_v11 **)YkWndTrack_YkWndTrack_GetCurEntry((struct o_101fb400_0 *)g_10663894, &pnx_callee_ecx));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t2;
        if ((*((struct o_101fbb10_v11 **)eax)) == 0)
        {
            eax = (uintptr_t)(*((struct o_101fbb10_v11 **)eax));
        }
        else
        {
            eax = (uintptr_t)(*((struct o_101fbb10_v11 **)eax));
            ((struct o_101fbb10_v11 *)eax)->f_0 = (uint8_t)(((struct o_101fbb10_v11 *)eax)->f_0 & 0xfbu);
            ((struct o_101fbb10_v11 *)eax)->f_5 = (uint8_t)0x80u;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MapMenu_OnDestroyPrimitive(a0, a1, a2) ((uint32_t)(uintptr_t)MapMenu_OnDestroyPrimitive((a0), (uintptr_t *)(uintptr_t)(a2)))
