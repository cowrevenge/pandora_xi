/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ec830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_global_state_small_100ec830.h"
#include "send_clear_block_small_100ed430.h"

uint32_t item_global_state_small(uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;

    uint32_t pnx_callee_eax = 0u;
uint32_t t1;

    (send_clear_block_small(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (103696), (uint32_t)(1u));
    t1 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st8(XI_PTR(unsigned char *, t1) + (103707), (uint8_t)(1u));
    *out_edx = t1;
    return 1u;
}
