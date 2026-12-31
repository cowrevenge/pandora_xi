/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ec3f0 */
#define XI_TYPED
#include "send_0x0D8_dungeon_param_100ec3f0.h"
#include "enQueSet_100ddd20.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uintptr_t send_0x0D8_dungeon_param(uint32_t arg1, uint32_t arg2, uintptr_t *arg3, uint32_t in_df, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_100ec40e;
    }
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), edi, edx, edx, 0xd8u, out_eax, out_ecx, out_edx, 0xd8u, 0u, 0u);
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        edx = t2;
        goto L_100ec411;
    }
    eax = t1;
L_100ec40e:;
    return (uint32_t)eax & 0xffffff00u;
L_100ec411:;
    t3 = g_104dfd98;
    t4 = ((struct o_10014220_v6 *)g_104dfd98)->f_40da8;
    ((struct o_100ec3f0_v11 *)eax)->f_4_2 = (uint16_t)((uint16_t)t4);
    ((struct o_100ec3f0_v11 *)eax)->f_6_2 = (uint16_t)((uint16_t)arg2);
    ((struct o_100ec3f0_v11 *)eax)->f_8_1 = (uint8_t)((uint8_t)arg1);
    t5 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c390;
    ((struct o_100ec3f0_v11 *)eax)->f_c = t5;
    esi = (uintptr_t)arg3;
    edi = eax + 0x10u;
    ecx = 6u;
    while (ecx)
    {
        *((uintptr_t *)edi) = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_eax = eax;
    t6 = enQueSet((struct o_100ddd20_0 *)eax, 0x28u, 0u, &pnx_callee_edx);
    return ((uint32_t)t6 & 0xffffff00u) | 1u;
    return eax;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x0D8_dungeon_param(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)send_0x0D8_dungeon_param((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
