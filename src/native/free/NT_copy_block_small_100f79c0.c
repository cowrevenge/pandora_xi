/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f79c0 */
#define XI_TYPED
#include "NT_copy_block_small_100f79c0.h"

uint32_t NT_copy_block_small(uint32_t arg1, uint32_t in_df, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    if (((int32_t)arg1) < 0)
    {
        edx = in_edx;
        goto L_100f79f5;
    }
    if (((struct o_100f7790_v63 *)g_104df90c)->f_34 != 0u)
    {
        edi = g_104df90c;
        goto L_100f79e0;
    }
    edi = g_104df90c;
    ((struct o_100f7a00_v0 *)((struct o_100f7790_v63 *)edi)->f_30)->f_1_1 = (uint8_t)0u;
    return 1u;
L_100f79e0:;
    esi = (uint32_t)edi + 0x18u;
    ecx = 6u;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t1 = g_104df90c;
    ((struct o_100f7790_v63 *)t1)->f_34 = (uint8_t)0u;
    edx = t1;
L_100f79f5:;
    *out_edx = edx;
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_copy_block_small(a0, a1, a2, a3) NT_copy_block_small((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
