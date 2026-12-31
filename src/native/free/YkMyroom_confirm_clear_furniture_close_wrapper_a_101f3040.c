/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f3040 */
#define XI_TYPED
#include "YkMyroom_confirm_clear_furniture_close_wrapper_a_101f3040.h"
#include "menu_holdtime_fn_10210f10_10210f10.h"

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
uint32_t YkMyroom_confirm_clear_furniture_close_wrapper_a(uintptr_t arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax = in_eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    if (((uint8_t)arg2) == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
        *out_eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg2);
        *out_edx = in_edx;
        t1 = StringPageDestroyAll(0, 0u, 0x157u, 0u, 9u, 0x157u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t2 = (*out_edx);
        *out_eax = arg1;
        *out_edx = t2;
        t3 = (XI_AT(-32) menu_holdtime_fn_10210f10((struct o_10210f10_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_101f3080, arg1, t1, eax, out_eax, out_edx));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef StringPageDestroyAll

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_confirm_clear_furniture_close_wrapper_a(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) YkMyroom_confirm_clear_furniture_close_wrapper_a((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
