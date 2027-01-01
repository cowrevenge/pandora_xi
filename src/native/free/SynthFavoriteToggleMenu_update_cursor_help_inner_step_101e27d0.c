/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e27d0 */
#define XI_TYPED
#include "SynthFavoriteToggleMenu_update_cursor_help_inner_step_101e27d0.h"
#include "SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step_101e2700.h"
#include "SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step_a_101e26b0.h"

/* not converted yet: SynthFavoriteToggleMenu_update_cursor_help_inner_step_inner_step */
#ifdef XI_JUDGE32
#include "SynthFavoriteToggleMenu_update_cursor_help_inner_step_inner_step_101e2320.h"
#define SynthFavoriteToggleMenu_update_cursor_help_inner_step_inner_step(a0, a1, a2, a3) (SynthFavoriteToggleMenu_update_cursor_help_inner_step_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3))
#else
extern void SynthFavoriteToggleMenu_update_cursor_help_inner_step_inner_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
void SynthFavoriteToggleMenu_update_cursor_help_inner_step(struct o_101e2720_0 *self, struct o_100eabc0_6 *arg1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_80 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(uint8_t *)(uintptr_t)(xi_my + (-120)))
#define l_77 ((uint8_t *)(uintptr_t)(xi_my + (-119)))
#define l_6c (*(uint16_t *)(uintptr_t)(xi_my + (-108)))
#define l_6a (*(struct o_10004f10_18 *)(uintptr_t)(xi_my + (-106)))
#define l_56 ((uint8_t *)(uintptr_t)(xi_my + (-86)))
#define l_40 (*(struct o_n18490 *)(uintptr_t)(xi_my + (-64)))
#define l_6 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-6)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10010020_4 l_80;
    struct o_100013c0_t3 l_7c;
    uint8_t l_78;
    uint8_t l_77[11];
    uint16_t l_6c;
    struct o_10004f10_18 l_6a;
    uint8_t l_56[22];
    struct o_n18490 l_40;
    struct o_100013c0_t3 l_6;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    l_7c.f_0 = in_esi;
    l_78 = (uint8_t)0u;
    l_6c = (uint16_t)0u;
    eax = 0u;
    ecx = (uintptr_t)(&l_6a);
L_101e27e7:;
    l_77[(int32_t)eax] = (uint8_t)0u;
    *((uint16_t *)ecx) = (uint16_t)0u;
    l_56[(int32_t)eax] = (uint8_t)0u;
    if (((int32_t)(eax + 1u)) < 10)
    {
        eax = eax + 1u;
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        goto L_101e27e7;
    }
    ((struct o_100013c0_t3 *)&l_40.p_4)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_18)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_8)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_1c)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_c)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_10)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_20)->f_0 = 0u;
    l_40.f_0 = (uintptr_t)(&l_78);
    ((struct o_100013c0_t3 *)&l_40.p_14)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_24)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_36)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_28)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_2c)->f_0 = 0u;
    l_6.f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_40.p_30)->f_0 = 0u;
    l_2 = (uint16_t)0u;
    l_80.f_0 = (uintptr_t)(&l_40);
    *((uint16_t *)&l_40.p_34) = (uint16_t)0u;
    t1 = SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step_a((uintptr_t)self, (struct o_101e26b0_1 *)(&l_40));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        l_80.f_0 = (uintptr_t)(&l_40);
        *out_esi = (uintptr_t)self;
        *out_eax = (uintptr_t)(&l_40);
        *out_edx = edx;
        t3 = ((XI_AT(-132) SynthFavoriteToggleMenu_update_cursor_help_inner_step_shared_step((void *)(&l_40), 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
        t4 = (*out_edx);
        l_80.f_0 = (uintptr_t)arg1;
        (SynthFavoriteToggleMenu_update_cursor_help_inner_step_inner_step((uintptr_t)(&l_40), (uintptr_t)arg1, 0u, 0u), 0u);
    }
    *out_esi = l_7c.f_0;
    return;
}

#undef SynthFavoriteToggleMenu_update_cursor_help_inner_step_inner_step
#undef l_2
#undef l_40
#undef l_56
#undef l_6
#undef l_6a
#undef l_6c
#undef l_77
#undef l_78
#undef l_7c
#undef l_80

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenu_update_cursor_help_inner_step(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) SynthFavoriteToggleMenu_update_cursor_help_inner_step((struct o_101e2720_0 *)(uintptr_t)(a0), (struct o_100eabc0_6 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
