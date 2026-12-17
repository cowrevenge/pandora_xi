/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "friend_global_state_small_100e7280.h"
#include "fn_10312090_10312090.h"

uint32_t friend_global_state_small(uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x27cu;
    fn_10312090(t1, arg1, 0xfu, arg1, in_edx, &pnx_callee_edx);
    t2 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st8(XI_PTR(unsigned char *, t2) + (651), (uint8_t)(0u));
    t3 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st8(XI_PTR(unsigned char *, t3) + (452), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t3) + (452)) | 1u));
    *out_edx = t2;
    return t3;
    return 0u;
}
