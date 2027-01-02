/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100df4d0 */
#define XI_TYPED
#include "huffman_do_bitstream_get_bit_100df4d0.h"
#include "bitstream_get_bit_100df680.h"

uint32_t huffman_do_bitstream_get_bit(struct o_100df4d0_0 *arg1, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uintptr_t arg_0xc, uint32_t arg_0x10)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    uint32_t l_10;
    uint32_t l_c;
    struct o_100013c0_t3 l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_c;
    uintptr_t t1;
    struct o_100033c0_v18 *t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    if (arg_0x10 >= 0x900u)
    {
        goto L_100df4e4;
    }
    eax = arg_0x10;
    return (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint32_t)eax) | 0xffu));
L_100df4e4:;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    l_c = 0x100u;
    t1 = arg_0xc;
    arg1->f_0 = (struct o_100033c0_v18 *)(&arg1->a_4[0]);
    arg1->a_4[0].f_8 = 0u;
    arg1->f_0->f_4 = 0u;
    t2 = arg1->f_0;
    t2->f_0 = 0u;
    l_10 = (uint32_t)((uint32_t)t1 + 5u);
    eax = (uint32_t)t1 + 5u;
    ecx = (uintptr_t)t2;
    ebp = 1u;
    loc_c = 0x100u;
    loc_10 = (uint32_t)t1 + 5u;
L_100df520:;
    t3 = ((struct o_100df4d0_v18 *)eax)[-1].f_0_4;
    t4 = (uintptr_t)arg1->f_0;
    arg_0x10 = (arg_0x10 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((struct o_100df4d0_v18 *)eax)[-2].f_3_1)) << 0);
    l_8.f_0 = t3;
    l_4 = ((struct o_100df4d0_v18 *)eax)->f_0_4;
    t5 = ((struct o_100df4d0_v18 *)eax)->f_0_4;
    arg_0xc = 0u;
    if (t5 == 0u)
    {
        edx = 0u;
        esi = t4;
        zf = t5 == 0u;
    }
    else
    {
        esi = t4;
        loc_4 = t5;
        edx = 0u;
        edi = (uintptr_t)(&arg1->a_4[(int32_t)ebp]);
    L_100df548:;
        l_20.f_0 = edx;
        l_24.f_0 = (uintptr_t)(&l_8);
        {
            pnx_callee_eax = reg_eax;
            t6 = (bitstream_get_bit((uint8_t *)(&l_8), edx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        if (((uint8_t)t6) != 0u)
        {
            goto L_100df569;
        }
        if (((struct o_100669d0_v1633 *)esi)->f_0 != 0u)
        {
            esi = ((struct o_100669d0_v1633 *)esi)->f_0;
            goto L_100df58c;
        }
        eax = (uintptr_t)((struct o_100669d0_v1633 *)esi);
        ((struct o_100df4d0_v40 *)edi)->f_8 = eax;
        esi = (uintptr_t)((struct o_100df4d0_v40 *)edi);
    L_100df579:;
        ((struct o_100df4d0_v40 *)edi)->f_0 = 0u;
        ((struct o_100df4d0_v40 *)edi)->f_4 = 0u;
        ((struct o_10005a40_v6732 *)eax)->f_0 = esi;
        ebp = ebp + 1u;
        edi = (uintptr_t)(&((struct o_100df4d0_v40 *)edi)->p_14);
    L_100df58c:;
        t7 = (uint32_t)arg_0xc + 1u;
        t8 = l_4;
        t9 = arg_0xc;
        arg_0xc = t7;
        if (((uint32_t)t9 + 1u) < t8)
        {
            edx = t7;
            goto L_100df548;
        }
        ecx = t8;
        edx = t7;
        eax = l_10;
        zf = ((uint32_t)ecx) == 0u;
    }
    if (!zf)
    {
        ((struct o_100496f0_v2939 *)esi)->f_c = (uint8_t)((uint8_t)arg_0x10);
    }
    l_10 = (uint32_t)((uint32_t)eax + 9u);
    l_c = (uint32_t)(loc_c - 1u);
    if (loc_c != 1u)
    {
        ecx = loc_c - 1u;
        loc_c = loc_c - 1u;
        loc_10 = (uint32_t)eax + 9u;
        eax = (uint32_t)eax + 9u;
        goto L_100df520;
    }
    eax = (uint32_t)eax + 9u;
    return ((uint32_t)eax) & 0xffffff00u;
L_100df569:;
    if (((struct o_100669d0_v1633 *)esi)->f_4 != 0u)
    {
        esi = ((struct o_100669d0_v1633 *)esi)->f_4;
        goto L_100df58c;
    }
    eax = (uintptr_t)(&((struct o_100669d0_v1633 *)esi)->f_4);
    ecx = (uintptr_t)((struct o_100669d0_v1633 *)esi);
    ((struct o_100df4d0_v40 *)edi)->f_8 = ecx;
    esi = (uintptr_t)((struct o_100df4d0_v40 *)edi);
    goto L_100df579;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define huffman_do_bitstream_get_bit(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) huffman_do_bitstream_get_bit((struct o_100df4d0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (a6)))
