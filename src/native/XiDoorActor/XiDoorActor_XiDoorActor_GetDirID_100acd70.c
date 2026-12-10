/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100acd70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDoorActor_XiDoorActor_GetDirID_100acd70.h"

uint32_t XiDoorActor_XiDoorActor_GetDirID(struct XiDoorActor *self)
{
    uint32_t v = 0u;
v = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((self->field_0x86c)));
    if (v == 0u)
    {
        return 0xFFFFFFFFu;
    }

    for (uint32_t i = 0u; i < 4u; ++i)
    {
        const uint32_t shift = i * 8u;
        uint8_t b = (uint8_t)(v >> shift);

        if ((int8_t)b >= 0x41 && (int8_t)b <= 0x5a)
        {
            b = (uint8_t)(b + 0x20u);
        }

        v = (v & ~(0xFFu << shift)) | ((uint32_t)b << shift);
    }

    return v;
    return 0u;
}
