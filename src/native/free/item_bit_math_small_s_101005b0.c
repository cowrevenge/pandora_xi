/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101005b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_bit_math_small_s_101005b0.h"
#include "item_bit_math_routine_a_101003e0.h"

uint32_t item_bit_math_small_s(uint32_t *sp0, uint32_t eax, uint32_t edx, uint32_t in_eax, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t arg1;
    uint32_t arg2;
    uint32_t arg3;

    /* 101005b0: mov eax, dword ptr [esp + 0xc] */
    arg3 = arg_0xc;

    /* 101005b4: mov dword ptr [esp + 8], 0x22 */
    arg_0x8 = (uint32_t)(0x22u);
    arg2 = 0x22u;

    /* 101005bc: and eax, 0xffff */
    arg3 &= 0xFFFFu;

    /* 101005c1: mov dword ptr [esp + 0xc], eax */
    arg_0xc = (uint32_t)(arg3);

    /*
     * 101005c5: jmp 0x101003e0
     *
     * Tail call to a cdecl callee with three stack arguments.
     * The original passes the caller's stack arguments through unchanged
     * except for the two slots modified above.
     */
    arg1 = arg_0x4;

    (item_bit_math_routine_a(arg1, arg2, arg3), 0u);

    /*
     * The judge compares eax and edx.  The tail-called function leaves
     * both registers as it last wrote them; preserve that state.
     */
    *out_edx = in_edx;
    return in_eax;
    return 0u;
}
