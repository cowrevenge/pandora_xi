/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014a8c0 */
#define XI_TYPED
#include "MeritConfirmMenuSubA_OnCreate_1014a8c0.h"
#include "CTkMenuMng_fn_101613d0_101613d0.h"
#include "MeritConfirmMenuSubA_OnCreate_shared_step_1014afa0.h"

/* not converted yet: player_can_use_item_gate */
#ifdef XI_JUDGE32
#include "player_can_use_item_gate_10097d50.h"
#define player_can_use_item_gate() ((uintptr_t)(uint32_t)(player_can_use_item_gate)())
#else
extern uintptr_t player_can_use_item_gate(void);
#endif
/* not converted yet: player_in_mog_house_or_nomad */
#ifdef XI_JUDGE32
#include "player_in_mog_house_or_nomad_101cc070.h"
#define player_in_mog_house_or_nomad(a0, a1, a2) ((uintptr_t)(uint32_t)(player_in_mog_house_or_nomad)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t player_in_mog_house_or_nomad(uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t MeritConfirmMenuSubA_OnCreate(struct o_1014a8c0_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = player_in_mog_house_or_nomad(0u, edx, out_edx);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_1014a8e2;
    }
    ecx = t2;
    edx = t3;
    *out_edx = (uint32_t)edx;
    t4 = player_can_use_item_gate();
    t5 = (uint32_t)(*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        eax = t4;
        edx = t5;
        goto L_1014a8e2;
    }
    eax = t4;
    edx = t5;
    self->f_5e = (uint8_t)1u;
L_1014a8e5:;
    g_1057844c = (uint8_t)0u;
    t6 = self->f_54;
    self->f_60 = (uint16_t)0u;
    self->f_62 = (uint16_t)0u;
    self->f_47 = (uint8_t)0u;
    t7 = ((uint32_t)eax & 0xffffff00u) | t6;
    *out_eax = t7;
    *out_edx = (uint32_t)edx;
    t8 = ((XI_AT(-16) CTkMenuMng_fn_101613d0((struct o_101613d0_0 *)g_10621900, t7, 0u, 0u, 0u, (uint32_t)edx, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    t9 = (*out_edx);
    t10 = self->f_58;
    t11 = ((uint32_t)t9 & 0xffffff00u) | self->f_54;
    *out_edx = t11;
    t12 = ((XI_AT(-20) MeritConfirmMenuSubA_OnCreate_shared_step((uintptr_t)self, t11, 0u, 0u, 0u, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
L_1014a8e2:;
    self->f_5e = (uint8_t)0u;
    goto L_1014a8e5;
}

#undef player_can_use_item_gate
#undef player_in_mog_house_or_nomad

/* the judge's shim includes this file and calls it with 32-bit words */
#define MeritConfirmMenuSubA_OnCreate(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) MeritConfirmMenuSubA_OnCreate((struct o_1014a8c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
