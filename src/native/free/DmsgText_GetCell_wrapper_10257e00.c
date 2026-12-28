/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257e00 */
#define XI_TYPED
#include "DmsgText_GetCell_wrapper_10257e00.h"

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
uintptr_t DmsgText_GetCell_wrapper(struct o_1007bb90_v29 *p1, struct o_100964a0_v10 *p2, uintptr_t p3, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = DmsgText_GetCell(-12, 0x0u, (uintptr_t)p1, (uintptr_t)p2, p3, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
    *out_edx = (*out_edx);
    return eax;
    return eax;
}

#undef DmsgText_GetCell

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetCell_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) DmsgText_GetCell_wrapper((struct o_1007bb90_v29 *)(uintptr_t)(a0), (struct o_100964a0_v10 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
