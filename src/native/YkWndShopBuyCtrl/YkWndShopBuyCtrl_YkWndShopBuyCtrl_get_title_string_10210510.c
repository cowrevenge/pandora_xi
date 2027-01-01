/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10210510 */
#define XI_TYPED
#include "YkWndShopBuyCtrl_YkWndShopBuyCtrl_get_title_string_10210510.h"

/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
uintptr_t YkWndShopBuyCtrl_YkWndShopBuyCtrl_get_title_string(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(-12, (uintptr_t)((void *)(*out_ecx)), 0xcu, (*out_edx), 0xdu, 0xcu, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}

#undef StringPageDestroyAll

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShopBuyCtrl_YkWndShopBuyCtrl_get_title_string(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) YkWndShopBuyCtrl_YkWndShopBuyCtrl_get_title_string((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
