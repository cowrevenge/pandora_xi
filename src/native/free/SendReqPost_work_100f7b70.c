/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7b70 */
#define XI_TYPED
#include "SendReqPost_work_100f7b70.h"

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
void SendReqPost_work(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t iVar2;
    _Bool bVar1;
    _Bool bVar3;
    bVar1 = 1;
    if (((uint32_t)param_2 < (-1)) || (7 < (uint32_t)param_2))
    {
        bVar1 = 0;
    }
    if (((uint32_t)param_1 < 1) || (2 < (uint32_t)param_1))
    {
        if (param_1 != -1)
        {
            *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
            return;
        }
        param_1 = 1;
    }
    bVar3 = 0;
    if (bVar1)
    {
        iVar2 = wng_print(-20, (uintptr_t)((void *)(*out_ecx)), 0xffffffff, 1, param_1, param_2, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        bVar3 = iVar2 != 0;
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)bVar3) & 0xffu));
    return;
}

#undef wng_print

/* the judge's shim includes this file and calls it with 32-bit words */
#define SendReqPost_work(a0, a1, a2, a3, a4, a5) (XI_SP(a2) SendReqPost_work((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
