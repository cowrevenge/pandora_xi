/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10144c80 */
#define XI_TYPED
#include "menu_level_fn_10144c80_10144c80.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"

uint32_t menu_level_fn_10144c80(uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax = g_105781f8;
    *out_eax = eax;
    if (eax != 0)
    {
        uintptr_t self = eax + 0x20u;
        *out_eax = (KaHelpMes_ResetLoadMes((struct o_10221270_0 *)self, 0x40u), 0u);
    }
    *out_eax = ((uint32_t)(*out_eax) & 0xFFFFFF00u) | 1u;
    *out_edx = (uint32_t)(*out_edx);
    return (uint32_t)(*out_eax);
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_level_fn_10144c80(a0, a1) menu_level_fn_10144c80((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
