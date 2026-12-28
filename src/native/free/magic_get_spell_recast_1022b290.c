/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022b290 */
#define XI_TYPED
#include "magic_get_spell_recast_1022b290.h"
#include "KaMenuMagicCancelCallBack_1022b3b0.h"
#include "XiEvent_CodeDeliveryBox_touch_globals_helper_10014d60.h"

/* not converted yet: NetCellFont_FindTimerKind10 */
#ifdef XI_JUDGE32
#include "NetCellFont_FindTimerKind10_100fcd70.h"
#define NetCellFont_FindTimerKind10(a0) (NetCellFont_FindTimerKind10)((uint32_t *)(uintptr_t)(a0))
#else
extern void NetCellFont_FindTimerKind10(uintptr_t *);
#endif
uint32_t magic_get_spell_recast(void *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = (uintptr_t)(&g_106671e0);
L_1022b296:;
    if (((int16_t)(*((uint16_t *)esi))) > 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        t1 = (XiEvent_CodeDeliveryBox_touch_globals_helper(&pnx_callee_eax), pnx_callee_eax);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *((uint16_t *)esi) = (uint16_t)((uint16_t)((*((uint16_t *)esi)) - ((uint16_t)t1)));
        if (((int16_t)(*((uint16_t *)esi))) >= 0)
        {
            ecx = t2;
            edx = t3;
        }
        else
        {
            ecx = t2;
            edx = t3;
            *((uint16_t *)esi) = (uint16_t)0u;
        }
    }
    if ((uintptr_t)(((uint16_t *)esi) + (1)) < (uintptr_t)(&g_106679e2))
    {
        esi = (uintptr_t)(((uint16_t *)esi) + (1));
        goto L_1022b296;
    }
    t4 = (NetCellFont_FindTimerKind10(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0u)
    {
        goto L_1022b2df;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    esi = t4;
    if (g_10667a88 == ((uint32_t)esi))
    {
        goto L_1022b2e9;
    }
    (KaMenuMagicCancelCallBack(0x3cu), 0u);
    g_10667a88 = (uint32_t)esi;
    return eax;
L_1022b2df:;
    g_10667a88 = 0u;
L_1022b2e9:;
    return eax;
}

#undef NetCellFont_FindTimerKind10

/* the judge's shim includes this file and calls it with 32-bit words */
#define magic_get_spell_recast(a0, a1, a2, a3, a4) magic_get_spell_recast((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
