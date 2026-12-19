/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021ccb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KmItem_KmItem_read_members_for_YkWndItem_MakeList_1021ccb0.h"

uint32_t KmItem_KmItem_read_members_for_YkWndItem_MakeList(struct KmItem *self)
{
    uint32_t a = 0u;
const uint32_t global = (XI_GLOBAL(uint32_t, 0x104DFD98u));

    if (global == 0u)
    {
        return 1u;
    }

    a = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((self->field_0x14)));
    const uint32_t b = xi_ld32(XI_PTR(unsigned char *, global) + (104648));

    return (global & 0xFFFFFF00u) | (a != b ? 1u : 0u);
    return 0u;
}
