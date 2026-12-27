/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141660 */
#define XI_TYPED
#include "send_attackoff_command_10141660.h"

void send_attackoff_command(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = XI_CALL_AT(0, (uintptr_t)c_10080dc0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 2u, (uintptr_t)(&g_1036f5d4), (uintptr_t)0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_attackoff_command(a0, a1, a2, a3) (XI_SP(a0) send_attackoff_command((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
