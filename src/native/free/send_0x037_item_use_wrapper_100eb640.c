/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eb640 */
#define XI_TYPED
#include "send_0x037_item_use_wrapper_100eb640.h"

/* not converted yet: send_0x037_item_use */
#ifdef XI_JUDGE32
#include "send_0x037_item_use_100eb5e0.h"
#ifdef XI_STACK
#define send_0x037_item_use(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(send_0x037_item_use)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define send_0x037_item_use(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(send_0x037_item_use)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t send_0x037_item_use(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define send_0x037_item_use(sp, ...) (send_0x037_item_use)(__VA_ARGS__)
#endif
void send_0x037_item_use_wrapper(uint32_t param_1, void *param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_3;
    *out_ecx = (uintptr_t)param_2;
    *out_edx = param_1;
    *out_eax = ((uint32_t)send_0x037_item_use(-20, (uintptr_t)((void *)(*out_ecx)), 0u, (uint32_t)(*out_edx), (uintptr_t)((void *)(*out_ecx)), (uint32_t)(*out_eax), out_eax, &pnx_callee_ecx));
    return;
}

#undef send_0x037_item_use

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x037_item_use_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) send_0x037_item_use_wrapper((a0), (void *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
