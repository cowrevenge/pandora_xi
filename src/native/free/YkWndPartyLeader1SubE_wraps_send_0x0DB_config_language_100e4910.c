/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e4910 */
#define XI_TYPED
#include "YkWndPartyLeader1SubE_wraps_send_0x0DB_config_language_100e4910.h"

/* not converted yet: send_0x0DB_config_language */
#ifdef XI_JUDGE32
#include "send_0x0DB_config_language_100e4630.h"
#ifdef XI_STACK
#define send_0x0DB_config_language(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(send_0x0DB_config_language)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define send_0x0DB_config_language(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(send_0x0DB_config_language)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t send_0x0DB_config_language(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define send_0x0DB_config_language(sp, ...) (send_0x0DB_config_language)(__VA_ARGS__)
#endif
void YkWndPartyLeader1SubE_wraps_send_0x0DB_config_language(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_1;
    *out_eax = ((uint32_t)send_0x0DB_config_language(-12, 1u, (uint32_t)(*out_eax), &pnx_callee_eax, &pnx_callee_ecx));
    return;
}

#undef send_0x0DB_config_language

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1SubE_wraps_send_0x0DB_config_language(a0, a1, a2, a3, a4) (XI_SP(a1) YkWndPartyLeader1SubE_wraps_send_0x0DB_config_language((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
