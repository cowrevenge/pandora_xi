/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10228c50 */
#define XI_TYPED
#include "MenuPanelsSubB_wraps_GetBlock2CFD8_10228c50.h"

/* not converted yet: send_0x0DB_config_language_wrapper_b */
#ifdef XI_JUDGE32
#include "send_0x0DB_config_language_wrapper_b_100e4610.h"
#ifdef XI_STACK
#define send_0x0DB_config_language_wrapper_b(sp, a1, a2, a3) (send_0x0DB_config_language_wrapper_b)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define send_0x0DB_config_language_wrapper_b(sp, a1, a2, a3) (send_0x0DB_config_language_wrapper_b)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void send_0x0DB_config_language_wrapper_b(uintptr_t *, uintptr_t *, uintptr_t *);
#define send_0x0DB_config_language_wrapper_b(sp, ...) (send_0x0DB_config_language_wrapper_b)(__VA_ARGS__)
#endif
void MenuPanelsSubB_wraps_GetBlock2CFD8(struct o_10228c50_0 *self, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10019030_0 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10019030_0 *l_4;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    struct o_10019030_0 **local = &l_4;
    l_4 = (struct o_10019030_0 *)self;
    *out_eax = XI_CALL_AT(-4, (uintptr_t)c_100e47a0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)local);
    struct o_10019030_0 *edx = l_4;
    uintptr_t ecx = self->f_64;
    edx->f_4 = ecx;
    *out_eax = (send_0x0DB_config_language_wrapper_b(-8, out_eax, &pnx_callee_ecx, &pnx_callee_edx), (uint32_t)(*out_eax));
    if ((((uint32_t)(*out_eax)) & 0xFFu) == 0u)
    {
        struct o_10019030_0 *ecx2 = l_4;
        uintptr_t eax2 = self->f_68;
        ecx2->f_4 = eax2;
    }
}

#undef send_0x0DB_config_language_wrapper_b
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubB_wraps_GetBlock2CFD8(a0, a1, a2) (XI_SP(a1) MenuPanelsSubB_wraps_GetBlock2CFD8((struct o_10228c50_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
