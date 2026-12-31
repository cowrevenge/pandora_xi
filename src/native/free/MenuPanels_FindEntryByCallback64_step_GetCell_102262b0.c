/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102262b0 */
#define XI_TYPED
#include "MenuPanels_FindEntryByCallback64_step_GetCell_102262b0.h"

/* not converted yet: DmsgText_GetCell */
#ifdef XI_JUDGE32
#include "DmsgText_GetCell_102578d0.h"
#ifdef XI_STACK
#define DmsgText_GetCell(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(DmsgText_GetCell)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define DmsgText_GetCell(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(DmsgText_GetCell)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t DmsgText_GetCell(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define DmsgText_GetCell(sp, ...) (DmsgText_GetCell)(__VA_ARGS__)
#endif
uintptr_t MenuPanels_FindEntryByCallback64_step_GetCell(struct o_1007bb90_v29 *self, uintptr_t arg1, uintptr_t in_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t zf;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = g_10456a28;
        goto L_102262d3;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = g_10456a28;
    if (eax == 2u)
    {
        goto L_102262cc;
    }
    if (eax != 3u)
    {
        cf = (uint32_t)eax < 3u;
        zf = eax == 3u;
        goto L_102262d6;
    }
L_102262cc:;
    eax = 1u;
L_102262d8:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 2:
            goto L_102262df;
        case 1:
            ;
        case 3:
            goto L_102262ee;
        default:
            XI_TRAP(0x2262d8u, "switch");
    }
    return 0;
L_102262d3:;
    cf = (uint32_t)eax < 3u;
    zf = eax == 3u;
L_102262d6:;
    if (!cf && !zf)
    {
        goto L_102262fd;
    }
    goto L_102262d8;
L_102262df:;
    t3 = DmsgText_GetCell(-12, 0x0u, (uintptr_t)self, arg1, 0u, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    return t3;
L_102262ee:;
    t2 = DmsgText_GetCell(-12, 0x0u, (uintptr_t)self, arg1, 0u, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    return t2;
L_102262fd:;
    return 0u;
    return eax;
}

#undef DmsgText_GetCell

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_FindEntryByCallback64_step_GetCell(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) MenuPanels_FindEntryByCallback64_step_GetCell((struct o_1007bb90_v29 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))))
