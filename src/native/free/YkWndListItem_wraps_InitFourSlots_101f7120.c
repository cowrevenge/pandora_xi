/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7120 */
#define XI_TYPED
#include "YkWndListItem_wraps_InitFourSlots_101f7120.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkWndListItem_wraps_InitFourSlots_step_DrawSpriteAlphaTested_101c7cb0.h"

/* not converted yet: YkCommon_InitFourSlots */
#ifdef XI_JUDGE32
#include "YkCommon_InitFourSlots_101c7c50.h"
#define YkCommon_InitFourSlots(a0) ((uintptr_t)(uint32_t)(YkCommon_InitFourSlots)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t YkCommon_InitFourSlots(uintptr_t);
#endif
uintptr_t YkWndListItem_wraps_InitFourSlots(struct o_101f7120_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_101f7120_t3 *t1;
    uintptr_t t2;
    struct o_101f7120_t3 *t3;
    uintptr_t t4;
    if (self->f_4c == 0)
    {
        eax = (uintptr_t)self->f_4c;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = in_edx;
            t1 = ((struct o_101f7120_t3 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x28u), &pnx_callee_eax, &reg_ecx, out_edx)));
        }
        t2 = (*out_edx);
        if (t1 == 0)
        {
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t1;
            edx = t2;
            *out_eax = (uintptr_t)((struct o_101f7120_t3 *)eax);
            t3 = ((struct o_101f7120_t3 *)YkCommon_InitFourSlots((uintptr_t)((struct o_101f7120_t3 *)eax)));
            eax = (uintptr_t)t3;
        }
        self->f_4c = ((struct o_101c7cb0_0 *)eax);
    }
    *out_eax = (uint32_t)((int16_t)arg3);
    t4 = (XI_AT(-20) YkWndListItem_wraps_InitFourSlots_step_DrawSpriteAlphaTested(self->f_4c, arg1, (uint32_t)((int16_t)arg2), (uint32_t)((int16_t)arg3), reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx));
    return t4;
}

#undef YkCommon_InitFourSlots

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndListItem_wraps_InitFourSlots(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) YkWndListItem_wraps_InitFourSlots((struct o_101f7120_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
