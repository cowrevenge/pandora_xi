/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7bc0 */
#define XI_TYPED
#include "wng_print_100f7bc0.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uintptr_t wng_print(void *self, uintptr_t arg4, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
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
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 1u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, 0x4du, out_eax, out_ecx, out_edx);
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
        t4 = enQueSet((struct o_100ddd20_0 *)esi, 0x20u, 0u, &pnx_callee_edx);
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
    return (uintptr_t)((struct o_100f7bc0_v40 *)esi);
    return (uintptr_t)((struct o_100f7bc0_v40 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define wng_print(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)wng_print((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
