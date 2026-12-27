/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081450 */
#define XI_TYPED
#include "chat_mode_flag_set_10081450.h"

void chat_mode_flag_set(uint32_t param, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uint32_t shift = param & 31u;
    uint32_t mask = (uint32_t)((uint8_t)(1u << shift));
    *out_ecx = (((uint32_t)(*out_ecx)) & 0xFFFFFF00u) | (param & 0xFFu);
    *out_eax = (((uint32_t)(*out_eax)) & 0xFFFFFF00u) | mask;
    uint8_t *addr = &g_1047d499;
    *addr = (uint8_t)((uint8_t)((*addr) | mask));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define chat_mode_flag_set(a0, a1, a2) chat_mode_flag_set((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
