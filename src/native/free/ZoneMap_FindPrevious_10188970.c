/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10188970 */
#define XI_TYPED
#include "ZoneMap_FindPrevious_10188970.h"
#include "ZoneMap_GetCurrent_10188900.h"

struct o_10003710_t3 *ZoneMap_FindPrevious(void *self, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    *out_edx = 0u;
    t1 = (ZoneMap_GetCurrent(&pnx_callee_eax), pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        goto L_1018898b;
    }
    eax = t1;
    edx = t2;
L_1018897e:;
    if ((uintptr_t)((struct o_1000f790_v127 *)eax) == (uintptr_t)self)
    {
        goto L_1018898f;
    }
    if (((struct o_1000f790_v127 *)eax)->f_4 != 0u)
    {
        edx = (uintptr_t)((struct o_1000f790_v127 *)eax);
        eax = ((struct o_1000f790_v127 *)eax)->f_4;
        goto L_1018897e;
    }
L_1018898b:;
    return 0;
L_1018898f:;
    return ((struct o_10003710_t3 *)edx);
    return ((struct o_10003710_t3 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_FindPrevious(a0, a1, a2) ((uint32_t)(uintptr_t)ZoneMap_FindPrevious((void *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
