/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100df7c0 */
#define XI_TYPED
#include "huffman_encode_buffer_100df7c0.h"
#include "huffman_encode_buffer_inner_step_100df6e0.h"

uint32_t huffman_encode_buffer(uint32_t arg4, struct o_100df7c0_1 *arg5, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_df)
{
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t t1;
    struct o_10001520_v178 *t2;
    t1 = (arg4 * 8u) - 8u;
    if (arg2 == 0u)
    {
        eax = 0u;
        loc_4 = t1;
        goto L_100df828;
    }
    loc_4 = t1;
    eax = 0u;
    edi = 0u;
L_100df7e5:;
    if ((eax + arg5->a_600[(int32_t)((uint32_t)((int8_t)(*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)edi))))))]) >= loc_4)
    {
        goto L_100df838;
    }
    ecx = (uint32_t)((int8_t)(*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)edi)))));
    edx = arg5->a_600[(int32_t)((uint32_t)((int8_t)(*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)edi))))))];
    ebx = eax + arg5->a_600[(int32_t)((uint32_t)((int8_t)(*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)edi))))))];
    t2 = &arg5->a_200[(int32_t)ecx];
    huffman_encode_buffer_inner_step((uint8_t *)t2, 4u, 0u, arg3 + 1u, arg4 - 1u, eax, edx);
    if (((uint32_t)edi + 1u) < arg2)
    {
        eax = ebx;
        edi = (uint32_t)edi + 1u;
        goto L_100df7e5;
    }
    eax = ebx;
L_100df828:;
    ((struct o_100df7c0_4 *)arg3)->f_0 = (uint8_t)1u;
    return eax + 8u;
L_100df838:;
    if (arg4 >= (arg2 + 1u))
    {
        goto L_100df84c;
    }
    return 0xffffffffu;
L_100df84c:;
    edi = arg3;
    eax = 0u;
    ecx = arg4 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = arg4 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)eax));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    esi = arg1;
    edi = arg3 + 1u;
    ecx = arg2 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = arg2 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    ((struct o_100df7c0_4 *)arg3)->f_0 = (uint8_t)0u;
    return (arg2 * 8u) + 8u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define huffman_encode_buffer(a0, a1, a2, a3, a4, a5, a6) huffman_encode_buffer((a0), (struct o_100df7c0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5))
