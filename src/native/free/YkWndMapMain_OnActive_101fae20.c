/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fae20 */
#define XI_TYPED
#include "YkWndMapMain_OnActive_101fae20.h"

/* not converted yet: YkWndMapMain_YkWndMapMain_edit_mark_input */
#ifdef XI_JUDGE32
#include "YkWndMapMain_YkWndMapMain_edit_mark_input_101f8b90.h"
#ifdef XI_STACK
#define YkWndMapMain_YkWndMapMain_edit_mark_input(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (YkWndMapMain_YkWndMapMain_edit_mark_input)((struct YkWndMapMain *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a6), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define YkWndMapMain_YkWndMapMain_edit_mark_input(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (YkWndMapMain_YkWndMapMain_edit_mark_input)((struct YkWndMapMain *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a6), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void YkWndMapMain_YkWndMapMain_edit_mark_input(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndMapMain_YkWndMapMain_edit_mark_input(sp, ...) (YkWndMapMain_YkWndMapMain_edit_mark_input)(__VA_ARGS__)
#endif
uint32_t YkWndMapMain_OnActive(struct o_101fae20_0 *param_1, uint32_t param_2, uint32_t in_eax, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    if ((param_2 == '\0') && (param_1->f_16_2 == 1))
    {
        return (YkWndMapMain_YkWndMapMain_edit_mark_input(0, (uintptr_t)((struct o_101fae20_5 *)(*out_ecx)), (uint32_t)(*out_edx), 0u, 0u, (uint32_t)(*out_edx), arg_0x4, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx), 0u);
        return 1;
    }
    return 0;
    return 0;
    return 0u;
}

#undef YkWndMapMain_YkWndMapMain_edit_mark_input

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_OnActive(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkWndMapMain_OnActive((struct o_101fae20_0 *)(uintptr_t)(a0), (a1), (a2), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
