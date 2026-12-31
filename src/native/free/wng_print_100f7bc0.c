/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7bc0 */
#define XI_TYPED
#include "wng_print_100f7bc0.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uintptr_t wng_print(void *self, uint32_t arg4, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 1u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, 0x4du, out_eax, out_ecx, out_edx, 0x4du, 1u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        esi = t1;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = t1;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t4 = XI_CALL_AT(-8, (uintptr_t)c_100fc4d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)0x20u, (uintptr_t)0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        ((struct o_100f7bc0_v11 *)esi)->f_4 = (uint8_t)((uint8_t)arg1);
        ((struct o_100f7bc0_v11 *)esi)->f_6 = (uint8_t)((uint8_t)arg3);
        ((struct o_100f7bc0_v11 *)esi)->f_5 = (uint8_t)((uint8_t)arg2);
        ((struct o_100f7bc0_v11 *)esi)->f_7 = (uint8_t)((uint8_t)arg4);
        ((struct o_100f7bc0_v11 *)esi)->f_8 = 0xffffffffu;
        ((struct o_100f7bc0_v11 *)esi)->f_c = (uint8_t)0u;
        ((struct o_100f7bc0_v11 *)esi)->f_d = (uint8_t)0u;
        ((struct o_100f7bc0_v11 *)esi)->f_e = (uint8_t)0u;
        ((struct o_100f7bc0_v11 *)esi)->f_f = (uint8_t)0u;
        ((struct o_100f7bc0_v11 *)esi)->f_10 = 0u;
        ((struct o_100f7bc0_v11 *)esi)->f_14 = 0u;
        ((struct o_100f7bc0_v11 *)esi)->f_18 = 0u;
        ((struct o_100f7bc0_v11 *)esi)->f_1c = 0u;
    }
    return esi;
    return eax;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define wng_print(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) wng_print((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
