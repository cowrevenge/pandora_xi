/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f8c60 */
#define XI_TYPED
#include "gcSwitchInit_100f8c60.h"

void gcSwitchInit(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    char cVar1;
    cVar1 = XI_CALL_AT(0, (uintptr_t)c_100fc3b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 2u, (uintptr_t)120u, (uintptr_t)269455072u);
    if (cVar1 == '\x01')
    {
        cVar1 = XI_CALL_AT(0, (uintptr_t)c_100fc3b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 2u, (uintptr_t)121u, (uintptr_t)269455344u);
        if (cVar1 == '\x01')
        {
            g_104df910 = 0;
            *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
            return;
        }
    }
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcSwitchInit(a0, a1, a2, a3) (XI_SP(a0) gcSwitchInit((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
