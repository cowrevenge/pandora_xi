/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bd9d0 */
#define XI_TYPED
#include "message_expand_key_item_name_100bd9d0.h"
#include "XiAtelMess_expand_entry_text_101c8450.h"

void message_expand_key_item_name(uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = (uintptr_t)g_10663184;
    *out_eax = (XI_AT(-8) XiAtelMess_expand_entry_text(0u, (struct o_101c8450_1 *)(*out_ecx), (*out_eax), (*out_eax), in_ebx, in_edi, in_esi, in_ebx, in_edi, (struct o_101c8450_1 *)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define message_expand_key_item_name(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) message_expand_key_item_name((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
