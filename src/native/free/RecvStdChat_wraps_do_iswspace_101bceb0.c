/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bceb0 */
#define XI_TYPED
#include "RecvStdChat_wraps_do_iswspace_101bceb0.h"

/* not converted yet: TextInputFiles_do_iswspace */
#ifdef XI_JUDGE32
#include "TextInputFiles_do_iswspace_101bcf80.h"
#ifdef XI_STACK
#define TextInputFiles_do_iswspace(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(TextInputFiles_do_iswspace)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define TextInputFiles_do_iswspace(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(TextInputFiles_do_iswspace)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t TextInputFiles_do_iswspace(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TextInputFiles_do_iswspace(sp, ...) (TextInputFiles_do_iswspace)(__VA_ARGS__)
#endif
void RecvStdChat_wraps_do_iswspace(struct x_menu_conf1 *param_1, struct x_menu_conf1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = (uintptr_t)g_10662dc0;
    uint32_t uVar1;
    if (g_10662dc0 == 0)
    {
        *out_eax = 0xffffffff;
        return;
    }
    uVar1 = ((uint32_t)TextInputFiles_do_iswspace(-12, (uintptr_t)((struct o_101a8b50_v132 *)(*out_ecx)), (uintptr_t)param_1, (uintptr_t)param_2, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_eax = uVar1;
    return;
}

#undef TextInputFiles_do_iswspace

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvStdChat_wraps_do_iswspace(a0, a1, a2, a3, a4, a5) (XI_SP(a2) RecvStdChat_wraps_do_iswspace((struct x_menu_conf1 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
