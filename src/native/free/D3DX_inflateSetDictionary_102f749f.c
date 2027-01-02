/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f749f */
#define XI_TYPED
#include "D3DX_inflateSetDictionary_102f749f.h"
#include "D3DX_adler32_10308ddf.h"
#include "D3DX_inflate_set_dictionary_10308da1.h"

uint32_t D3DX_inflateSetDictionary(struct o_102f749f_0 *arg1, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t arg_0x8, uint32_t arg_0xc, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t t1;
    struct o_10003710_v59 *t2;
    uint32_t t3;
    uint32_t t4;
    struct o_102f749f_v6 *t5;
    struct o_10001520_v178 *t6;
    struct o_102f749f_v35 *t7;
    uint32_t t8;
    t1 = arg_0xc;
    arg_0xc = t1;
    if (arg1 == 0)
    {
        goto L_102f7511;
    }
    edi = t1;
    if (arg1->f_1c == 0)
    {
        goto L_102f7511;
    }
    eax = (uintptr_t)arg1->f_1c;
    if (((struct o_102f749f_v6 *)eax)->f_0 != 6u)
    {
        goto L_102f7511;
    }
    t2 = ((struct o_10003710_v59 *)arg_0x8);
    *out_edx = in_edx;
    {
        l_c.f_0 = in_edi;
        t3 = D3DX_adler32(1u, t2, edi);
    }
    t4 = (uint32_t)(*out_edx);
    if (t3 == arg1->f_30)
    {
        goto L_102f74d4;
    }
    edx = t4;
    loc_10 = 0xfffffffdu;
L_102f7513:;
    eax = loc_10;
L_102f7514:;
    *out_edx = edx;
    return (uint32_t)eax;
L_102f74d4:;
    t5 = arg1->f_1c;
    arg1->f_30 = 1u;
    if (edi < (1u << (t5->f_10 & 0x1fu)))
    {
        eax = (uintptr_t)t5;
        ecx = t5->f_10;
        edx = arg_0xc;
    }
    else
    {
        eax = (uintptr_t)t5;
        ecx = t5->f_10;
        edx = 1u << (t5->f_10 & 0x1fu);
        arg_0x8 = (uint32_t)((uintptr_t)(((unsigned char *)((struct o_10003710_v59 *)arg_0x8) + ((int32_t)edi))) - edx) + 1u;
        edx = edx - 1u;
    }
    t6 = ((struct o_10001520_v178 *)arg_0x8);
    t7 = ((struct o_102f749f_v33 *)eax)->f_14;
    *out_edx = edx;
    D3DX_inflate_set_dictionary((struct o_10308da1_0 *)t7, t6, edx, 0u);
    t8 = (uint32_t)(*out_edx);
    arg1->f_1c->f_0 = 7u;
    eax = 0u;
    edx = t8;
    goto L_102f7514;
L_102f7511:;
    edx = in_edx;
    loc_10 = 0xfffffffeu;
    goto L_102f7513;
    return 0u;
}

#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_inflateSetDictionary(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) D3DX_inflateSetDictionary((struct o_102f749f_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a8)))
