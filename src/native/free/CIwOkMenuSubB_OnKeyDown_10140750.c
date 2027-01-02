/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10140750 */
#define XI_TYPED
#include "CIwOkMenuSubB_OnKeyDown_10140750.h"
#include "CIwOkMenuSubB_menu_statpup_10207670.h"
#include "CTkEquip_OpenEquip_10133130.h"

uint32_t CIwOkMenuSubB_OnKeyDown(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax = in_eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1014077c;
    }
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_10140771;
    }
    if (((uint32_t)((int16_t)arg2)) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 2u;
        edx = in_edx;
        goto L_1014077c;
    }
    t1 = (uint32_t)(XI_AT(-4) CIwOkMenuSubB_menu_statpup((struct o_10207670_0 *)g_1066442c, 0u, 0u, in_edx, 0u, 0u, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    return eax;
L_10140771:;
    *out_edx = in_edx;
    t3 = (uint32_t)(XI_AT(-4) CTkEquip_OpenEquip(((void *)(*out_ecx)), 0u, ((uint32_t)((int16_t)arg2)) - 1u, 0u, 0u, 0u, (*out_edx), 0u, 0u, out_ecx, out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_1014077c:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwOkMenuSubB_OnKeyDown(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CIwOkMenuSubB_OnKeyDown((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
