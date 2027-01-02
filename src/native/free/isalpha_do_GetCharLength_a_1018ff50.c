/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ff50 */
#define XI_TYPED
#include "isalpha_do_GetCharLength_a_1018ff50.h"
#include "FsPhraseConstructor_fn_1018fa80_1018fa80.h"
#include "Text_ClassifyChar_1018fa20.h"

uint32_t isalpha_do_GetCharLength_a(uint8_t *arg1, uint32_t in_df, uint32_t in_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#else
    uint32_t l_10;
    uint32_t l_8;
#endif
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    t1 = g_10456a28;
    edi = (uintptr_t)arg1;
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
            uint8_t a = (uint8_t)eax;
            uint8_t b = *((uint8_t *)edi);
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
    if (((int8_t)((struct o_10001240_v326 *)t1)->f_18_1) >= 0)
    {
        eax = t2;
        ecx = (t2 & 0xffffff00u) | ((struct o_10001240_v326 *)t1)->f_18_1;
        edx = t1;
        esi = ((struct o_10001240_v326 *)t1)->f_8_4;
        loc_4 = t2;
        goto L_1018ff8b;
    }
    eax = t2;
    ecx = (t2 & 0xffffff00u) | ((struct o_10001240_v326 *)t1)->f_18_1;
    edx = t1;
    esi = ((struct o_10001240_v326 *)t1)->f_8_4;
    loc_4 = t2;
    if (esi == 2u)
    {
        goto L_1019000e;
    }
    if (esi == 3u)
    {
        goto L_1019000e;
    }
L_1018ff8b:;
    if (esi == 2u)
    {
        if (((int32_t)eax) <= 0)
        {
            loc_c = 0u;
            goto L_10190008;
        }
        ebx = in_ebx;
        ebp = 0u;
        esi = 1u;
        loc_10 = l_10 & 0xffffffu;
        loc_c = 0u;
        loc_8 = l_8;
    L_1018ffa6:;
        if (((uint32_t)esi) == 0u)
        {
            goto L_10190008;
        }
        t3 = (loc_8 & 0xffffff00u) | arg1[(int32_t)ebp];
        *out_ecx = ecx;
        *out_edx = edx;
        t4 = arg1[(int32_t)ebp];
        t5 = FsPhraseConstructor_fn_1018fa80(t3, 0u, (*out_edx), out_edx);
        t6 = (uint32_t)(*out_ecx);
        t7 = (*out_edx);
        *out_edx = t7;
        t8 = (uint32_t)Text_ClassifyChar(t3, 0u, (*out_edx), out_edx);
        t9 = (*out_edx);
        if (t8 != 0u)
        {
            edx = t9;
            ebx = (ebx & 0xffffff00u) | t4;
            esi = t5;
            loc_8 = (loc_8 & 0xffffff00u) | t4;
        }
        else
        {
            eax = t8;
            edx = t9;
            ebx = (ebx & 0xffffff00u) | t4;
            esi = t5;
            loc_8 = (loc_8 & 0xffffff00u) | t4;
            if (((uint8_t)ebx) == 0x22u)
            {
                if ((loc_10 >> 0x18u) != 0u)
                {
                    loc_10 = loc_10 & 0xffffffu;
                }
                else
                {
                    loc_10 = (loc_10 & 0xffffffu) | 0x1000000u;
                    loc_c = loc_c + 1u;
                }
            }
        }
        if (((int32_t)(ebp + ((uint32_t)esi))) < ((int32_t)loc_4))
        {
            ecx = ((uint32_t)esi) + loc_c;
            ebp = ebp + ((uint32_t)esi);
            loc_c = ((uint32_t)esi) + loc_c;
            goto L_1018ffa6;
        }
        loc_c = ((uint32_t)esi) + loc_c;
    L_10190008:;
        eax = loc_c;
    }
L_1019000e:;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define isalpha_do_GetCharLength_a(a0, a1, a2, a3, a4, a5) (XI_SP(a3) isalpha_do_GetCharLength_a((uint8_t *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
