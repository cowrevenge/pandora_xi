/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101da9b0 */
#define XI_TYPED
#include "YkWndAuctionMain_fn_101da9b0_101da9b0.h"

/* not converted yet: YkWndAuctionItem_Open */
#ifdef XI_JUDGE32
#include "YkWndAuctionItem_Open_101d8140.h"
#ifdef XI_STACK
#define YkWndAuctionItem_Open(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15) (YkWndAuctionItem_Open)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define YkWndAuctionItem_Open(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15) (YkWndAuctionItem_Open)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void YkWndAuctionItem_Open(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndAuctionItem_Open(sp, ...) (YkWndAuctionItem_Open)(__VA_ARGS__)
#endif
/* not converted yet: YkWndAuctionMain_fn_101da6a0 */
#ifdef XI_JUDGE32
#include "YkWndAuctionMain_fn_101da6a0_101da6a0.h"
#ifdef XI_STACK
#define YkWndAuctionMain_fn_101da6a0(sp, a0, a1, a3, a4, a5) (YkWndAuctionMain_fn_101da6a0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define YkWndAuctionMain_fn_101da6a0(sp, a0, a1, a3, a4, a5) (YkWndAuctionMain_fn_101da6a0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void YkWndAuctionMain_fn_101da6a0(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndAuctionMain_fn_101da6a0(sp, ...) (YkWndAuctionMain_fn_101da6a0)(__VA_ARGS__)
#endif
void YkWndAuctionMain_fn_101da9b0(uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_edx = 0u;
    *out_eax = (uintptr_t)(YkWndAuctionMain_fn_101da6a0(-8, (*out_edx), (*out_edx), out_eax, &pnx_callee_ecx, out_edx), ((struct o_101da8a0_v5 *)(*out_eax)));
    *out_eax = (YkWndAuctionItem_Open(-12, 0x0u, 0u, (uint32_t)(*out_ecx), 0u, 0u, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    return;
}

#undef YkWndAuctionItem_Open
#undef YkWndAuctionMain_fn_101da6a0

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMain_fn_101da9b0(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) YkWndAuctionMain_fn_101da9b0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
