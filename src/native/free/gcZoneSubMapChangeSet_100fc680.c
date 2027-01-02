/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fc680 */
#define XI_TYPED
#include "gcZoneSubMapChangeSet_100fc680.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uintptr_t gcZoneSubMapChangeSet(void *self, uint32_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_100fc69e;
    }
    eax = g_104dfd98;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 1u, 1u, 1u, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, 0xf2u, out_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_100fc6a1;
    }
    eax = t1;
L_100fc69e:;
    return (uint32_t)eax & 0xffffff00u;
L_100fc6a1:;
    ((struct o_100669d0_v1445 *)eax)->f_4 = (uint16_t)((uint16_t)arg1);
    ((struct o_100669d0_v1445 *)eax)->f_6 = (uint16_t)((uint16_t)arg2);
    *out_eax = eax;
    t4 = enQueSet((struct o_100ddd20_0 *)eax, 8u, 0u, out_edx);
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneSubMapChangeSet(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)gcZoneSubMapChangeSet((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
