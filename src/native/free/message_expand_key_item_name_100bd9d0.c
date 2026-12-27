/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bd9d0 */
#define XI_TYPED
#include "message_expand_key_item_name_100bd9d0.h"

/* not converted yet: XiAtelMess_expand_entry_text */
#ifdef XI_JUDGE32
#include "XiAtelMess_expand_entry_text_101c8450.h"
#define XiAtelMess_expand_entry_text(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, ...) ((uintptr_t)(uint32_t)(XiAtelMess_expand_entry_text)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
extern uintptr_t XiAtelMess_expand_entry_text(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *, ...);
#endif
void message_expand_key_item_name(uintptr_t in_ebx, uintptr_t in_edi, struct o_100bd9b0_2 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t **out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = g_10663184;
    *out_eax = XiAtelMess_expand_entry_text(0x0u, 0u, (*out_ecx), (uintptr_t)((struct o_10003710_v50 *)(*out_eax)), in_ebx, in_edi, (uintptr_t)in_esi, in_ebx, in_edi, (uintptr_t)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi, (*out_ecx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define message_expand_key_item_name(a0, a1, a2, a3, a4, a5, a6) message_expand_key_item_name((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100bd9b0_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t **)(uintptr_t)(a6))
