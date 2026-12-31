/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e5290 */
#define XI_TYPED
#include "gcEquipLookStart_100e5290.h"
#include "gcEquipLookNext_100e52c0.h"

struct o_10024a70_8 *gcEquipLookStart(uintptr_t in_edx, uintptr_t *out_eax)
{
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    if (g_104dfd98 == 0)
    {
        goto L_100e52b9;
    }
    eax = g_104dfd98;
    ((struct o_10014220_v6 *)eax)->f_19ad4 = 0u;
    t1 = g_104dfd98 + 0x19a54u;
    t2 = g_104dfd98;
    ((struct o_10014220_v6 *)t2)->f_19ad8 = t1;
    return (gcEquipLookNext(out_eax), ((struct o_10024a70_8 *)(*out_eax)));
L_100e52b9:;
    return 0;
    return ((struct o_10024a70_8 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcEquipLookStart(a0, a1, a2) ((uint32_t)(uintptr_t)gcEquipLookStart((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
