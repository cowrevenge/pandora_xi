/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a4d70 */
#define XI_TYPED
#include "MacroBookOptionsMenu_ctor_step_ClearWords_101a4d70.h"
#include "Allocator_Generic_10311bfb.h"
#include "EquipSetMenu_OnInitialUpdatePrimitive_shared_step_101b9650.h"
#include "FsTinyString_init_101b9690.h"
#include "NetCellFont_ClearWords_10126320.h"

uintptr_t MacroBookOptionsMenu_ctor_step_ClearWords(struct o_101a4d70_0 *self, struct o_101a36f0_1 *arg1, struct o_101a4d70_2 *arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
    struct o_101a36f0_t3 *eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_101a36f0_t3 *t3;
    uintptr_t t4;
    struct o_101a36f0_t3 *t5;
    uintptr_t t6;
    *out_edx = in_edx;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&self->p_4));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    self->f_0 = (struct o_100013c0_v172 *)c_10333360;
    self->f_e = (uint16_t)0xffffu;
    self->f_8 = 0;
    self->f_c = (uint8_t)1u;
    self->f_14 = (uintptr_t)c_10337368;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = t2;
        t3 = ((struct o_101a36f0_t3 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(8u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t4 = (*out_edx);
    if (t3 == 0)
    {
        edx = t4;
        eax = 0;
    }
    else
    {
        eax = t3;
        edx = t4;
        *out_eax = (uintptr_t)eax;
        *out_edx = edx;
        t5 = ((struct o_101a36f0_t3 *)EquipSetMenu_OnInitialUpdatePrimitive_shared_step((struct o_10119550_v414 *)eax));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    self->f_18 = (struct o_101a37a0_v0 *)eax;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = reg_esi;
        ((XI_AT(-8) FsTinyString_init((struct o_1001af60_v5 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    self->f_1c = (uintptr_t)c_10337364;
    self->f_20 = arg1;
    self->f_0 = (struct o_100013c0_v172 *)c_10337418;
    self->f_14 = (uintptr_t)c_10337410;
    self->f_1c = (uintptr_t)c_1033740c;
    self->f_24 = (struct o_101a4820_v51 *)arg2;
    self->f_48 = (uint8_t)0u;
    self->f_28 = (uint8_t)0u;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MacroBookOptionsMenu_ctor_step_ClearWords(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) MacroBookOptionsMenu_ctor_step_ClearWords((struct o_101a4d70_0 *)(uintptr_t)(a0), (struct o_101a36f0_1 *)(uintptr_t)(a1), (struct o_101a4d70_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
