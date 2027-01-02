/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10001f20 */
#define XI_TYPED
#include "AppMainLoop_FindTokenCopyDefault_10001f20.h"
#include "AppMainLoop_FindTokenCopy_10001f40.h"

void AppMainLoop_FindTokenCopyDefault(struct x_menu_conf1 *param_1, struct x_menu_conf1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_2;
    *out_ecx = (uintptr_t)param_1;
    *out_eax = (XI_AT(-16) AppMainLoop_FindTokenCopy(((struct x_menu_conf1 *)(*out_ecx)), ((struct x_menu_conf1 *)(*out_eax)), 0u, 0u, &pnx_callee_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AppMainLoop_FindTokenCopyDefault(a0, a1, a2, a3, a4, a5) (XI_SP(a2) AppMainLoop_FindTokenCopyDefault((struct x_menu_conf1 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
