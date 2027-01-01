/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9360 */
#define XI_TYPED
#include "gcTrackingListReqSet_100f9360.h"
#include "enQueSet_100ddd20.h"
#include "gcTrackingEndSet_100f9430.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t gcTrackingListReqSet(uint32_t pnx_entry, void *self, uint32_t in_df, uintptr_t in_eax, uint32_t in_edi, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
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
    return gcTrackingEndSet(self, edx, &pnx_callee_eax, out_ecx, out_edx);
L_100f9378:;
E_100f9378:;
    edi = (uint32_t)edx + 0x2d694u;
    eax = 0u;
    ecx = 0x3607u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t1 = gcZoneSendQueSearch((*out_ecx), 0u, 0u, reg_ebp, (*out_ecx), (*out_edi), (*out_edx), (*out_edx), 0xf4u, &pnx_callee_eax, out_ecx, out_edx, 0xf4u, 0u, 0u);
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
    ((struct o_1000be50_v51 *)eax)->f_4 = 1u;
    *out_eax = (uintptr_t)((struct o_1000be50_v51 *)eax);
    t4 = enQueSet((struct o_100ddd20_0 *)((struct o_1000be50_v51 *)eax), 8u, 0u, out_edx);
    *out_edi = in_edi;
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcTrackingListReqSet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) gcTrackingListReqSet(((a0) == 0x100f936au ? 1u : (a0) == 0x100f9373u ? 2u : (a0) == 0x100f9378u ? 3u : (a0) == 0x100f939cu ? 4u : (a0) == 0x100f939fu ? 5u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
