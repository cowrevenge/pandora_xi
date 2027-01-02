/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a6580 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "MacroBookOptionsMenu_OnInitialUpdatePrimitive_101a6580.h"
#include "Allocator_Generic_10311bfb.h"
#include "EquipSetMenu_OnInitialUpdatePrimitive_shared_step_101b9650.h"
#include "FsTinyString_init_101b9690.h"
#include "get_font_by_index_101c8c30.h"
#include "menu_mcrselop_fn_101a6510_101a6510.h"

uint32_t MacroBookOptionsMenu_OnInitialUpdatePrimitive(struct o_101a6580_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_n22351 **t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_101a36f0_t3 *t5;
    uintptr_t t6;
    struct o_101a36f0_t3 *t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (get_font_by_index(2u, &pnx_callee_eax), ((struct o_n22351 **)pnx_callee_eax));
    t2 = (*out_edx);
    t3 = (*t1)->f_15c;
    t4 = (uintptr_t)(*(struct o_101a36f0_t3 **)((unsigned char *)self + XI_BY(0x18, 0x30)));
    self->a_0[0].f_24_4 = t3;
    if (t4 != 0)
    {
        eax = t4;
        edx = t2;
    }
    else
    {
        eax = t4;
        ecx = t3;
        edx = t2;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t5 = ((struct o_101a36f0_t3 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(8u), &pnx_callee_eax, &reg_ecx, out_edx)));
        }
        t6 = (*out_edx);
        if (t5 == 0)
        {
            edx = t6;
            eax = 0u;
        }
        else
        {
            eax = (uintptr_t)t5;
            edx = t6;
            *out_eax = (uintptr_t)((struct o_101a36f0_t3 *)eax);
            *out_edx = edx;
            t7 = ((struct o_101a36f0_t3 *)EquipSetMenu_OnInitialUpdatePrimitive_shared_step((struct o_10119550_v414 *)((struct o_101a36f0_t3 *)eax)));
            t8 = (*out_edx);
            eax = (uintptr_t)t7;
            edx = t8;
        }
        *(struct o_101a36f0_t3 **)((unsigned char *)self + XI_BY(0x18, 0x30)) = ((struct o_101a36f0_t3 *)eax);
    }
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = reg_esi;
        ((XI_AT(-8) FsTinyString_init((struct o_1001af60_v5 *)(*(struct o_101a36f0_t3 **)((unsigned char *)self + XI_BY(0x18, 0x30))), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t9 = ((uint32_t)((int16_t)((struct o_1022eee0_v462 *)self->a_0[0].f_8_4)->f_4c_2)) - 1u;
    *out_eax = t9;
    *out_edx = self->a_0[0].f_8_4;
    t10 = self->a_0[0].f_8_4;
    t11 = ((XI_AT(-12) menu_mcrselop_fn_101a6510((struct o_101a6510_0 *)self, t9, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MacroBookOptionsMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) (XI_SP(a2) MacroBookOptionsMenu_OnInitialUpdatePrimitive((struct o_101a6580_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
