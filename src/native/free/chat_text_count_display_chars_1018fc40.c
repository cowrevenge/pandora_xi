/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018fc40 */
#define XI_TYPED
#include "chat_text_count_display_chars_1018fc40.h"
#include "FsPhraseConstructor_fn_1018fa80_1018fa80.h"
#include "Text_ClassifyChar_1018fa20.h"

uintptr_t chat_text_count_display_chars(uintptr_t in_df, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_100da170_4 *t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    t1 = ((struct o_100da170_4 *)arg_0x4);
    edi = (uintptr_t)t1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = ((struct o_100da5e0_v15 *)edi)->f_0_1;
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t2 = (~ecx) - 1u;
    arg_0x4 = 0u;
    if (((int32_t)((~ecx) - 1u)) <= 0)
    {
        ebx = (uintptr_t)t1;
        esi = 0u;
        loc_4 = t2;
        goto L_1018fcb9;
    }
    ecx = t2;
    edx = in_edx;
    ebx = (uintptr_t)t1;
    esi = 0u;
    loc_4 = t2;
L_1018fc63:;
    t3 = (ecx & 0xffffff00u) | (*(uint8_t *)(ebx + arg_0x4));
    *out_ecx = t3;
    t4 = arg_0x4;
    t5 = FsPhraseConstructor_fn_1018fa80(t3, 0u, (*out_edx), out_edx);
    t6 = (*out_ecx);
    t7 = (t5 & 0xffffff00u) | (*(uint8_t *)(ebx + arg_0x4 + 1));
    t8 = ((uint32_t)t6 & 0xffffff00u) | (*(uint8_t *)(ebx + t4));
    *out_edx = arg_0x4;
    t9 = arg_0x4;
    t10 = (uint32_t)Text_ClassifyChar(t8, t7, (*out_edx), out_edx);
    t11 = (*out_edx);
    if (t10 == 3u)
    {
        goto L_1018fcb9;
    }
    eax = t10;
    edx = t11;
    ebp = t5;
    edi = (uint32_t)ebx + (uint32_t)t4;
    if (((uint32_t)eax) == 2u)
    {
        goto L_1018fcb9;
    }
    if (((int32_t)ebp) <= 0)
    {
        goto L_1018fca7;
    }
    eax = 0u;
L_1018fc9b:;
    t12 = *(uint8_t *)(eax + edi);
    *(uint8_t *)(ebx + esi) = (uint8_t)((uint8_t)t12);
    if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)ebp))
    {
        eax = (uint32_t)eax + 1u;
        edx = ((uint32_t)edx & 0xffffff00u) | t12;
        esi = (uint32_t)esi + 1u;
        goto L_1018fc9b;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | t12;
    esi = (uint32_t)esi + 1u;
L_1018fca7:;
    t13 = ebp + (uint32_t)arg_0x4;
    t14 = arg_0x4;
    arg_0x4 = t13;
    if (((int32_t)(ebp + (uint32_t)t14)) < ((int32_t)loc_4))
    {
        ecx = loc_4;
        goto L_1018fc63;
    }
L_1018fcb9:;
    *(uint8_t *)(ebx + esi) = (uint8_t)0u;
    return esi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define chat_text_count_display_chars(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)chat_text_count_display_chars((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
