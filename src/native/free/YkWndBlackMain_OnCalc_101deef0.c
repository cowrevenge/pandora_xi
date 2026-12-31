/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101deef0 */
#define XI_TYPED
#include "YkWndBlackMain_OnCalc_101deef0.h"

/* not converted yet: YkWndBlackMain_fn_100e0a20 */
#ifdef XI_JUDGE32
#include "YkWndBlackMain_fn_100e0a20_100e0a20.h"
#define YkWndBlackMain_fn_100e0a20(a0) (YkWndBlackMain_fn_100e0a20)((uint32_t *)(uintptr_t)(a0))
#else
extern void YkWndBlackMain_fn_100e0a20(uintptr_t *);
#endif
/* not converted yet: YkWndBlackMain_YkWndBlackMain_MakeList */
#ifdef XI_JUDGE32
#include "YkWndBlackMain_YkWndBlackMain_MakeList_101decc0.h"
#ifdef XI_STACK
#define YkWndBlackMain_YkWndBlackMain_MakeList(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) (YkWndBlackMain_YkWndBlackMain_MakeList)((a0), (struct YkWndBlackMain *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
#define YkWndBlackMain_YkWndBlackMain_MakeList(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) (YkWndBlackMain_YkWndBlackMain_MakeList)((a0), (struct YkWndBlackMain *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#endif
#else
extern void YkWndBlackMain_YkWndBlackMain_MakeList(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndBlackMain_YkWndBlackMain_MakeList(sp, ...) (YkWndBlackMain_YkWndBlackMain_MakeList)(__VA_ARGS__)
#endif
void YkWndBlackMain_OnCalc(uint32_t param_1, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, struct o_101deef0_5 *in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    uintptr_t iVar1;
    iVar1 = (YkWndBlackMain_fn_100e0a20(&pnx_callee_eax), pnx_callee_eax);
    if (iVar1 != 0)
    {
        (YkWndBlackMain_YkWndBlackMain_MakeList(-8, 0x0u, (uintptr_t)in_esi, in_ebp, in_ebx, in_edi, (*out_edx), (uintptr_t)in_esi, in_ebp, in_ebx, in_edi, (uintptr_t)in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    return;
}

#undef YkWndBlackMain_fn_100e0a20
#undef YkWndBlackMain_YkWndBlackMain_MakeList

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBlackMain_OnCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) YkWndBlackMain_OnCalc((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_101deef0_5 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
