/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7120 */
#define XI_TYPED
#include "YkWndListItem_wraps_InitFourSlots_101f7120.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkWndListItem_wraps_InitFourSlots_step_DrawSpriteAlphaTested_101c7cb0.h"

/* not converted yet: YkCommon_InitFourSlots */
#ifdef XI_JUDGE32
#include "YkCommon_InitFourSlots_101c7c50.h"
#define YkCommon_InitFourSlots(a0) (YkCommon_InitFourSlots)((uint32_t)(uintptr_t)(a0))
#else
extern void YkCommon_InitFourSlots(uintptr_t);
#endif
void YkWndListItem_wraps_InitFourSlots(struct o_101f7120_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_101c7cb0_0 *t3;
    uint32_t t4;
    if (self->f_4c == 0)
    {
        eax = (uintptr_t)self->f_4c;
        *out_eax = eax;
        t1 = Allocator_Generic(XI_ROOM(0x28u), out_eax, &pnx_callee_ecx, out_edx);
        t2 = (*out_edx);
        if (t1 == 0)
        {
            eax = 0u;
        }
        else
        {
            eax = t1;
            edx = t2;
            *out_eax = eax;
            t3 = (YkCommon_InitFourSlots(eax), (struct o_101c7cb0_0 *)0);
            eax = (uintptr_t)t3;
        }
        self->f_4c = ((struct o_101c7cb0_0 *)eax);
    }
    *out_eax = (uint32_t)((int16_t)arg3);
    t4 = (YkWndListItem_wraps_InitFourSlots_step_DrawSpriteAlphaTested(self->f_4c, arg1, (uint32_t)((int16_t)arg2), (uint32_t)((int16_t)arg3), 0u, 0, 0u, 0, out_eax, &pnx_callee_ecx, out_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndListItem_wraps_InitFourSlots(a0, a1, a2, a3, a4, a5, a6, a7) YkWndListItem_wraps_InitFourSlots((struct o_101f7120_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
