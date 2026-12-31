/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a6ad0 */
#define XI_TYPED
#include "YkWndMacroButtonEdit_do_incrementPage_wrapper_101a6ad0.h"

/* not converted yet: YkWndMacroButtonEdit_do_incrementPage */
#ifdef XI_JUDGE32
#include "YkWndMacroButtonEdit_do_incrementPage_101a2c80.h"
#ifdef XI_STACK
#define YkWndMacroButtonEdit_do_incrementPage(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(YkWndMacroButtonEdit_do_incrementPage)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define YkWndMacroButtonEdit_do_incrementPage(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(YkWndMacroButtonEdit_do_incrementPage)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t YkWndMacroButtonEdit_do_incrementPage(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YkWndMacroButtonEdit_do_incrementPage(sp, ...) (YkWndMacroButtonEdit_do_incrementPage)(__VA_ARGS__)
#endif
uint32_t YkWndMacroButtonEdit_do_incrementPage_wrapper(uintptr_t arg1, uint32_t arg2, uint32_t eax, uint32_t ecx, uint32_t old_eax, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = (old_eax & 0xFFFFFF00u) | (arg2 & 0xFFu);
    if ((((uint32_t)(*out_eax)) & 0xFFu) == 0u)
    {
        return (uint32_t)(*out_eax);
    }
    *out_eax = arg1;
    uintptr_t self = (uintptr_t)g_10662794;
    return ((uint32_t)YkWndMacroButtonEdit_do_incrementPage(-8, self, arg1, (*out_eax), 0u, out_eax, &pnx_callee_edx));
    return 0u;
}

#undef YkWndMacroButtonEdit_do_incrementPage

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMacroButtonEdit_do_incrementPage_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) YkWndMacroButtonEdit_do_incrementPage_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
