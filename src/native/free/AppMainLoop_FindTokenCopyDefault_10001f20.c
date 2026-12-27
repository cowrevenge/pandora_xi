/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10001f20 */
#define XI_TYPED
#include "AppMainLoop_FindTokenCopyDefault_10001f20.h"

/* not converted yet: AppMainLoop_FindTokenCopy */
#ifdef XI_JUDGE32
#include "AppMainLoop_FindTokenCopy_10001f40.h"
#ifdef XI_STACK
#define AppMainLoop_FindTokenCopy(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(AppMainLoop_FindTokenCopy)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define AppMainLoop_FindTokenCopy(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(AppMainLoop_FindTokenCopy)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t AppMainLoop_FindTokenCopy(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define AppMainLoop_FindTokenCopy(sp, ...) (AppMainLoop_FindTokenCopy)(__VA_ARGS__)
#endif
void AppMainLoop_FindTokenCopyDefault(struct x_menu_conf1 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    *out_ecx = (uintptr_t)param_1;
    *out_eax = ((uint32_t)AppMainLoop_FindTokenCopy(-16, (uintptr_t)((struct x_menu_conf1 *)(*out_ecx)), (*out_eax), 0u, 0u, &pnx_callee_ecx, out_edx));
    return;
}

#undef AppMainLoop_FindTokenCopy

/* the judge's shim includes this file and calls it with 32-bit words */
#define AppMainLoop_FindTokenCopyDefault(a0, a1, a2, a3, a4, a5) (XI_SP(a2) AppMainLoop_FindTokenCopyDefault((struct x_menu_conf1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
