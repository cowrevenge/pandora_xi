/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c41ff */
#define XI_TYPED
#include "inflateSetDictionary_102c41ff.h"
#include "inflate_set_dictionary_102c7986.h"

uint32_t inflateSetDictionary(struct o_102c41ff_0 *arg1, uint32_t in_edi, uint32_t in_edx, uint32_t arg_0x8, uint32_t arg_0xc, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_102c41ff_v6 *t5;
    uint32_t t6;
    struct o_1002d340_16 *t7;
    uint32_t t8;
    t1 = arg_0xc;
    arg_0xc = t1;
    if (arg1 == 0)
    {
        goto L_102c4271;
    }
    edi = t1;
    if (arg1->f_1c == 0)
    {
        goto L_102c4271;
    }
    eax = (uintptr_t)arg1->f_1c;
    if (((struct o_102c41ff_v6 *)eax)->f_0 != 6u)
    {
        goto L_102c4271;
    }
    t2 = arg_0x8;
    *out_edx = in_edx;
    t3 = XI_CALL_AT(0, (uintptr_t)c_102c79bb, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)1u, (uintptr_t)t2, (uintptr_t)edi, (uintptr_t)in_edi);
    t4 = (uint32_t)(*out_edx);
    if (t3 == arg1->f_30)
    {
        goto L_102c4234;
    }
    edx = t4;
    loc_10 = 0xfffffffdu;
L_102c4273:;
    eax = loc_10;
L_102c4274:;
    *out_edx = edx;
    return (uint32_t)eax;
L_102c4234:;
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
        arg_0x8 = (uint32_t)(((edi + arg_0x8) - edx) + 1u);
        edx = edx - 1u;
    }
    t6 = arg_0x8;
    t7 = ((struct o_102c41ff_v33 *)eax)->f_14;
    *out_edx = edx;
    (inflate_set_dictionary((struct o_102c7986_0 *)t7, t6, edx, edi, 0u), 0u);
    t8 = (uint32_t)(*out_edx);
    arg1->f_1c->f_0 = 7u;
    eax = 0u;
    edx = t8;
    goto L_102c4274;
L_102c4271:;
    edx = in_edx;
    loc_10 = 0xfffffffeu;
    goto L_102c4273;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define inflateSetDictionary(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) inflateSetDictionary((struct o_102c41ff_0 *)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (uintptr_t *)(uintptr_t)(a6)))
