/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015d850 */
#define XI_TYPED
#include "CTkMenuMng_dtor_on_static_object_1015d850.h"

/* not converted yet: CTkMenuMng_dtor */
#ifdef XI_JUDGE32
#include "CTkMenuMng_dtor_1015d8e0.h"
#ifdef XI_STACK
#define CTkMenuMng_dtor(sp, a0, a1, a2, a3, a4, a5, a7) (CTkMenuMng_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7))
#else
#define CTkMenuMng_dtor(sp, a0, a1, a2, a3, a4, a5, a7) (CTkMenuMng_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void CTkMenuMng_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CTkMenuMng_dtor(sp, ...) (CTkMenuMng_dtor)(__VA_ARGS__)
#endif
void CTkMenuMng_dtor_on_static_object(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_ecx = (uintptr_t)(&g_10621838);
    CTkMenuMng_dtor(0, (uintptr_t)(&g_10621838), 0u, 0u, 0u, (*out_edx), 0u, out_edx);
    return;
    return;
}

#undef CTkMenuMng_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_dtor_on_static_object(a0, a1, a2, a3) (XI_SP(a1) CTkMenuMng_dtor_on_static_object((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
