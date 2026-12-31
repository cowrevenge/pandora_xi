/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f1cc0 */
#define XI_TYPED
#include "YkWndItemSubB_on_key_cancel_close_101f1cc0.h"

/* not converted yet: YkWndItem_Close */
#ifdef XI_JUDGE32
#include "YkWndItem_Close_101f2600.h"
#ifdef XI_STACK
#define YkWndItem_Close(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(YkWndItem_Close)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6)))
#else
#define YkWndItem_Close(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(YkWndItem_Close)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t YkWndItem_Close(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define YkWndItem_Close(sp, ...) (YkWndItem_Close)(__VA_ARGS__)
#endif
uintptr_t YkWndItemSubB_on_key_cancel_close(uint32_t param, uintptr_t ecx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    if (((uint16_t)param) == 6u)
    {
        uintptr_t ecx = *(&g_10662e98.f_8a8);
        *out_eax = YkWndItem_Close(-4, ecx, 0u, 0u, 0u, 0u, out_edx);
    }
    *out_edx = (*out_edx);
    return (*out_eax);
    return 0u;
}

#undef YkWndItem_Close

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemSubB_on_key_cancel_close(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndItemSubB_on_key_cancel_close((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
