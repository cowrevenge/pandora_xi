/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10088b50 */
#define XI_TYPED
#include "XiAtelBuff_do_HaveActiveWindow_10088b50.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"

/* not converted yet: CTkInputCtrl_fn_10123a70 */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#ifdef XI_STACK
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkInputCtrl_fn_10123a70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkInputCtrl_fn_10123a70(sp, ...) (CTkInputCtrl_fn_10123a70)(__VA_ARGS__)
#endif
void XiAtelBuff_do_HaveActiveWindow(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = (uintptr_t)(&g_10621838);
    char cVar1;
    cVar1 = CTkMenuMng_HaveActiveWindow((*out_ecx), &pnx_callee_ecx);
    if (cVar1 != '\0')
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    cVar1 = CTkInputCtrl_fn_10123a70(-20, 1, (*out_eax), 1, (*out_edx), 0xe, 0xffffffff, out_eax, &pnx_callee_ecx, out_edx);
    if (((cVar1 == '\0') && (cVar1 = CTkInputCtrl_fn_10123a70(-20, 5, (*out_eax), 5, (*out_edx), 0x8b, 0xffffffff, out_eax, &pnx_callee_ecx, out_edx), cVar1 == '\0')) && (cVar1 = CTkInputCtrl_fn_10123a70(-20, 5, (*out_eax), 5, (*out_edx), 0x8c, 0xffffffff, out_eax, &pnx_callee_ecx, out_edx), cVar1 == '\0'))
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
    return;
}

#undef CTkInputCtrl_fn_10123a70

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_do_HaveActiveWindow(a0, a1, a2, a3) (XI_SP(a0) XiAtelBuff_do_HaveActiveWindow((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
