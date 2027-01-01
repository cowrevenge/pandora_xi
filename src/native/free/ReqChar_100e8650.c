/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e8650 */
#define XI_TYPED
#include "ReqChar_100e8650.h"
#include "fn_103128b2_103128b2.h"

/* not converted yet: gcGmPrintSend */
#ifdef XI_JUDGE32
#include "gcGmPrintSend_100e84c0.h"
#ifdef XI_STACK
#define gcGmPrintSend(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, ...) ((uintptr_t)(uint32_t)(gcGmPrintSend)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define gcGmPrintSend(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, ...) ((uintptr_t)(uint32_t)(gcGmPrintSend)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t gcGmPrintSend(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define gcGmPrintSend(sp, ...) (gcGmPrintSend)(__VA_ARGS__)
#endif
/* not converted yet: DebugReqCharSend */
#ifdef XI_JUDGE32
#include "DebugReqCharSend_100fc830.h"
#ifdef XI_STACK
#define DebugReqCharSend(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) ((uintptr_t)(uint32_t)(DebugReqCharSend)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define DebugReqCharSend(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) ((uintptr_t)(uint32_t)(DebugReqCharSend)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t DebugReqCharSend(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define DebugReqCharSend(sp, ...) (DebugReqCharSend)(__VA_ARGS__)
#endif
uint32_t ReqChar(void *self, uintptr_t arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcGmPrintSend(-16, (uintptr_t)(&g_10361fd8), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&g_10361fd8));
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    t4 = ((XI_AT(-24) fn_103128b2(arg1, out_ecx)), 0u);
    t5 = (uintptr_t)((void *)(*out_ecx));
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    t7 = ((uint32_t)DebugReqCharSend(-28, (uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0x200u, (uint16_t)t4, 0x3e8u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
    return 0u;
}

#undef gcGmPrintSend
#undef DebugReqCharSend

/* the judge's shim includes this file and calls it with 32-bit words */
#define ReqChar(a0, a1, a2, a3, a4, a5) (XI_SP(a3) ReqChar((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
