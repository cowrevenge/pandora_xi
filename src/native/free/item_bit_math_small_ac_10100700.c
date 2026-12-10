/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_bit_math_small_ac_10100700.h"
#include "item_bit_math_routine_a_101003e0.h"

uint32_t item_bit_math_small_ac(uint32_t *sp0, uint32_t arg3, uint32_t eax, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t arg1 = arg_0x4;

    /* 10100704: mov dword ptr [esp + 8], 0x33 */
    arg_0x8 = (uint32_t)(0x33u);

    /* 1010070c: and eax, 0xffff */
    const uint32_t masked_arg3 = arg3 & 0xffffu;

    /* 10100711: mov dword ptr [esp + 0xc], eax */
    arg_0xc = (uint32_t)(masked_arg3);

    /* 10100715: jmp 0x101003e0 */
    const uint32_t result = (item_bit_math_routine_a(arg1, 0x33u, masked_arg3), 0u);

    *out_edx = in_edx;
    return result;
    return 0u;
}
