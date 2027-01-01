/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7e70 */
#define XI_TYPED
#include "SendReqPost_get_100f7e70.h"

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
uint32_t SendReqPost_get(uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t t1;
    if (((int32_t)arg2) < (-1))
    {
        goto L_100f7e80;
    }
    if (((int32_t)arg2) <= 7)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | 1u;
        goto L_100f7e82;
    }
L_100f7e80:;
    eax = (uint32_t)in_eax & 0xffffff00u;
L_100f7e82:;
    if (((int32_t)arg3) < (-1))
    {
        goto L_100f7e91;
    }
    if (((int32_t)arg3) <= 80)
    {
        goto L_100f7e93;
    }
L_100f7e91:;
    eax = eax & 0xffffff00u;
L_100f7e93:;
    if (arg1 == 0xffffffffu)
    {
        goto L_100f7eaa;
    }
    if (arg1 == 1u)
    {
        ecx = arg1;
        goto L_100f7eaf;
    }
    if (arg1 == 2u)
    {
        ecx = arg1;
        goto L_100f7eaf;
    }
    return eax & 0xffffff00u;
L_100f7eaa:;
    ecx = 1u;
L_100f7eaf:;
    if (((uint8_t)eax) != 0u)
    {
        t1 = wng_print(-24, (uintptr_t)((void *)(*out_ecx)), arg3, 0xau, (uintptr_t)((void *)(*out_ecx)), arg2, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edx);
        eax = ((uint32_t)t1 & 0xffffff00u) | (t1 != 0);
    }
    return eax;
    return eax;
}

#undef wng_print

/* the judge's shim includes this file and calls it with 32-bit words */
#define SendReqPost_get(a0, a1, a2, a3, a4, a5) (XI_SP(a4) SendReqPost_get((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
