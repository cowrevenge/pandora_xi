/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101034e0 */
#define XI_TYPED
#include "ntGameEnd_101034e0.h"
#include "call_WSACleanup_100d93d0.h"
#include "ntGameEnd_inner_step_100dbcb0.h"
#include "ntGameEnd_return_false_helper_100ed710.h"
#include "ntGameEnd_shared_step_100dc2d0.h"
#include "ntTimeEnd_100dbfd0.h"

/* not converted yet: gcMainEnd */
#ifdef XI_JUDGE32
#include "gcMainEnd_100f0450.h"
#ifdef XI_STACK
#define gcMainEnd(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) ((uintptr_t)(uint32_t)(gcMainEnd)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define gcMainEnd(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) ((uintptr_t)(uint32_t)(gcMainEnd)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t gcMainEnd(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define gcMainEnd(sp, ...) (gcMainEnd)(__VA_ARGS__)
#endif
uint32_t ntGameEnd(void *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = (*out_eax);
    uintptr_t ecx;
    uintptr_t edx;
    void *t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t2;
    uintptr_t t3;
    void *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (g_104e0af4 == 0)
    {
        eax = g_104e0af4;
        goto L_10103512;
    }
    *out_eax = gcMainEnd(-4, (uintptr_t)self, eax, 0u, 0u, in_edx, 0u, 0u, out_ecx, out_edx);
    t1 = ((void *)(*out_ecx));
    t2 = (*out_edx);
    *out_ecx = (uintptr_t)t1;
    t3 = (XI_AT(-4) ntGameEnd_shared_step(0u, (*out_eax), 0u, 0u, t2, 0u, 0u, 0, 0u, out_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = ((void *)(*out_ecx));
    t5 = (*out_edx);
    if (((uint8_t)t3) != 1u)
    {
        eax = t3;
        goto L_10103512;
    }
    ecx = (uintptr_t)t4;
    edx = t5;
    t6 = (XI_AT(-4) ntGameEnd_inner_step((uintptr_t)((void *)ecx), edx, out_eax, out_edx));
    t7 = (uintptr_t)((void *)(*out_ecx));
    t8 = (uint32_t)(*out_edx);
    if (((uint8_t)t6) != 1u)
    {
        eax = t6;
        goto L_10103512;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t9 = (ntTimeEnd(out_eax, out_ecx, out_edx), (*out_eax));
    t10 = (*out_ecx);
    t11 = (uint32_t)(*out_edx);
    if (((uint8_t)t9) != 1u)
    {
        eax = t9;
        goto L_10103512;
    }
    ecx = t10;
    edx = t11;
    t12 = call_WSACleanup(0u);
    t13 = (*out_ecx);
    t14 = (uint32_t)(*out_edx);
    if (t12 == 0)
    {
        ecx = t13;
        edx = t14;
        goto L_10103515;
    }
    eax = t12;
L_10103512:;
    return (uint32_t)eax & 0xffffff00u;
L_10103515:;
    t15 = (ntGameEnd_return_false_helper(out_eax), (uint32_t)(*out_eax));
    return (t15 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef gcMainEnd

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameEnd(a0, a1, a2, a3, a4, a5) (XI_SP(a2) ntGameEnd((void *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
