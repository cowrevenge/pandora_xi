/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10002820 */
#define XI_TYPED
#include "registry_save_pad_config_wrapper_10002820.h"

/* not converted yet: registry_save_pad_config */
#ifdef XI_JUDGE32
#include "registry_save_pad_config_10002840.h"
#ifdef XI_STACK
#define registry_save_pad_config(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12) (registry_save_pad_config)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
#define registry_save_pad_config(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12) (registry_save_pad_config)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#endif
#else
extern void registry_save_pad_config(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define registry_save_pad_config(sp, ...) (registry_save_pad_config)(__VA_ARGS__)
#endif
void registry_save_pad_config_wrapper(struct o_10002820_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    if (param_1->f_94 != 0)
    {
        (registry_save_pad_config(-8, (uintptr_t)param_1, 1u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
    return;
}

#undef registry_save_pad_config

/* the judge's shim includes this file and calls it with 32-bit words */
#define registry_save_pad_config_wrapper(a0, a1, a2, a3) (XI_SP(a2) registry_save_pad_config_wrapper((struct o_10002820_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
