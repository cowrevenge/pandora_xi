/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021ed90 */
#define XI_TYPED
#include "KaCompassDraw_1021ed90.h"
#include "KaCompass_Exec_1021f240.h"

/* not converted yet: CTkMenuMng_CTkMenuMng_IsNoWindow */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CTkMenuMng_IsNoWindow_1015dce0.h"
#define CTkMenuMng_CTkMenuMng_IsNoWindow(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_IsNoWindow)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t CTkMenuMng_CTkMenuMng_IsNoWindow(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: Draw_9KaCompassFv_native */
#ifdef XI_JUDGE32
#include "Draw_9KaCompassFv_native_102203b0.h"
#define Draw_9KaCompassFv_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (Draw_9KaCompassFv_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a15), (a16), (a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24))
#else
extern void Draw_9KaCompassFv_native(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t KaCompassDraw(uint32_t in_ebp, void *in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    *out_ecx = (uintptr_t)g_10666e84;
    char cVar1;
    if (g_10666e84 != 0)
    {
        *out_eax = (KaCompass_Exec((uintptr_t)((struct o_1021ed90_v0 *)(*out_ecx)), (uint32_t)(*out_edx), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx), 0u);
        cVar1 = ((uint32_t)CTkMenuMng_CTkMenuMng_IsNoWindow((*out_eax), (uintptr_t)(&g_10621838), out_eax, &pnx_callee_ecx, out_edx));
        if (cVar1 != '\x01')
        {
            return (Draw_9KaCompassFv_native(0x0u, 0u, (uintptr_t)g_10666e84, in_ebp, (uintptr_t)in_ebx, in_edi, (uint32_t)(*out_edx), in_esi, in_fswx, in_zf, in_ebp, (uintptr_t)in_ebx, in_edi, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
            return 1;
        }
    }
    return 0;
    return 0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaCompassDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) KaCompassDraw((a0), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
