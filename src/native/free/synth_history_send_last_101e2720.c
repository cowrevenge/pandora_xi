/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e2720 */
#define XI_TYPED
#include "synth_history_send_last_101e2720.h"
#include "SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step_a_101e26b0.h"
#include "YkWndCombine_Send_wrapper_101e2300.h"

/* not converted yet: SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step */
#ifdef XI_JUDGE32
#include "SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step_101e2700.h"
#ifdef XI_STACK
#define SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step(sp, a0, a1, a2, a3, a4, a6, a7, a8) (SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step(sp, a0, a1, a2, a3, a4, a6, a7, a8) (SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step(sp, ...) (SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step)(__VA_ARGS__)
#endif
void synth_history_send_last(struct o_101304a0_v8 *self, uint32_t in_ebx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_84 (*(uintptr_t *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(uint32_t *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(uint32_t *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_n18449 *)(uintptr_t)(xi_my + (-120)))
#define l_6a (*(struct o_10004f10_18 *)(uintptr_t)(xi_my + (-106)))
#define l_56 ((uint8_t *)(uintptr_t)(xi_my + (-86)))
#define l_40 (*(struct o_n18450 *)(uintptr_t)(xi_my + (-64)))
#define l_6 (*(uint32_t *)(uintptr_t)(xi_my + (-6)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    uintptr_t l_84;
    uint32_t l_80;
    uint32_t l_7c;
    struct o_n18449 l_78;
    struct o_10004f10_18 l_6a;
    uint8_t l_56[22];
    struct o_n18450 l_40;
    uint32_t l_6;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    l_7c = in_ebx;
    l_80 = in_esi;
    l_78.f_0 = (uint8_t)0u;
    *((uint16_t *)&l_78.p_c) = (uint16_t)0u;
    eax = 0u;
    ecx = (uintptr_t)(&l_6a);
L_101e2738:;
    ((uint8_t *)&l_78.p_1)[(int32_t)eax] = (uint8_t)0u;
    *((uint16_t *)ecx) = (uint16_t)0u;
    l_56[(int32_t)eax] = (uint8_t)0u;
    if (((int32_t)(eax + 1u)) < 10)
    {
        eax = eax + 1u;
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        goto L_101e2738;
    }
    *((uint32_t *)&l_40.p_4) = 0u;
    *((uint32_t *)&l_40.p_18) = 0u;
    *((uint32_t *)&l_40.p_8) = 0u;
    *((uint32_t *)&l_40.p_1c) = 0u;
    *((uint32_t *)&l_40.p_c) = 0u;
    *((uint32_t *)&l_40.p_10) = 0u;
    *((uint32_t *)&l_40.p_20) = 0u;
    l_40.f_0 = (struct o_10017c20_3 *)(&l_78);
    *((uint32_t *)&l_40.p_14) = 0u;
    *((uint32_t *)&l_40.p_24) = 0u;
    *((uint32_t *)&l_40.p_36) = 0u;
    *((uint32_t *)&l_40.p_28) = 0u;
    *((uint32_t *)&l_40.p_2c) = 0u;
    l_6 = 0u;
    *((uint32_t *)&l_40.p_30) = 0u;
    l_2 = (uint16_t)0u;
    l_84 = (uintptr_t)(&l_40);
    *((uint16_t *)&l_40.p_34) = (uint16_t)0u;
    t1 = SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step_a((uintptr_t)self, (struct o_101e26b0_1 *)(&l_40));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        l_84 = (uintptr_t)(&l_40);
        *out_esi = (uintptr_t)self;
        *out_eax = (uintptr_t)(&l_40);
        *out_edx = edx;
        t3 = (SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step(-136, (uintptr_t)(&l_40), 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
        t4 = (*out_edx);
        if (t3 == 0u)
        {
            eax = t3;
            edx = t4;
            ((XI_AT(-132) YkWndCombine_Send_wrapper((struct o_10017c20_3 **)(&l_40), out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
        }
    }
    *out_ebx = l_7c;
    *out_esi = l_80;
    return;
}

#undef SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step
#undef l_2
#undef l_40
#undef l_56
#undef l_6
#undef l_6a
#undef l_78
#undef l_7c
#undef l_80
#undef l_84

/* the judge's shim includes this file and calls it with 32-bit words */
#define synth_history_send_last(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) synth_history_send_last((struct o_101304a0_v8 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
