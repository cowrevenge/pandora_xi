/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020c980 */
#define XI_TYPED
#include "YkWndSearchMain_fn_1020c980_1020c980.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

/* not converted yet: YkWndSearchMain_fn_10201f00 */
#ifdef XI_JUDGE32
#include "YkWndSearchMain_fn_10201f00_10201f00.h"
#ifdef XI_STACK
#define YkWndSearchMain_fn_10201f00(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(YkWndSearchMain_fn_10201f00)((struct YkWndSearchMain *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define YkWndSearchMain_fn_10201f00(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(YkWndSearchMain_fn_10201f00)((struct YkWndSearchMain *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t YkWndSearchMain_fn_10201f00(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YkWndSearchMain_fn_10201f00(sp, ...) (YkWndSearchMain_fn_10201f00)(__VA_ARGS__)
#endif
void YkWndSearchMain_fn_1020c980(void *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (*out_ecx);
    char cVar1;
    cVar1 = YkWndSearchMain_fn_10201f00(-4, (uintptr_t)param_1, in_eax, &pnx_callee_ecx, out_edx);
    if (cVar1 != '\0')
    {
        ((XI_AT(-12) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*out_ecx), 5u, 3u, 0u, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return;
}

#undef YkWndSearchMain_fn_10201f00

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMain_fn_1020c980(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YkWndSearchMain_fn_1020c980((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
