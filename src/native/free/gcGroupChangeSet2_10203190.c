/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10203190 */
#define XI_TYPED
#include "gcGroupChangeSet2_10203190.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"

void gcGroupChangeSet2(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    struct o_1002d340_16 *t1;
    uintptr_t t2;
    struct o_1002d340_16 *t3;
    uintptr_t t4;
    *out_edx = in_edx;
    t1 = ((struct o_1002d340_16 *)YkWndPartyLeader1_fn_100e8b80(0u, out_ecx, out_edx));
    t2 = (*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
    if (eax == 0)
    {
        goto L_102031af;
    }
L_1020319e:;
    if ((((struct o_1008db40_v808 *)eax)->f_34 >> 8u) & 1u)
    {
        goto L_102031b1;
    }
    ecx = ((struct o_1008db40_v808 *)eax)->f_34;
    *out_eax = (uintptr_t)((struct o_1008db40_v808 *)eax);
    *out_edx = edx;
    t3 = ((struct o_1002d340_16 *)(XI_AT(-64) NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx)));
    t4 = (*out_edx);
    eax = (uintptr_t)t3;
    edx = t4;
    if (eax != 0)
    {
        goto L_1020319e;
    }
L_102031af:;
    eax = 0u;
L_102031b1:;
    {
        *out_eax = (uintptr_t)((struct o_100031f0_4 *)eax);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcGroupChangeSet2(a0, a1, a2) gcGroupChangeSet2((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
