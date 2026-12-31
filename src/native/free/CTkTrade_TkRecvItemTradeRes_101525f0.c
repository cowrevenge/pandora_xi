/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101525f0 */
#define XI_TYPED
#include "CTkTrade_TkRecvItemTradeRes_101525f0.h"

/* not converted yet: CTkTrade_recvTradeStartInfo */
#ifdef XI_JUDGE32
#include "CTkTrade_recvTradeStartInfo_101521c0.h"
#ifdef XI_STACK
#define CTkTrade_recvTradeStartInfo(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) (CTkTrade_recvTradeStartInfo)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define CTkTrade_recvTradeStartInfo(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) (CTkTrade_recvTradeStartInfo)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void CTkTrade_recvTradeStartInfo(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkTrade_recvTradeStartInfo(sp, ...) (CTkTrade_recvTradeStartInfo)(__VA_ARGS__)
#endif
/* not converted yet: CTkTrade_recvTradeStatusChange */
#ifdef XI_JUDGE32
#include "CTkTrade_recvTradeStatusChange_10152240.h"
#ifdef XI_STACK
#define CTkTrade_recvTradeStatusChange(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (CTkTrade_recvTradeStatusChange)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
#define CTkTrade_recvTradeStatusChange(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (CTkTrade_recvTradeStatusChange)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#endif
#else
extern void CTkTrade_recvTradeStatusChange(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkTrade_recvTradeStatusChange(sp, ...) (CTkTrade_recvTradeStatusChange)(__VA_ARGS__)
#endif
uint32_t CTkTrade_TkRecvItemTradeRes(struct o_101525f0_0 *arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t ecx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (arg3->f_8 != 0u)
    {
        ecx = arg3->f_8;
        goto L_10152613;
    }
    ecx = arg3->f_8;
    t1 = (ecx & 0xffff0000u) | arg3->f_c;
    t2 = arg3->f_4;
    *out_eax = (uintptr_t)arg3;
    *out_edx = t2;
    t3 = (CTkTrade_recvTradeStartInfo(-16, g_10578484, t2, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx), (*out_eax));
    t4 = (*out_edx);
    *out_edx = t4;
    return ((uint32_t)t3 & 0xffffff00u) | 1u;
L_10152613:;
    t5 = arg3->f_c;
    t6 = arg3->f_4;
    *out_eax = t6;
    *out_edx = t5;
    t7 = (CTkTrade_recvTradeStatusChange(-16, 0x0u, g_10578484, ecx, t6, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    t8 = (*out_edx);
    *out_edx = t8;
    return ((uint32_t)t7 & 0xffffff00u) | 1u;
    return 0u;
}

#undef CTkTrade_recvTradeStartInfo
#undef CTkTrade_recvTradeStatusChange

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_TkRecvItemTradeRes(a0, a1, a2, a3) (XI_SP(a1) CTkTrade_TkRecvItemTradeRes((struct o_101525f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
