/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026cd99.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "perror_do_nt_queue_push_1026cd99.h"

uint32_t perror_do_nt_queue_push(uint32_t sp0, uint32_t param_1, uint32_t ebp, uint32_t edx, uint32_t in_eax, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t local_14 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)); /* [ebp - 0x14] */
    const uint32_t local_10 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)); /* [ebp - 0x10] */
    const uint32_t local_c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)); /* [ebp - 0xc]  */
    const uint32_t local_8 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));  /* [ebp - 8]    */
    const uint32_t local_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));    /* [ebp - 4]    */

    (void)local_c;
    (void)local_4;
;
    xi_st32(XI_PTR(unsigned char *, local_14) + (0), (uint32_t)(0xccccccccu));
    xi_st32(XI_PTR(unsigned char *, local_10) + (0), (uint32_t)(0xccccccccu));
    xi_st32(XI_PTR(unsigned char *, local_c) + (0), (uint32_t)(0xccccccccu));
    xi_st32(XI_PTR(unsigned char *, local_8) + (0), (uint32_t)(0xccccccccu));
    xi_st32(XI_PTR(unsigned char *, local_4) + (0), (uint32_t)(0xccccccccu));

    uint32_t r = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1026d0eau)(param_1 + 0x4034u, local_10);

    if ((int32_t)r < 0)
    {
        *out_eax = 0xffffffffu;
    }
    else
    {
        uint32_t edx = xi_ld32(XI_PTR(unsigned char *, local_10) + (0));
        xi_st32(XI_PTR(unsigned char *, local_14) + (0), (uint32_t)(edx));

        ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x103169e0u)(xi_ld32(XI_PTR(unsigned char *, local_14) + (0)), param_1, 0x10u);

        xi_st32(XI_PTR(unsigned char *, local_8) + (0), (uint32_t)(1u));

        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1026d1d4u)(param_1 + 0x2cu, local_10);

        *out_eax = 0u;
    }

    ((uint32_t (*)(void))(uintptr_t)0x10316dabu)();

    return in_eax;
    return 0u;
}
