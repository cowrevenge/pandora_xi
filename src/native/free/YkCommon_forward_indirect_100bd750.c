/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bd750 */
#define XI_TYPED
#include "YkCommon_forward_indirect_100bd750.h"

/* not converted yet: MenuPanels_do_FreeBuffer */
#ifdef XI_JUDGE32
#include "MenuPanels_do_FreeBuffer_101c8050.h"
#ifdef XI_STACK
#define MenuPanels_do_FreeBuffer(sp, a0, a1, a2, a3, a5) (MenuPanels_do_FreeBuffer)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5))
#else
#define MenuPanels_do_FreeBuffer(sp, a0, a1, a2, a3, a5) (MenuPanels_do_FreeBuffer)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void MenuPanels_do_FreeBuffer(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define MenuPanels_do_FreeBuffer(sp, ...) (MenuPanels_do_FreeBuffer)(__VA_ARGS__)
#endif
void YkCommon_forward_indirect(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = (uintptr_t)(&g_10489948);
    MenuPanels_do_FreeBuffer(0, (uintptr_t)(&g_10489948), 0u, 0u, 0u, &pnx_callee_esi);
    return;
    return;
}

#undef MenuPanels_do_FreeBuffer

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkCommon_forward_indirect(a0, a1, a2, a3) (XI_SP(a1) YkCommon_forward_indirect((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
