/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f28b0 */
#define XI_TYPED
#include "FFPMsg_Ctrl__PolMsgRecvHandler_100f28b0.h"
#include "FFPMsg_Ctrl_StartRecvProc_100f27e0.h"

uintptr_t FFPMsg_Ctrl__PolMsgRecvHandler(struct o_100f28b0_0 *global, uintptr_t arg0, struct o_100f27e0_2 *arg1, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    if (global == 0)
    {
        return (uintptr_t)((struct o_100f27e0_18 *)(*out_eax));
    }
    if (arg0 != 0)
    {
        return arg0;
    }
    *out_eax = ((XI_AT(-8) FFPMsg_Ctrl_StartRecvProc(0u, (struct o_100f27e0_1 *)global, arg1, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, (struct o_100f27e0_1 *)in_ebx, in_edi, (struct o_100f27e0_16 *)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi)), 0u);
    return (*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFPMsg_Ctrl__PolMsgRecvHandler(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a17) FFPMsg_Ctrl__PolMsgRecvHandler((struct o_100f28b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100f27e0_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a18))))
