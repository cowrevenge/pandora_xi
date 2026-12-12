/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bcb60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gamepad_config_window_resume_wrapper_101bcb60.h"

uint32_t gamepad_config_window_resume_wrapper(uint32_t in_edx)
{
const uint32_t ecx = (XI_GLOBAL(uint32_t, 0x10662DBCu));

    if (ecx == 0u)
    {
        return 1u;
    }

    return ((uint32_t (*)(void))(uintptr_t)0x101bcc30u)();
    return 0u;
}
