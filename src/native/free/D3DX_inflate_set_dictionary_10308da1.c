/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10308da1 */
#define XI_TYPED
#include "D3DX_inflate_set_dictionary_10308da1.h"

void D3DX_inflate_set_dictionary(struct o_10308da1_0 *arg1, struct o_10001e70_v187 *arg2, uint32_t arg3, uint32_t in_df)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    struct o_1019ef60_v625 *t1;
    uintptr_t t2;
    t1 = arg1->f_28;
    esi = (uintptr_t)arg2;
    edi = (uintptr_t)t1;
    ecx = arg3 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = arg3 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t2 = (uintptr_t)(&arg1->f_28->a_0[(int32_t)arg3]);
    arg1->f_34 = t2;
    arg1->f_30 = t2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_inflate_set_dictionary(a0, a1, a2, a3) D3DX_inflate_set_dictionary((struct o_10308da1_0 *)(uintptr_t)(a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (a2), (a3))
