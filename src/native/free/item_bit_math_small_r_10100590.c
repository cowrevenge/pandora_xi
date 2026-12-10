/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_bit_math_small_r_10100590.h"
#include "item_bit_math_routine_a_101003e0.h"

uint32_t item_bit_math_small_r(uint32_t *sp0, uint32_t eax, uint32_t edx, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t arg1;
    uint32_t arg3;
    uint32_t result;

    /* 10100590: mov eax, dword ptr [esp + 0xc] */
    arg3 = arg_0xc;

    /* 10100594: mov dword ptr [esp + 8], 0x21 */
    arg_0x8 = (uint32_t)(0x21u);

    /* 1010059c: and eax, 0xffff */
    arg3 &= 0xFFFFu;

    /* 101005a1: mov dword ptr [esp + 0xc], eax */
    arg_0xc = (uint32_t)(arg3);

    /*
     * 101005a5: jmp 0x101003e0
     *
     * The target is reached by a tail jump, so it sees the same stack layout:
     *   [esp + 0x00] = return address to this function's caller
     *   [esp + 0x04] = param_1
     *   [esp + 0x08] = param_2, now 0x21
     *   [esp + 0x0c] = param_3, now masked
     *
     * The target ends in a bare ret, so it is cdecl: the caller pops the
     * arguments.  Pass the values in source order.
     */
    arg1 = arg_0x4;

    result = (item_bit_math_routine_a(arg1, 0x21u, arg3), 0u);

    /*
     * Preserve the original stack-argument bytes that the tail-jumped callee
     * would have seen and could have modified.  The original leaves these
     * slots above the returned esp, so they are observable.
     */
    arg_0x4 = (uint32_t)(arg_0x4);
    arg_0x8 = (uint32_t)(arg_0x8);
    arg_0xc = (uint32_t)(arg_0xc);

    /*
     * eax is returned by cow_cdecl.  edx must be exactly what the target
     * leaves in edx.
     */
    *out_edx = in_edx;

    return result;
    return 0u;
}
