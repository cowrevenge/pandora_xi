/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e1d70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_do_game_get_member_indirect_b_101e1d70.h"
#include "YkWndCombine_do_game_get_member_indirect_b_inner_step_101e1d40.h"
#include "YkWndCombine_do_game_get_member_indirect_b_shared_step_101e1eb0.h"
#include "YkWndCombine_do_game_get_member_indirect_b_shared_step_a_101e1d00.h"
#include "YkWndCombine_do_game_get_member_indirect_b_shared_step_b_101e28b0.h"
#include "game_get_member_indirect_b_101e1f10.h"

void YkWndCombine_do_game_get_member_indirect_b(unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_ecx, uint32_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)(YkWndCombine_do_game_get_member_indirect_b_shared_step_a((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        edx = t3;
        esi = t1;
        goto L_101e1d8a;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = YkWndCombine_do_game_get_member_indirect_b_inner_step(XI_CAST(unsigned char *, ecx), ecx, edx, edx, &pnx_callee_edx);
    t5 = machine_edx;
    if (t4 == 0u) goto L_101e1db4;
    eax = t4;
    edx = t5;
    esi = t4;
L_101e1d8a: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t6 = (uint32_t)(uintptr_t)((YkWndCombine_do_game_get_member_indirect_b_shared_step(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), esi, eax, (uint32_t)(uintptr_t)(self), edx, esi, edx, &pnx_callee_esi), 0u));
    t7 = machine_edx;
    t8 = in_cf;
    t9 = in_pf;
    t10 = in_af;
    t11 = in_zf;
    t12 = in_sf;
    t13 = in_of;
    *out_edx = t7;
    t14 = (uint32_t)(uintptr_t)((game_get_member_indirect_b((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
    t15 = machine_edx;
    *out_cf = in_cf;
    *out_pf = in_pf;
    *out_af = in_af;
    *out_zf = in_zf;
    *out_sf = in_sf;
    *out_of = in_of;
    (YkWndCombine_do_game_get_member_indirect_b_shared_step_b(XI_CAST(unsigned char *, esi), arg1), 0u);
    xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(t14));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(3u));
    xi_st32(self + (0), (uint32_t)(esi));
L_101e1db4: ;
    return;
}
