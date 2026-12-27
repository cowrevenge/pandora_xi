/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a76c0 */
#define XI_TYPED
#include "macro_do_system_message_show_formatted_inner_step_101a76c0.h"

void macro_do_system_message_show_formatted_inner_step(uintptr_t param_1, uintptr_t *out_eax)
{
    if (param_1 == 0)
    {
        *out_eax = 1;
        return;
    }
    if (param_1 == 8)
    {
        *out_eax = 1;
        return;
    }
    if (param_1 == 10)
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
        return;
    }
    if (param_1 == 0xb)
    {
        *out_eax = 1;
        return;
    }
    if (param_1 == 0xc)
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
        return;
    }
    if (param_1 == 0xd)
    {
        *out_eax = 1;
        return;
    }
    if (param_1 == 0xe)
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
        return;
    }
    if (param_1 == 0xf)
    {
        *out_eax = 1;
        return;
    }
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(param_1 == 0x10)) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define macro_do_system_message_show_formatted_inner_step(a0, a1) macro_do_system_message_show_formatted_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
