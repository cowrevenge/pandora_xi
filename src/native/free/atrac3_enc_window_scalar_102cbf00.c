/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102cbf00 */
#define XI_TYPED
#include "atrac3_enc_window_scalar_102cbf00.h"

uintptr_t atrac3_enc_window_scalar(uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    uintptr_t eax = 0u;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    struct o_102cbf00_v31 *t4;
    uint32_t t5;
    eax = (uintptr_t)((struct o_10003710_v59 *)arg_0x4);
    loc_4 = 0x20u;
L_102cbf13:;
    t1 = ((struct o_100a0110_v2 *)eax)->f_4 * 2u;
    t2 = ((struct o_100a0110_v2 *)eax)->f_0;
    arg_0x4 = t1;
    t3 = ((struct o_100a0110_v2 *)eax)->f_8 * 2u;
    edx = t2 * 2u;
    ebp = ((struct o_100a0110_v2 *)eax)->f_c * 2u;
    eax = (uintptr_t)((((struct o_100a0110_v2 *)eax) + (1)));
    loc_8 = 7u;
    loc_c = t3;
L_102cbf41:;
    if (edx >= (((struct o_100a0110_v2 *)eax)->f_0 * 2u))
    {
        ebx = ((struct o_100a0110_v2 *)eax)->f_c * 2u;
        esi = ((struct o_100a0110_v2 *)eax)->f_4 * 2u;
        edi = ((struct o_100a0110_v2 *)eax)->f_8 * 2u;
        eax = (uintptr_t)((((struct o_100a0110_v2 *)eax) + (1)));
    }
    else
    {
        ecx = ((struct o_100a0110_v2 *)eax)->f_0 * 2u;
        ebx = ((struct o_100a0110_v2 *)eax)->f_c * 2u;
        esi = ((struct o_100a0110_v2 *)eax)->f_4 * 2u;
        edi = ((struct o_100a0110_v2 *)eax)->f_8 * 2u;
        eax = (uintptr_t)((((struct o_100a0110_v2 *)eax) + (1)));
        edx = ecx;
    }
    if (((uint32_t)arg_0x4) < esi)
    {
        arg_0x4 = esi;
    }
    if (loc_c < edi)
    {
        loc_c = edi;
    }
    if (ebp < ebx)
    {
        ebp = ebx;
    }
    if (loc_8 != 1u)
    {
        loc_8 = loc_8 - 1u;
        goto L_102cbf41;
    }
    t4 = ((struct o_102cbf00_v31 *)arg_0x8);
    t4->f_0 = (uint32_t)(edx >> 1u);
    t5 = ((uint32_t)arg_0x4) >> 1u;
    t4[32].f_0 = t5;
    t4[64].f_0 = (uint32_t)(loc_c >> 1u);
    t4[96].f_0 = (uint32_t)(ebp >> 1u);
    arg_0x8 = (uintptr_t)((t4 + (1)));
    if (loc_4 != 1u)
    {
        loc_4 = loc_4 - 1u;
        goto L_102cbf13;
    }
    edx = loc_c >> 1u;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_window_scalar(a0, a1, a2, a3) ((uint32_t)(uintptr_t)atrac3_enc_window_scalar((uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
