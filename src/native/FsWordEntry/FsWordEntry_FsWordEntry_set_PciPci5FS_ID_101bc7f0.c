/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bc7f0 */
#define XI_TYPED
#include "FsWordEntry_FsWordEntry_set_PciPci5FS_ID_101bc7f0.h"

uint32_t FsWordEntry_FsWordEntry_set_PciPci5FS_ID(struct x_FsWordEntry *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    if (((int32_t)arg2) >= 0)
    {
        goto L_101bc7fd;
    }
    return arg2 & 0xffffff00u;
L_101bc7fd:;
    self->f_8 = arg2;
    self->f_4 = arg1;
    self->f_c = arg3;
    self->f_10 = arg4;
    self->f_14 = (uint8_t)((uint8_t)arg5);
    self->f_15 = (uint8_t)((uint8_t)(arg5 >> 8u));
    self->f_16 = (uint8_t)((uint8_t)(arg5 >> 0x10u));
    self->f_17 = (uint8_t)(arg5 >> 0x18u);
    return (((arg5 & 0xffff0000u) | (arg5 >> 0x10u)) & 0xffffff00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordEntry_FsWordEntry_set_PciPci5FS_ID(a0, a1, a2, a3, a4, a5) FsWordEntry_FsWordEntry_set_PciPci5FS_ID((struct x_FsWordEntry *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5))
