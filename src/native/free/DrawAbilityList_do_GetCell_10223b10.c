/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10223b10 */
#define XI_TYPED
#include "DrawAbilityList_do_GetCell_10223b10.h"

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
uintptr_t DrawAbilityList_do_GetCell(struct o_1007bb90_v29 *self, uintptr_t arg1, uintptr_t in_esi)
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
        goto L_10223b33;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = g_10456a28;
    if (eax == 2u)
    {
        goto L_10223b2c;
    }
    if (eax != 3u)
    {
        cf = (uint32_t)eax < 3u;
        zf = eax == 3u;
        goto L_10223b36;
    }
L_10223b2c:;
    eax = 1u;
L_10223b38:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 2:
            goto L_10223b3f;
        case 1:
            ;
        case 3:
            goto L_10223b4e;
        default:
            XI_TRAP(0x223b38u, "switch");
    }
    return 0;
L_10223b33:;
    cf = (uint32_t)eax < 3u;
    zf = eax == 3u;
L_10223b36:;
    if (!cf && !zf)
    {
        goto L_10223b5d;
    }
    goto L_10223b38;
L_10223b3f:;
    t3 = DmsgText_GetCell(-12, 0x0u, (uintptr_t)self, arg1, 0u, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    return t3;
L_10223b4e:;
    t2 = DmsgText_GetCell(-12, 0x0u, (uintptr_t)self, arg1, 0u, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    return t2;
L_10223b5d:;
    return 0u;
    return eax;
}

#undef DmsgText_GetCell

/* the judge's shim includes this file and calls it with 32-bit words */
#define DrawAbilityList_do_GetCell(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) DrawAbilityList_do_GetCell((struct o_1007bb90_v29 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))))
