/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10055bf0 */
#define XI_TYPED
#include "ease_do_shared_step_10055bf0.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"
#include "Lobby_noop_indirect_10044850.h"

void ease_do_shared_step(uint32_t pnx_entry, struct o_1000f790_1 *self, uintptr_t in_esi, struct o_10027de0_9 *machine_esi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = 0u;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            esi = (uintptr_t)machine_esi;
            in_esi = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_esi = l_18.f_0;
            goto E_10055c31;
        case 2:
            esi = (uintptr_t)machine_esi;
            in_esi = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_esi = l_18.f_0;
            goto E_10055c68;
        default:
            break;
    }
    t1 = self->f_c;
    t2 = self->f_4;
    t3 = self->f_8;
    t4 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
    t5 = g_1047cf7c;
    t6 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
    t7 = self->f_0;
    ((struct o_10027de0_v40 *)t5)->f_a90 = t4;
    {
        reg_ecx = t6;
        BeginEffectOffscreenPass_shared_step(reg_eax, &reg_ecx, &reg_edx);
    }
    esi = t6;
    loc_14 = t1;
    loc_10 = t7;
    loc_c = t2;
    loc_8 = t3;
E_10055c31:;
    ((struct o_10055bf0_v10 *)esi)->f_3c = 0x3f800000u;
    ((struct o_10055bf0_v10 *)esi)->f_28 = (uint32_t)loc_14;
    ((struct o_10055bf0_v10 *)esi)->f_30 = loc_10;
    ((struct o_10055bf0_v10 *)esi)->f_14 = (uint32_t)loc_14;
    ((struct o_10055bf0_v10 *)esi)->f_0 = loc_14;
    ((struct o_10055bf0_v10 *)esi)->f_34 = loc_c;
    ((struct o_10055bf0_v10 *)esi)->f_38 = loc_8;
    Lobby_noop_indirect();
E_10055c68:;
    t8 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
    t9 = g_1047cf7c;
    ((struct o_10027de0_v40 *)t9)->f_a90 = t8;
    ((struct o_10027de0_v40 *)t9)->a_a10[(int32_t)((uint32_t)t8)].f_0 = (uintptr_t)((struct o_10027de0_9 *)esi);
    *out_esi = in_esi;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ease_do_shared_step(a0, a1, a2, a3, a4, a5) (XI_SP(a4) ease_do_shared_step(((a0) == 0x10055c31u ? 1u : (a0) == 0x10055c68u ? 2u : 0u), (struct o_1000f790_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10027de0_9 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
