/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef6f0 */
#define XI_TYPED
#include "gcLoginFFXIoutProcStart_100ef6f0.h"
#include "NetCellFont_AcquireIfFree_100f1280.h"
#include "NetCellFont_InitEntry_100f1340.h"
#include "PolSysComAllRepeat_100f10f0.h"

uint32_t gcLoginFFXIoutProcStart(struct o_100013c0_t3 *arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    struct o_100e7a20_v7 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-4) PolSysComAllRepeat(0u, ((void *)(*out_ecx)), in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, (struct o_100f10f0_8 *)in_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t2;
    }
    else
    {
        edx = t2;
        t3 = arg1->f_0 + 1u;
        arg1->f_0 = t3;
        *out_ecx = t3;
        *out_edx = edx;
        t4 = (NetCellFont_AcquireIfFree(3u, (uintptr_t)c_100f1870, (uintptr_t)c_100f1900, in_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx), ((struct o_100e7a20_v7 *)pnx_callee_eax));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        *out_edx = t6;
        (NetCellFont_InitEntry((struct o_100f1340_0 *)t4, 0xffffffffu, 0u, 0u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        t7 = (*out_edx);
        edx = t7;
    }
    *out_edx = edx;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginFFXIoutProcStart(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) gcLoginFFXIoutProcStart((struct o_100013c0_t3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
