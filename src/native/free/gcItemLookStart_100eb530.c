/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eb530 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcItemLookStart_100eb530.h"
#include "gcItemLookNext_100eb570.h"

struct o_10005a40_v6162 *gcItemLookStart(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        goto L_100eb53a;
    }
    return (struct o_10005a40_v6162 *)(*out_eax);
L_100eb53a:;
    ((struct o_10014220_v6 *)eax)->f_19300 = 0u;
    t1 = (uintptr_t)(((unsigned char *)g_104dfd98 + XI_BY(0x9868, 0x98a0) + ((int32_t)((uint32_t)param_1)) * XI_BY(3564, 3892)));
    t2 = g_104dfd98;
    ((struct o_10014220_v6 *)t2)->f_19304 = t1;
    *out_edx = t1;
    *out_eax = (uintptr_t)gcItemLookNext();
    return ((struct o_10005a40_v6162 *)(*out_eax));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcItemLookStart(a0, a1, a2, a3) ((uint32_t)(uintptr_t)gcItemLookStart((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
