/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7da0 */
#define XI_TYPED
#include "SendReqPost_recv_100f7da0.h"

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
void SendReqPost_recv(uint32_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = param_2;
    uintptr_t iVar1;
    if (param_2 == -1)
    {
        if (param_3 != -1)
        {
            if (((uint32_t)param_3 < 0) || (8 < (uint32_t)param_3))
            {
                *out_eax = 0;
                return;
            }
        L_100f7dce:;
            iVar1 = wng_print(-20, (*out_ecx), param_3, 6, 1, param_2, (*out_edx), out_eax, &pnx_callee_ecx, out_edx);
            *out_eax = (uint32_t)(iVar1 != 0);
            return;
        }
    }
    else
    {
        if (((-1) < (uint32_t)param_2) && ((uint32_t)param_2 < 8))
        {
            param_3 = 1;
            goto L_100f7dce;
        }
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
    return;
}

#undef wng_print

/* the judge's shim includes this file and calls it with 32-bit words */
#define SendReqPost_recv(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) SendReqPost_recv((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
