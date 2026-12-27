/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fc540 */
#define XI_TYPED
#include "gcZoneLogOut_100fc540.h"
#include "enQueSet_100ddd20.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uintptr_t gcZoneLogOut(uintptr_t eax, uintptr_t edx, uintptr_t esi, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t saved_esi = (uint32_t)esi;
    eax = g_104dfd98;
    if (eax == 0)
    {
        eax = (uint32_t)eax & (0xFFFFFF00u);
        *out_edx = edx;
        *out_esi = saved_esi;
        return eax;
    }
    eax = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0xBu, 1u, 1u, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, 0xBu, &pnx_callee_eax, out_ecx, out_edx, 0xBu, 0xBu, 1u);
    edx = (*out_edx);
    esi = eax;
    if (esi == 0)
    {
        eax = (uint32_t)eax & (0xFFFFFF00u);
        *out_edx = edx;
        *out_esi = saved_esi;
        return eax;
    }
    ((struct o_100fc540_v14 *)esi)->f_18 = (uint16_t)((uint16_t)1u);
    arg_0x4 = 2u;
    (void)XI_CALL_AT(-4, (uintptr_t)c_100fc180, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    edx = (*out_edx);
    eax = (enQueSet((struct o_100ddd20_0 *)esi, 0x1Cu, 0u, out_edx), 0u);
    edx = (uint32_t)(*out_edx);
    eax = (((uint32_t)eax) & 0xFFFFFF00u) | 1u;
    *out_edx = (uint32_t)edx;
    *out_esi = saved_esi;
    return (uint32_t)eax;
    return eax;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneLogOut(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a3) gcZoneLogOut((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
