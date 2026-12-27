/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9360 */
#define XI_TYPED
#include "gcTrackingListReqSet_100f9360.h"

/* not converted yet: gcTrackingEndSet */
#ifdef XI_JUDGE32
#include "gcTrackingEndSet_100f9430.h"
#define gcTrackingEndSet(a0, a1, a3, a4, a5) ((uintptr_t)(uint32_t)(gcTrackingEndSet)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t gcTrackingEndSet(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t gcTrackingListReqSet(uint32_t pnx_entry, void *self, uint32_t in_df, uintptr_t in_eax, uintptr_t in_edi, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_100f9360_10 *)(*out_edx));
            in_edi = machine_edi;
            goto E_100f936a;
        case 2:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_100f9360_10 *)(*out_edx));
            in_edi = machine_edi;
            goto E_100f9373;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_100f9360_10 *)(*out_edx));
            in_edi = machine_edi;
            goto E_100f9378;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_100f9360_10 *)(*out_edx));
            in_edi = machine_edi;
            goto E_100f939c;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_100f9360_10 *)(*out_edx));
            in_edi = machine_edi;
            goto E_100f939f;
        default:
            break;
    }
E_100f9360:;
    if (g_104dfd98 == 0)
    {
        eax = in_eax;
        goto L_100f939c;
    }
    edx = g_104dfd98;
E_100f936a:;
    if (((struct o_100f9360_v21 *)edx)->f_3aeac != 1u)
    {
        goto L_100f9378;
    }
E_100f9373:;
    *out_edi = in_edi;
    *out_edx = edx;
    return ((uint32_t)gcTrackingEndSet((uintptr_t)self, edx, out_eax, out_ecx, out_edx));
L_100f9378:;
E_100f9378:;
    edi = (uint32_t)edx + 0x2d694u;
    eax = 0u;
    ecx = 0x3607u;
    while (ecx)
    {
        *((uint32_t *)edi) = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t1 = gcZoneSendQueSearch((*out_ecx), 0xf4u, 0u, 0u, (*out_ecx), edi, edx, edx, 0xf4u, out_eax, out_ecx, out_edx, 0xf4u, 0xf4u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_100f939f;
    }
    eax = t1;
L_100f939c:;
E_100f939c:;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_100f939f:;
E_100f939f:;
    ((struct o_10039410_0 *)eax)->f_4 = 1u;
    *out_eax = (uintptr_t)((struct o_10039410_0 *)eax);
    t4 = XI_CALL((uintptr_t)c_100fc4d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)((struct o_10039410_0 *)eax), (uintptr_t)8u, (uintptr_t)0u);
    *out_edi = in_edi;
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcTrackingListReqSet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) gcTrackingListReqSet(((a0) == 0x100f936au ? 1u : (a0) == 0x100f9373u ? 2u : (a0) == 0x100f9378u ? 3u : (a0) == 0x100f939cu ? 4u : (a0) == 0x100f939fu ? 5u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
