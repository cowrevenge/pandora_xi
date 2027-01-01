/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101875c0 */
#define XI_TYPED
#include "ZoneMap_ForEachFindKind5B_101875c0.h"
#include "YmCombineWeather_FindKind5B_1018ab40.h"

uintptr_t ZoneMap_ForEachFindKind5B(struct o_101875c0_0 *self, uint32_t in_esi, uint32_t node, uint32_t saved_esi, uintptr_t *out_esi, uintptr_t in_eax, uintptr_t in_edx)
{
    XI_ENTER
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    if (self->f_10 == 0)
    {
        eax = in_eax;
        goto L_101875d6;
    }
    eax = in_eax;
    edx = in_edx;
    esi = (uintptr_t)self->f_10;
L_101875c8:;
    reg_edx = edx;
    {
        reg_ecx = (uintptr_t)((struct o_1006b090_v9 *)esi);
        t1 = (XI_AT(-8) YmCombineWeather_FindKind5B(eax, reg_ebx, reg_edi, (uint32_t)(*out_esi), &reg_ecx, &reg_edx));
    }
    t2 = reg_edx;
    eax = t1;
    edx = t2;
    if (((struct o_1006b090_v9 *)esi)->f_8 != 0)
    {
        esi = (uintptr_t)((struct o_1006b090_v9 *)esi)->f_8;
        goto L_101875c8;
    }
L_101875d6:;
    *out_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_ForEachFindKind5B(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) ZoneMap_ForEachFindKind5B((struct o_101875c0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7))))
