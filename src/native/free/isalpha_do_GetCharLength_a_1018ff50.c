/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018ff50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "isalpha_do_GetCharLength_a_1018ff50.h"
#include "FsPhraseConstructor_fn_1018fa80_1018fa80.h"
#include "Text_ClassifyChar_1018fa20.h"

uint32_t isalpha_do_GetCharLength_a(uint32_t arg1, uint32_t in_df, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = (XI_GLOBAL(uint32_t, 0x10456a28u));
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t2 = ~ecx - 1u;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, t1) + (24)) >= 0)
    {
        eax = t2;
        ecx = (t2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t1) + (24));
        edx = t1;
        esi = xi_ld32(XI_PTR(unsigned char *, t1) + (8));
        loc_4 = t2;
        goto L_1018ff8b;
    }
    eax = t2;
    ecx = (t2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t1) + (24));
    edx = t1;
    esi = xi_ld32(XI_PTR(unsigned char *, t1) + (8));
    loc_4 = t2;
    if (esi == 2u) goto L_1019000e;
    if (esi == 3u) goto L_1019000e;
L_1018ff8b: ;
    if (esi == 2u)
    {
        if ((int32_t)eax <= 0)
        {
            loc_c = 0u;
            goto L_10190008;
        }
        ebx = in_ebx;
        ebp = 0u;
        esi = 1u;
        loc_10 = xi_ld32(pnx_sp0 + (-16)) & 0xffffffu;
        loc_c = 0u;
        loc_8 = xi_ld32(pnx_sp0 + (-8));
L_1018ffa6: ;
        if (esi == 0u) goto L_10190008;
        t3 = (loc_8 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + ebp));
        *out_ecx = ecx;
        *out_edx = edx;
        t4 = xi_ld8(XI_PTR(unsigned char *, arg1 + ebp));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-32)));
        t5 = FsPhraseConstructor_fn_1018fa80(t3, 0u, edx, edx, &pnx_callee_edx);
        t6 = in_ecx;
        t7 = in_edx;
        *out_edx = t7;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
        t8 = Text_ClassifyChar(t3, 0u, edx, edx, &pnx_callee_edx);
        t9 = in_edx;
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
            if ((uint8_t)ebx == 0x22u)
            {
                if (loc_10 >> 0x18u != 0u)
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
        if ((int32_t)(ebp + esi) < (int32_t)loc_4)
        {
            ecx = esi + loc_c;
            ebp = ebp + esi;
            loc_c = esi + loc_c;
            goto L_1018ffa6;
        }
        loc_c = esi + loc_c;
L_10190008: ;
        eax = loc_c;
    }
L_1019000e: ;
    *out_edx = edx;
    return eax;
    return eax;
}
