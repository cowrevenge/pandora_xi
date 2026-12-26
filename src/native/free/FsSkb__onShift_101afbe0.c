/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101afbe0 */
#define XI_TYPED
#include "FsSkb__onShift_101afbe0.h"

uint32_t FsSkb__onShift(struct o_101afbe0_0 *self, uint32_t arg1, uint32_t in_eax)
{
    uint32_t eax;
    struct o_101afbe0_esi *esi;
    if (self->f_1c == 0)
    {
        eax = in_eax;
        goto L_101afc3a;
    }
    esi = self->f_1c;
    if (arg1 == self->f_2c)
    {
        eax = self->f_2c;
        goto L_101afc3a;
    }
    if (self->f_24 == 0u)
    {
        goto L_101afc18;
    }
    eax = self->f_24;
    if (eax != 1u)
    {
        goto L_101afc1b;
    }
    if (esi->f_f110 == 2u)
    {
        goto L_101afc27;
    }
    eax = esi->f_f110 - 2u;
    if (eax != 3u)
    {
        goto L_101afc1b;
    }
    if (arg1 == 3u)
    {
        goto L_101afc18;
    }
    if (arg1 != 5u)
    {
        goto L_101afc1b;
    }
L_101afc18:;
    self->f_2c = arg1;
L_101afc1b:;
    return (self->f_2c & 0xffffff00u) | (self->f_2c == arg1);
L_101afc27:;
    if (arg1 != 3u)
    {
        goto L_101afc1b;
    }
    self->f_2c = arg1;
    return (arg1 & 0xffffff00u) | 1u;
L_101afc3a:;
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSkb__onShift(a0, a1, a2) FsSkb__onShift((struct o_101afbe0_0 *)(uintptr_t)(a0), (a1), (a2))
