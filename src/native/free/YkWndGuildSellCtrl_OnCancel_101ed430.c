/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ed430 */
#define XI_TYPED
#include "YkWndGuildSellCtrl_OnCancel_101ed430.h"

/* not converted yet: YkWndShop_Open */
#ifdef XI_JUDGE32
#include "YkWndShop_Open_102107d0.h"
#ifdef XI_STACK
#define YkWndShop_Open(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) (YkWndShop_Open)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define YkWndShop_Open(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) (YkWndShop_Open)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void YkWndShop_Open(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndShop_Open(sp, ...) (YkWndShop_Open)(__VA_ARGS__)
#endif
void YkWndGuildSellCtrl_OnCancel(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = g_106636b4;
    *out_ecx = g_10664508;
    uint32_t uVar1;
    uVar1 = (YkWndShop_Open(-8, (*out_ecx), (*out_eax), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), 0u);
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)(uVar1 & 0xffffff00)) & 0xffu));
    return;
}

#undef YkWndShop_Open

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndGuildSellCtrl_OnCancel(a0, a1, a2, a3) (XI_SP(a0) YkWndGuildSellCtrl_OnCancel((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
