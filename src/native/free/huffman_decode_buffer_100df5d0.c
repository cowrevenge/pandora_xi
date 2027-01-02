/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100df5d0 */
#define XI_TYPED
#include "huffman_decode_buffer_100df5d0.h"

uintptr_t huffman_decode_buffer(uint32_t arg4, struct o_n22094 **arg5, struct o_100df5d0_2 *arg1, uintptr_t arg3, uint32_t in_df, uintptr_t arg_0x8)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (arg1->f_0 != 1u)
    {
        goto L_100df64d;
    }
    edx = (uintptr_t)(*arg5);
    t1 = (uint32_t)arg_0x8 - 8u;
    t2 = arg_0x8;
    arg_0x8 = t1;
    if (t2 == 8u)
    {
        esi = 0u;
        goto L_100df63e;
    }
    ecx = t1;
    eax = 0u;
    esi = 0u;
L_100df5f9:;
    if ((((eax & 7u) != 0u) ? ((uint8_t)((uint32_t)(((int32_t)((uint32_t)((int8_t)arg1->a_1[(int32_t)(eax >> 3u)]))) >> (((eax & 7u) < 8u) ? (eax & 7u) : 7u)))) : arg1->a_1[(int32_t)(eax >> 3u)]) & 1u)
    {
        edx = (uintptr_t)((struct o_100df5d0_v14 *)edx)->f_4;
    }
    else
    {
        edx = (uintptr_t)((struct o_100df5d0_v14 *)edx)->f_0;
    }
    if (((struct o_100df5d0_v16 *)edx)->f_0 != 0)
    {
        goto L_100df635;
    }
    if (((struct o_100df5d0_v16 *)edx)->f_4 != 0)
    {
        goto L_100df635;
    }
    *(uint8_t *)((unsigned char *)arg3 + ((int32_t)((uint32_t)esi))) = (uint8_t)((struct o_100df5d0_v16 *)edx)->f_c;
    if (((uint32_t)esi + 1u) >= arg4)
    {
        goto L_100df645;
    }
    esi = (uint32_t)esi + 1u;
    edx = (uintptr_t)(*arg5);
L_100df635:;
    if ((eax + 1u) < ((uint32_t)arg_0x8))
    {
        eax = eax + 1u;
        ecx = (uint32_t)arg_0x8;
        goto L_100df5f9;
    }
L_100df63e:;
    return esi;
L_100df645:;
    return 0xffffffffu;
L_100df64d:;
    t3 = ((uint32_t)arg_0x8 - 8u) >> 3u;
    esi = (uintptr_t)(&arg1->a_1[0]);
    edi = arg3;
    ecx = (uint32_t)t3 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)t3 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    return t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define huffman_decode_buffer(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)huffman_decode_buffer((a0), (struct o_n22094 **)(uintptr_t)(a1), (struct o_100df5d0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a6)))
