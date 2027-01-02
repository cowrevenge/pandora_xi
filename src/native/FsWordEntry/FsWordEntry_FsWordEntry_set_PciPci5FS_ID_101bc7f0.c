/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bc7f0 */
#define XI_TYPED
#include "FsWordEntry_FsWordEntry_set_PciPci5FS_ID_101bc7f0.h"

uint32_t FsWordEntry_FsWordEntry_set_PciPci5FS_ID(struct o_101bc7b0_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3)
{
    if (((int32_t)arg2) >= 0)
    {
        goto L_101bc7fd;
    }
    return (uint32_t)arg2 & 0xffffff00u;
L_101bc7fd:;
    self->f_8 = arg2;
    self->f_4 = arg1;
    self->f_c = arg3;
    self->f_10 = arg4;
    self->f_14_1 = (uint8_t)((uint8_t)arg5);
    self->f_15_1 = (uint8_t)((uint8_t)((uint32_t)arg5 >> 8u));
    self->f_16_1 = (uint8_t)((uint8_t)((uint32_t)arg5 >> 0x10u));
    self->f_17_1 = (uint8_t)((uint32_t)arg5 >> 0x18u);
    return ((((uint32_t)arg5 & 0xffff0000u) | ((uint32_t)arg5 >> 0x10u)) & 0xffffff00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordEntry_FsWordEntry_set_PciPci5FS_ID(a0, a1, a2, a3, a4, a5) FsWordEntry_FsWordEntry_set_PciPci5FS_ID((struct o_101bc7b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5))
