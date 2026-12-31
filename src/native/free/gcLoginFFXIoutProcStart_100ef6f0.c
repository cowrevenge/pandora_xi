/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef6f0 */
#define XI_TYPED
#include "gcLoginFFXIoutProcStart_100ef6f0.h"
#include "NetCellFont_AcquireIfFree_100f1280.h"

/* not converted yet: PolSysComAllRepeat */
#ifdef XI_JUDGE32
#include "PolSysComAllRepeat_100f10f0.h"
#ifdef XI_STACK
#define PolSysComAllRepeat(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(PolSysComAllRepeat)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define PolSysComAllRepeat(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(PolSysComAllRepeat)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t PolSysComAllRepeat(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define PolSysComAllRepeat(sp, ...) (PolSysComAllRepeat)(__VA_ARGS__)
#endif
/* not converted yet: NetCellFont_InitEntry */
#ifdef XI_JUDGE32
#include "NetCellFont_InitEntry_100f1340.h"
#define NetCellFont_InitEntry(a0, a1, a2, a3, a4) (NetCellFont_InitEntry)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void NetCellFont_InitEntry(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t gcLoginFFXIoutProcStart(uint32_t *arg1, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    struct o_100e19c0_v22 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    *out_edx = in_edx;
    t1 = PolSysComAllRepeat(-4, 0x0u, (uintptr_t)((void *)(*out_ecx)), in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t2 = (*out_edx);
    if (t1 != 0)
    {
        edx = t2;
    }
    else
    {
        edx = t2;
        t3 = (*arg1) + 1u;
        *arg1 = t3;
        *out_ecx = t3;
        *out_edx = edx;
        t4 = (NetCellFont_AcquireIfFree(3u, (uintptr_t)c_100f1870, (uintptr_t)c_100f1900, in_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx), ((struct o_100e19c0_v22 *)pnx_callee_eax));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        *out_edx = t6;
        (NetCellFont_InitEntry((uintptr_t)t4, 0xffffffffu, 0u, 0u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        t7 = (*out_edx);
        edx = t7;
    }
    *out_edx = edx;
    return 0u;
    return 0u;
}

#undef PolSysComAllRepeat
#undef NetCellFont_InitEntry

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginFFXIoutProcStart(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) gcLoginFFXIoutProcStart((uint32_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
