/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ec350 */
#define XI_TYPED
#include "send_0x02C_itemsearch_100ec350.h"
#include "enQueSet_100ddd20.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t send_0x02C_itemsearch(uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_100ec36e;
    }
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, (*out_edx), (*out_edx), 0x2cu, &pnx_callee_eax, out_ecx, out_edx, 0x2cu, 0u, 0u);
    if (t1 != 0)
    {
        eax = t1;
        esi = t1;
        goto L_100ec372;
    }
    eax = t1;
L_100ec36e:;
    return (uint32_t)eax & 0xffffff00u;
L_100ec372:;
    ((struct o_100ec350_v7 *)esi)->f_4_1 = (uint8_t)((uint8_t)arg1);
    *out_ecx = arg2;
    *out_edx = esi + 8u;
    t2 = ((uint32_t)fn_10312090(esi + 8u, arg2, 0x40u, ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg1), (*out_edx), out_edx));
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    enQueSet((struct o_100ddd20_0 *)esi, 0x48u, 0u, &pnx_callee_edx);
    ((struct o_10014220_v6 *)g_104dfd98)->f_3c148 = arg3;
    t5 = g_104dfd98;
    ((struct o_10014220_v6 *)t5)->f_3c14c = arg4;
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef gcZoneSendQueSearch
#undef fn_10312090

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x02C_itemsearch(a0, a1, a2, a3, a4, a5, a6) send_0x02C_itemsearch((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
