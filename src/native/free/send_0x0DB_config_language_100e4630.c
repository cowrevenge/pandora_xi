/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e4630 */
#define XI_TYPED
#include "send_0x0DB_config_language_100e4630.h"
#include "enQueSet_100ddd20.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t send_0x0DB_config_language(uint32_t arg1, uintptr_t arg2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_100e464e;
    }
    eax = g_104dfd98;
    *out_eax = eax;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 1u, 1u, 1u, (uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, 0xdbu, out_eax, out_ecx, &pnx_callee_edx, 0xdbu, 1u, 1u);
    if (t1 != 0)
    {
        eax = t1;
        goto L_100e4651;
    }
    eax = t1;
L_100e464e:;
    return (uint32_t)eax & 0xffffff00u;
L_100e4651:;
    ((struct o_100e4630_v6 *)eax)->f_4_4 = 0u;
    t2 = ((struct o_10014220_v6 *)g_104dfd98)->f_2cfd8_4;
    t3 = g_104dfd98;
    ((struct o_100e4630_v6 *)eax)->f_8 = t2;
    t4 = ((struct o_10014220_v6 *)t3)->f_2cfdc;
    ((struct o_100e4630_v6 *)eax)->f_c = t4;
    t5 = ((struct o_10014220_v6 *)t3)->f_2cfe0;
    ((struct o_100e4630_v6 *)eax)->f_5_1 = (uint8_t)0u;
    ((struct o_100e4630_v6 *)eax)->f_10 = t5;
    ((struct o_100e4630_v6 *)eax)->f_6_1 = (uint8_t)((uint8_t)arg1);
    ((struct o_100e4630_v6 *)eax)->a_20[0].f_4 = arg2;
    *out_eax = eax;
    t6 = enQueSet((struct o_100ddd20_0 *)eax, 0x28u, 0u, &pnx_callee_edx);
    return ((uint32_t)t6 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x0DB_config_language(a0, a1, a2, a3, a4) send_0x0DB_config_language((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
