/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10190bb0 */
#define XI_TYPED
#include "FsCSKLogic_initialUpdate_10190bb0.h"

uintptr_t FsCSKLogic_initialUpdate(struct o_10190bb0_0 *self)
{
    uintptr_t eax = 0u;
    uintptr_t edx;
    uint32_t t1;
    uint32_t zf;
    if (self->f_18->f_f10c != 0)
    {
        eax = self->f_18->f_f10c;
        edx = (uintptr_t)self->f_18;
        goto L_10190bdb;
    }
    if (self->f_4 == 0x20u)
    {
        eax = self->f_4;
        goto L_10190bcb;
    }
    eax = self->f_4;
    if (eax != 0x21u)
    {
        goto L_10190c4a;
    }
L_10190bcb:;
    self->f_4 = 0xeu;
    self->f_c = 0u;
    return eax;
L_10190bdb:;
    if (eax != 1u)
    {
        goto L_10190c4a;
    }
    if ((uint32_t)((struct o_10190bb0_v3 *)edx)->f_f110 > 5u)
    {
        goto L_10190c4a;
    }
    edx = ((struct o_10190bb0_v3 *)edx)->f_f110;
    switch ((uint32_t)edx)
    {
        case 5:
            goto L_10190bf6;
        case 2:
            ;
        case 4:
            goto L_10190c03;
        case 3:
            goto L_10190c28;
        case 0:
            goto L_10190c34;
        case 1:
            goto L_10190c40;
        default:
            XI_TRAP(0x190befu, "switch");
    }
    return eax;
L_10190bf6:;
    if (self->f_4 == 0xfu)
    {
        goto L_10190c1c;
    }
    eax = self->f_4;
    zf = eax == 0x10u;
L_10190c0e:;
    if (zf)
    {
        goto L_10190c1c;
    }
    self->f_c = 1u;
    self->f_4 = 0xfu;
    return eax;
L_10190c03:;
    if (self->f_4 == 0xfu)
    {
        goto L_10190c1c;
    }
    eax = self->f_4;
    zf = eax == 0x21u;
    goto L_10190c0e;
L_10190c1c:;
    if (self->f_c != 0u)
    {
        eax = self->f_c;
        goto L_10190c4a;
    }
    eax = self->f_c;
    self->f_c = 1u;
    return eax;
L_10190c28:;
    self->f_c = 1u;
    self->f_4 = 0x22u;
    return eax;
L_10190c34:;
    self->f_c = 1u;
    self->f_4 = 0x20u;
    return eax;
L_10190c40:;
    self->f_4 = 0x21u;
    self->f_c = 1u;
L_10190c4a:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKLogic_initialUpdate(a0) ((uint32_t)(uintptr_t)FsCSKLogic_initialUpdate((struct o_10190bb0_0 *)(uintptr_t)(a0)))
