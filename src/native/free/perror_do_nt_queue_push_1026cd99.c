/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026cd99.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "perror_do_nt_queue_push_1026cd99.h"
#include "fn_103169e0_103169e0.h"
#include "perror_fragment_10316dab.h"

uint32_t perror_do_nt_queue_push(uint32_t param_1, uint32_t ebp, uint32_t edx, uint32_t in_df, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
const uint32_t local_14 = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); /* [ebp - 0x14] */
    const uint32_t local_10 = (uint32_t)(pnx_sp0_src + (uint32_t)(-20)); /* [ebp - 0x10] */
    const uint32_t local_c  = (uint32_t)(pnx_sp0_src + (uint32_t)(-16)); /* [ebp - 0xc]  */
    const uint32_t local_8  = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));  /* [ebp - 8]    */
    const uint32_t local_4  = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));    /* [ebp - 4]    */

    (void)local_c;
    (void)local_4;
;
    xi_st32(XI_PTR(unsigned char *, local_14) + (0), (uint32_t)(0xccccccccu));
    xi_st32(XI_PTR(unsigned char *, local_10) + (0), (uint32_t)(0xccccccccu));
    xi_st32(XI_PTR(unsigned char *, local_c) + (0), (uint32_t)(0xccccccccu));
    xi_st32(XI_PTR(unsigned char *, local_8) + (0), (uint32_t)(0xccccccccu));
    xi_st32(XI_PTR(unsigned char *, local_4) + (0), (uint32_t)(0xccccccccu));

    uint32_t r = pnx_gcall_at(pnx_esp, 0x1026d0eau, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(param_1 + 0x4034u), (uint32_t)(uintptr_t)(local_10));

    if ((int32_t)r < 0)
    {
        *out_eax = 0xffffffffu;
    }
    else
    {
        uint32_t edx = xi_ld32(XI_PTR(unsigned char *, local_10) + (0));
        xi_st32(XI_PTR(unsigned char *, local_14) + (0), (uint32_t)(edx));

        fn_103169e0(0u, xi_ld32(XI_PTR(unsigned char *, local_14) + (0)), param_1, 0x10u, in_df, (*out_eax), in_ecx, in_edi, in_esi, (pnx_esp - 0x10u), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);

        xi_st32(XI_PTR(unsigned char *, local_8) + (0), (uint32_t)(1u));

        pnx_gcall_at(pnx_esp, 0x1026d1d4u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(param_1 + 0x2cu), (uint32_t)(uintptr_t)(local_10));

        *out_eax = 0u;
    }

    (perror_fragment(0u), 0u);

    return (*out_eax);
    return 0u;
}
