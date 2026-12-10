/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e1e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_do_do_game_get_member_indirect_b_shared_step_b_101e1e60.h"
#include "YkWndCombine_do_game_get_member_indirect_b_shared_step_b_101e28b0.h"

void YkWndCombine_do_do_game_get_member_indirect_b_shared_step_b(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_eax = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (YkWndCombine_do_game_get_member_indirect_b_shared_step_b(XI_CAST(unsigned char *, arg1), arg2), 0u);
    if (xi_ld32(self + (0)) != 0u)
    {
        ecx = xi_ld32(self + (0));
        goto L_101e1e8c;
    }
    eax = t1;
    xi_st32(self + (0), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(3u));
    *out_edx = 0u;
    return;
L_101e1e8c: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (32)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (32));
        goto L_101e1e9c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (32));
L_101e1e93: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (32)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (32));
        goto L_101e1e93;
    }
    ecx = eax;
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (32));
L_101e1e9c: ;
    xi_st32(XI_PTR(unsigned char *, ecx) + (32), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(3u));
    *out_edx = 0u;
    return;
}
