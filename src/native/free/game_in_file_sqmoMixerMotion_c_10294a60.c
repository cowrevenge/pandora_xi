/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10294a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqmoMixerMotion_c_10294a60.h"
#include "Sqgx_in_file_sqArray_c_102a3830.h"
#include "sqMemFree_10276110.h"

void game_in_file_sqmoMixerMotion_c(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (Sqgx_in_file_sqArray_c(XI_CAST(uint32_t *, arg1 + 0x2cu), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t1 = (*out_ecx);
        t2 = (*out_edx);
        ecx = t1;
        edx = t2;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (48)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
        pnx_esp = pnx_sp0_src - 0x4u;
        sqMemFree(eax, 0x103bb674u, 0x6fu, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    }
    return;
}
