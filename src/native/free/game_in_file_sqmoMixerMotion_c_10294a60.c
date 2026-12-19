/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10294a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqmoMixerMotion_c_10294a60.h"
#include "Sqgx_in_file_sqArray_c_102a3830.h"
#include "sqMemFree_10276110.h"

void game_in_file_sqmoMixerMotion_c(uint32_t arg1, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (44)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
        *out_ecx = ecx;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        (Sqgx_in_file_sqArray_c(XI_CAST(uint32_t *, arg1 + 0x2cu), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t1 = (*out_ecx);
        t2 = (*out_edx);
        ecx = t1;
        edx = t2;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (48)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
        sqMemFree(eax, 0x103bb674u, 0x6fu, 0u, eax, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    }
    return;
}
