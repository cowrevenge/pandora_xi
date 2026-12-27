/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e4910 */
#define XI_TYPED
#include "YkWndPartyLeader1SubE_wraps_send_0x0DB_config_language_100e4910.h"

/* not converted yet: send_0x0DB_config_language */
#ifdef XI_JUDGE32
#include "send_0x0DB_config_language_100e4630.h"
#define send_0x0DB_config_language(a0, a1, a3, a4) ((uintptr_t)(uint32_t)(send_0x0DB_config_language)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t send_0x0DB_config_language(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void YkWndPartyLeader1SubE_wraps_send_0x0DB_config_language(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_1;
    *out_eax = ((uint32_t)send_0x0DB_config_language(1u, (uint32_t)(*out_eax), &pnx_callee_eax, &pnx_callee_ecx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1SubE_wraps_send_0x0DB_config_language(a0, a1, a2, a3, a4) YkWndPartyLeader1SubE_wraps_send_0x0DB_config_language((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
