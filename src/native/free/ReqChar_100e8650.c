/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e8650 */
#define XI_TYPED
#include "ReqChar_100e8650.h"
#include "DebugReqCharSend_100fc830.h"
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
uint32_t ReqChar(void *self, uintptr_t arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    void *t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_8.f_0 = arg1;
        t1 = gcGmPrintSend(-16, (uintptr_t)(&g_10361fd8), 0u, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&g_10361fd8));
    }
    t2 = ((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    {
        *out_ecx = (uintptr_t)t2;
        t4 = (uint32_t)(XI_AT(-24) fn_103128b2(arg1, out_ecx));
    }
    t5 = (uintptr_t)((void *)(*out_ecx));
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    t7 = DebugReqCharSend(((void *)(*out_ecx)), 0u, 0u, 0x200u, (uint16_t)t4, 0x3e8u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
}

#undef gcGmPrintSend
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define ReqChar(a0, a1, a2, a3, a4, a5) (XI_SP(a3) ReqChar((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
