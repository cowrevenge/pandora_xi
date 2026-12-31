/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10190b50 */
#define XI_TYPED
#include "FsCSKLogic_closeCSK_10190b50.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

/* not converted yet: CTkMenuMng_IsDrawWindow */
#ifdef XI_JUDGE32
#include "CTkMenuMng_IsDrawWindow_1015ec50.h"
#ifdef XI_STACK
#define CTkMenuMng_IsDrawWindow(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkMenuMng_IsDrawWindow)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkMenuMng_IsDrawWindow(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkMenuMng_IsDrawWindow)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkMenuMng_IsDrawWindow(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuMng_IsDrawWindow(sp, ...) (CTkMenuMng_IsDrawWindow)(__VA_ARGS__)
#endif
void FsCSKLogic_closeCSK(struct o_10190b50_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = 0u;
    char cVar1;
    param_1->f_20 = 0;
    param_1->f_8 = 0;
    ((XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10379908), 0u, out_edx)), 0u);
    ((XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103798f4), 0u, out_edx)), 0u);
    ((XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103798a4), 0u, out_edx)), 0u);
    cVar1 = CTkMenuMng_IsDrawWindow(-8, (uintptr_t)(&g_10621838), (uintptr_t)(&g_103798cc), 0u, (*out_edx), 0u, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    if (cVar1 == '\0')
    {
        ((XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103798e0), 0u, out_edx)), 0u);
    }
    return;
}

#undef CTkMenuMng_IsDrawWindow

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKLogic_closeCSK(a0, a1, a2, a3) (XI_SP(a1) FsCSKLogic_closeCSK((struct o_10190b50_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
