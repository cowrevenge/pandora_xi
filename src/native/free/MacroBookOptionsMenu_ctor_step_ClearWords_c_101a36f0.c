/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a36f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "MacroBookOptionsMenu_ctor_step_ClearWords_c_101a36f0.h"
#include "Allocator_Generic_10311bfb.h"
#include "EquipSetMenu_OnInitialUpdatePrimitive_shared_step_101b9650.h"
#include "FsTinyString_init_101b9690.h"
#include "NetCellFont_ClearWords_10126320.h"

uintptr_t MacroBookOptionsMenu_ctor_step_ClearWords_c(struct o_101a36f0_0 *self, struct o_101a36f0_1 *arg1, struct o_101a36f0_2 *arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&self->a_0[0].f_4_4));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    self->a_0[0].f_0_4 = (uintptr_t)c_10333360;
    self->a_0[0].f_e_2 = (uint16_t)0xffffu;
    *(struct o_101a3840_v84 **)((unsigned char *)self + XI_BY(0x8, 0x10)) = 0;
    self->a_0[0].f_c_1 = (uint8_t)1u;
    self->a_0[0].f_14_4 = (uintptr_t)c_10337368;
    *out_edx = t2;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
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
    *(struct o_101a37a0_v0 **)((unsigned char *)self + XI_BY(0x18, 0x30)) = (struct o_101a37a0_v0 *)eax;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = reg_esi;
        ((XI_AT(-8) FsTinyString_init((struct o_1001af60_v5 *)eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    self->a_0[0].f_1c_4 = (uintptr_t)c_10337364;
    *(struct o_101a36f0_1 **)((unsigned char *)self + XI_BY(0x20, 0x40)) = arg1;
    self->a_0[0].f_0_4 = (uintptr_t)c_10337320;
    self->a_0[0].f_14_4 = (uintptr_t)c_1033731c;
    self->a_0[0].f_1c_4 = (uintptr_t)c_10337318;
    *(struct o_101a36f0_2 **)((unsigned char *)self + XI_BY(0x24, 0x48)) = arg2;
    self->a_0[0].f_28_1 = (uint8_t)0u;
    self->a_0[0].f_2a_1 = (uint8_t)0u;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MacroBookOptionsMenu_ctor_step_ClearWords_c(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) MacroBookOptionsMenu_ctor_step_ClearWords_c((struct o_101a36f0_0 *)(uintptr_t)(a0), (struct o_101a36f0_1 *)(uintptr_t)(a1), (struct o_101a36f0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
