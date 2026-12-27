/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101620f0 */
#define XI_TYPED
#include "CTkDrawMessageWindow_draw_row_101620f0.h"

/* not converted yet: CTkMsgWinData_fn_10129c70 */
#ifdef XI_JUDGE32
#include "CTkMsgWinData_fn_10129c70_10129c70.h"
#ifdef XI_STACK
#define CTkMsgWinData_fn_10129c70(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(CTkMsgWinData_fn_10129c70)((struct CTkMsgWinData *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define CTkMsgWinData_fn_10129c70(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(CTkMsgWinData_fn_10129c70)((struct CTkMsgWinData *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t CTkMsgWinData_fn_10129c70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkMsgWinData_fn_10129c70(sp, ...) (CTkMsgWinData_fn_10129c70)(__VA_ARGS__)
#endif
void CTkDrawMessageWindow_draw_row(uintptr_t arg6, uint32_t arg1, uintptr_t arg17, uint32_t arg19, uint32_t arg2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t t1;
    uintptr_t t2;
    t1 = (arg19 & 0xffff0000u) | ((uint8_t)arg2);
    *out_eax = t1;
    t2 = CTkMsgWinData_fn_10129c70(-32, (uintptr_t)((void *)(*out_ecx)), t1, arg17, t1, out_ecx, &pnx_callee_edx);
    XI_CALL_AT(-24, (uintptr_t)c_10162140, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)arg6, (uintptr_t)t2);
    return;
}

#undef CTkMsgWinData_fn_10129c70

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_draw_row(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) CTkDrawMessageWindow_draw_row((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
