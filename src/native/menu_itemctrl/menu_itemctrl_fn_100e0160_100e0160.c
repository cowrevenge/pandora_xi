/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e0160 */
#define XI_TYPED
#include "menu_itemctrl_fn_100e0160_100e0160.h"
#include "enQueSet_100ddd20.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t menu_itemctrl_fn_100e0160(uintptr_t arg1, uintptr_t arg2, uint32_t in_df, uintptr_t in_eax, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (g_104dfd98 == 0)
    {
        eax = in_eax;
        goto L_100e018d;
    }
    edx = g_104dfd98;
    edi = (uint32_t)edx + 0x3aeb0u;
    eax = 0u;
    ecx = 0x3ccu;
    while (ecx)
    {
        *((uint32_t *)edi) = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t1 = gcZoneSendQueSearch((*out_ecx), 0u, 0u, 0u, (*out_ecx), edi, edx, edx, 0x105u, out_eax, out_ecx, out_edx, 0x105u, 0u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_100e0191;
    }
    eax = t1;
L_100e018d:;
    return (uint32_t)eax & 0xffffff00u;
L_100e0191:;
    ((struct o_100a2720_v11 *)eax)->f_8_2 = (uint16_t)((uint16_t)arg2);
    ((struct o_100a2720_v11 *)eax)->f_4 = arg1;
    enQueSet((struct o_100ddd20_0 *)eax, 0xcu, 0u, &pnx_callee_edx);
    t4 = g_104dfd98;
    ((struct o_10014220_v6 *)t4)->f_3bde4 = (uint16_t)((uint16_t)arg2);
    ((struct o_10014220_v6 *)g_104dfd98)->f_3bde0 = arg1;
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_itemctrl_fn_100e0160(a0, a1, a2, a3, a4, a5, a6, a7) menu_itemctrl_fn_100e0160((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
