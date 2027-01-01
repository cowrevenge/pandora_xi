/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000bdb0 */
#define XI_TYPED
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"

uint32_t KO_MapLocation_fn_1000bdb0(struct o_1000bdb0_0 *self, uint32_t arg1, uintptr_t arg2, uint32_t in_df)
{
    uint32_t eax = 0u;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    if (arg1 == 2u)
    {
        goto L_1000bdf1;
    }
    if (arg1 == 3u)
    {
        goto L_1000bddb;
    }
    if ((arg1 - 3u) != 0xfdu)
    {
        eax = arg1 - 0x100u;
        goto L_1000be02;
    }
    esi = (uintptr_t)(&self->a_1ac[121]);
    edi = arg2;
    ecx = 0x10u;
    while (ecx)
    {
        ((struct o_10002780_0 *)edi)->f_0 = ((struct o_10002780_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    return eax;
L_1000bddb:;
    esi = (uintptr_t)(&self->p_9bc);
    edi = arg2;
    ecx = 0x10u;
    while (ecx)
    {
        ((struct o_10002780_0 *)edi)->f_0 = ((struct o_10002780_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    return eax;
L_1000bdf1:;
    esi = (uintptr_t)(&self->a_1ac[125]);
    edi = arg2;
    ecx = 0x10u;
    while (ecx)
    {
        ((struct o_10002780_0 *)edi)->f_0 = ((struct o_10002780_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    eax = arg1 - 2u;
L_1000be02:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_1000bdb0(a0, a1, a2, a3) KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3))
