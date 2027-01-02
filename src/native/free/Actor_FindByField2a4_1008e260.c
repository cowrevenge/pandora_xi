/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008e260 */
#define XI_TYPED
#include "Actor_FindByField2a4_1008e260.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"

uint32_t Actor_FindByField2a4(struct o_1008e220_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    t1 = YkWndPartyLeader1_fn_100e8b80(0u, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t3;
        goto L_1008e287;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
L_1008e271:;
    if (((struct o_100446a0_v238 *)eax)->f_18 == self->f_2a4)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100446a0_v238 *)eax)->f_18;
        goto L_1008e28b;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = (XI_AT(-8) NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_1008e271;
    }
    eax = t4;
    edx = t6;
L_1008e287:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1008e28b:;
    *out_edx = edx;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Actor_FindByField2a4(a0, a1, a2, a3, a4) (XI_SP(a2) Actor_FindByField2a4((struct o_1008e220_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
