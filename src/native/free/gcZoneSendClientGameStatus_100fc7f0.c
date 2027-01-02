/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fc7f0 */
#define XI_TYPED
#include "gcZoneSendClientGameStatus_100fc7f0.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"
#include "ntGameGetStatus_10103820.h"

uintptr_t gcZoneSendClientGameStatus(void *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_100fc80e;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, 0xfu, out_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_100fc812;
    }
    eax = t1;
L_100fc80e:;
    return (uint32_t)eax & 0xffffff00u;
L_100fc812:;
    *out_eax = (uint32_t)esi + 4u;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = (ntGameGetStatus((uint32_t)esi + 4u, 0x20u), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    t7 = enQueSet((struct o_100ddd20_0 *)esi, 0x24u, 0u, out_edx);
    return ((uint32_t)t7 & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneSendClientGameStatus(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)gcZoneSendClientGameStatus((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
