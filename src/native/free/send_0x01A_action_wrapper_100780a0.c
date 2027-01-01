/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100780a0 */
#define XI_TYPED
#include "send_0x01A_action_wrapper_100780a0.h"

/* not converted yet: makeActionPacket */
#ifdef XI_JUDGE32
#include "makeActionPacket_100780d0.h"
#ifdef XI_STACK
#define makeActionPacket(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11) ((uintptr_t)(uint32_t)(makeActionPacket)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define makeActionPacket(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11) ((uintptr_t)(uint32_t)(makeActionPacket)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t makeActionPacket(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define makeActionPacket(sp, ...) (makeActionPacket)(__VA_ARGS__)
#endif
void send_0x01A_action_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_5;
    *out_ecx = param_4;
    *out_edx = param_3;
    *out_eax = makeActionPacket(-36, (*out_ecx), param_4, 0, 0, 0, param_5, param_1, param_2, param_3, out_eax, &pnx_callee_ecx);
    return;
}

#undef makeActionPacket

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x01A_action_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) send_0x01A_action_wrapper((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
