/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bc7f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordEntry_FsWordEntry_set_PciPci5FS_ID_101bc7f0.h"

uint32_t FsWordEntry_FsWordEntry_set_PciPci5FS_ID(struct FsWordEntry *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
if ((int32_t)arg2 >= 0) goto L_101bc7fd;
    return arg2 & 0xffffff00u;
L_101bc7fd: ;
    self->field_0x8 = (uint32_t)(arg2);
;
    self->field_0x4 = (uint32_t)(arg1);
;
    self->field_0xc = (uint32_t)(arg3);
;
    self->field_0x10 = (uint32_t)(arg4);
;
    self->field_0x14 = (uint8_t)((uint8_t)arg5);
;
    self->field_0x15 = (uint8_t)((uint8_t)(arg5 >> 8u));
;
    self->field_0x16 = (uint8_t)((uint8_t)(arg5 >> 0x10u));
;
    self->field_0x17 = (uint8_t)(arg5 >> 0x18u);
;
    return (((arg5 & 0xffff0000u) | arg5 >> 0x10u) & 0xffffff00u) | 1u;
    return 0u;
}
