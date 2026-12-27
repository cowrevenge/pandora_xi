/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f28b0 */
#define XI_TYPED
#include "FFPMsg_Ctrl__PolMsgRecvHandler_100f28b0.h"

/* not converted yet: FFPMsg_Ctrl_StartRecvProc */
#ifdef XI_JUDGE32
#include "FFPMsg_Ctrl_StartRecvProc_100f27e0.h"
#define FFPMsg_Ctrl_StartRecvProc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24) (FFPMsg_Ctrl_StartRecvProc)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24))
#else
extern void FFPMsg_Ctrl_StartRecvProc(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uintptr_t FFPMsg_Ctrl__PolMsgRecvHandler(struct o_100f28b0_0 *global, uintptr_t arg0, struct o_100f28b0_2 *arg1, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, struct o_100f28b0_0 *in_ebx, uint32_t in_edi, struct o_100f28b0_12 *in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    if (global == 0)
    {
        return (uintptr_t)((struct o_100f28b0_18 *)(*out_eax));
    }
    if (arg0 != 0)
    {
        return arg0;
    }
    *out_eax = (FFPMsg_Ctrl_StartRecvProc(0x0u, (uintptr_t)global, (uintptr_t)arg1, in_af, in_cf, in_df, in_ebp, (uintptr_t)in_ebx, in_edi, (uintptr_t)in_esi, in_of, in_pf, in_sf, in_zf, (uintptr_t)in_ebx, in_edi, (uintptr_t)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    return (*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFPMsg_Ctrl__PolMsgRecvHandler(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)FFPMsg_Ctrl__PolMsgRecvHandler((struct o_100f28b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100f28b0_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (struct o_100f28b0_0 *)(uintptr_t)(a10), (a11), (struct o_100f28b0_12 *)(uintptr_t)(a12), (a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a18)))
