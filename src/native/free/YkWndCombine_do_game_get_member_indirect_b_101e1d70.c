/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1d70 */
#define XI_TYPED
#include "YkWndCombine_do_game_get_member_indirect_b_101e1d70.h"
#include "YkWndCombine_do_game_get_member_indirect_b_shared_step_101e1eb0.h"
#include "YkWndCombine_do_game_get_member_indirect_b_shared_step_a_101e1d00.h"
#include "YkWndCombine_do_game_get_member_indirect_b_shared_step_b_101e28b0.h"
#include "game_get_member_indirect_b_101e1f10.h"

/* not converted yet: YkWndCombine_do_game_get_member_indirect_b_inner_step */
#ifdef XI_JUDGE32
#include "YkWndCombine_do_game_get_member_indirect_b_inner_step_101e1d40.h"
#ifdef XI_STACK
#define YkWndCombine_do_game_get_member_indirect_b_inner_step(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(YkWndCombine_do_game_get_member_indirect_b_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define YkWndCombine_do_game_get_member_indirect_b_inner_step(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(YkWndCombine_do_game_get_member_indirect_b_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t YkWndCombine_do_game_get_member_indirect_b_inner_step(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YkWndCombine_do_game_get_member_indirect_b_inner_step(sp, ...) (YkWndCombine_do_game_get_member_indirect_b_inner_step)(__VA_ARGS__)
#endif
void YkWndCombine_do_game_get_member_indirect_b(struct o_101e1d70_0 *self, struct o_10005130_9 *arg1, uint32_t in_af, uint32_t in_cf, uintptr_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    struct o_101e1e60_v9 **ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_101e1d40_v3 *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    struct o_101e1d70_v37 *t14;
    uintptr_t t15;
    struct o_101e1e60_v9 **t2;
    uintptr_t t3;
    struct o_101e1d40_v3 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = ((struct o_101e1d40_v3 *)YkWndCombine_do_game_get_member_indirect_b_shared_step_a((struct o_101e1d00_0 *)self));
    t2 = ((struct o_101e1e60_v9 **)(*out_ecx));
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = (uintptr_t)t1;
        edx = t3;
        esi = (uintptr_t)t1;
        goto L_101e1d8a;
    }
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_edx = edx;
    t4 = ((struct o_101e1d40_v3 *)YkWndCombine_do_game_get_member_indirect_b_inner_step(-12, (uintptr_t)ecx, edx, out_ecx, out_edx));
    t5 = (*out_edx);
    if (t4 == 0)
    {
        goto L_101e1db4;
    }
    eax = (uintptr_t)t4;
    edx = t5;
    esi = (uintptr_t)t4;
L_101e1d8a:;
    *out_eax = eax;
    *out_edx = edx;
    t6 = (XI_AT(-20) YkWndCombine_do_game_get_member_indirect_b_shared_step(0u, self, (struct o_101e1d70_v37 *)((struct o_101e1d70_v21 *)esi), (struct o_101e1d40_v3 *)eax, edx, (uintptr_t)((struct o_101e1d70_v21 *)esi), out_ecx, out_edx, &pnx_callee_esi));
    t7 = (*out_edx);
    t8 = in_cf;
    t9 = in_pf;
    t10 = in_af;
    t11 = in_zf;
    t12 = in_sf;
    t13 = in_of;
    *out_edx = t7;
    t14 = (game_get_member_indirect_b((struct o_101e1d70_v37 **)self, out_eax), ((struct o_101e1d70_v37 *)(*out_eax)));
    t15 = (*out_edx);
    *out_cf = in_cf;
    *out_pf = in_pf;
    *out_af = in_af;
    *out_zf = in_zf;
    *out_sf = in_sf;
    *out_of = in_of;
    (YkWndCombine_do_game_get_member_indirect_b_shared_step_b((struct o_10004e90_0 *)((struct o_101e1d70_v21 *)esi), (struct o_10004e90_0 *)arg1, &pnx_callee_eax), 0u);
    ((struct o_101e1d70_v21 *)esi)->f_20 = (struct o_101e1d40_v3 *)t14;
    ((struct o_101e1d70_v21 *)esi)->f_0 = 3u;
    self->f_0 = (struct o_101e1d40_v3 *)((struct o_101e1d70_v21 *)esi);
L_101e1db4:;
    return;
}

#undef YkWndCombine_do_game_get_member_indirect_b_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_do_game_get_member_indirect_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a9) YkWndCombine_do_game_get_member_indirect_b((struct o_101e1d70_0 *)(uintptr_t)(a0), (struct o_10005130_9 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
