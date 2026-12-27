/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dc650 */
#define XI_TYPED
#include "YkWndBankCtrlMove_OnCreate_101dc650.h"

void YkWndBankCtrlMove_OnCreate(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    XI_CALL_AT(0, (uintptr_t)c_10152ef0, 0x7u, (uintptr_t)in_eax, (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 2u, (uintptr_t)14u, (uintptr_t)5u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBankCtrlMove_OnCreate(a0, a1, a2, a3) (XI_SP(a1) YkWndBankCtrlMove_OnCreate((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
