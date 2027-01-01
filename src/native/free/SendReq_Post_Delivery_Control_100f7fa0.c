/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7fa0 */
#define XI_TYPED
#include "SendReq_Post_Delivery_Control_100f7fa0.h"

/* not converted yet: wng_print */
#ifdef XI_JUDGE32
#include "wng_print_100f7bc0.h"
#ifdef XI_STACK
#define wng_print(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(wng_print)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define wng_print(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(wng_print)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t wng_print(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define wng_print(sp, ...) (wng_print)(__VA_ARGS__)
#endif
uint32_t SendReq_Post_Delivery_Control(uint32_t arg1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax;
    uintptr_t t1;
    if (((int32_t)arg1) < 13)
    {
        eax = arg1;
        goto L_100f7fd1;
    }
    if (((int32_t)arg1) <= 14)
    {
        goto L_100f7fb8;
    }
    if (arg1 != 0xfu)
    {
        eax = arg1;
        goto L_100f7fd1;
    }
L_100f7fbc:;
    *out_eax = arg1;
    t1 = wng_print(-24, (uintptr_t)((void *)(*out_ecx)), 0xffffffffu, arg1, 0xffffffffu, 0xffffffffu, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edx);
    if (t1 != 0)
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | 1u;
        goto L_100f7fd3;
    }
    eax = ((uint32_t)t1 & 0xffffff00u) | 1u;
L_100f7fd1:;
    eax = eax & 0xffffff00u;
L_100f7fd3:;
    return eax;
L_100f7fb8:;
    if (arg1 == 0u)
    {
        eax = arg1;
        goto L_100f7fd1;
    }
    goto L_100f7fbc;
    return eax;
}

#undef wng_print

/* the judge's shim includes this file and calls it with 32-bit words */
#define SendReq_Post_Delivery_Control(a0, a1, a2, a3) (XI_SP(a1) SendReq_Post_Delivery_Control((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
