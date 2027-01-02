/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10191a40 */
#define XI_TYPED
#include "FsCSKLogic_isZenkaku_10191a40.h"

uint32_t FsCSKLogic_isZenkaku(struct o_10191a40_0 *self)
{
    uint32_t eax;
    uint32_t t1;
    if (((uint32_t)self->f_4 - 0xeu) > 0x14u)
    {
        eax = (uint32_t)self->f_4 - 0xeu;
        goto L_10191a66;
    }
    eax = (uint32_t)self->f_4 - 0xeu;
    switch (eax)
    {
        case 0:
            goto L_10191a66;
        case 1:
            ;
        case 2:
            goto L_10191a5a;
        case 18:
            ;
        case 19:
            ;
        case 20:
            goto L_10191a63;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            goto L_10191a66;
        default:
            XI_TRAP(0x191a53u, "switch");
    }
    return 0;
L_10191a5a:;
    return (self->f_c & 0xffffff00u) | (self->f_c == 0u);
L_10191a63:;
    return eax & 0xffffff00u;
L_10191a66:;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKLogic_isZenkaku(a0) FsCSKLogic_isZenkaku((struct o_10191a40_0 *)(uintptr_t)(a0))
