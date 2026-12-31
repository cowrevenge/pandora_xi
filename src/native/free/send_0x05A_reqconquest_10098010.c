/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10098010 */
#define XI_TYPED
#include "send_0x05A_reqconquest_10098010.h"
#include "enQueSet_100ddd20.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t send_0x05A_reqconquest(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (g_10487e94 != 0)
    {
        eax = g_10487e94;
        goto L_10098070;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, 0x5au, &pnx_callee_eax, out_ecx, out_edx, 0x5au, 0u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_10098070;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    enQueSet((struct o_100ddd20_0 *)eax, 4u, 0u, &pnx_callee_edx);
    g_10487e94 = arg1;
    t4 = g_104dfd98;
    g_10487e98 = arg3;
    if (t4 == 0)
    {
        eax = t4;
    }
    else
    {
        eax = t4;
        ((struct o_10014220_v6 *)eax)->f_3c150 = arg2;
        t5 = g_104dfd98;
        ((struct o_10014220_v6 *)t5)->f_3c154 = 0u;
        eax = t5;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10098070:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x05A_reqconquest(a0, a1, a2, a3, a4, a5, a6, a7) send_0x05A_reqconquest((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
