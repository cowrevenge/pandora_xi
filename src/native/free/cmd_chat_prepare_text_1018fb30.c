/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018fb30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_chat_prepare_text_1018fb30.h"
#include "FsPhraseConstructor_fn_1018fa80_1018fa80.h"
#include "Text_ClassifyChar_1018fa20.h"

uint32_t cmd_chat_prepare_text(uint32_t arg1, uint32_t in_df, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x8, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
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
    t1 = arg_0x8;
    edi = t1;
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
    if ((int32_t)(~ecx - 1u) <= 0)
    {
        loc_4 = t2;
        goto L_1018fc20;
    }
    ecx = t2;
    ebx = t1;
    loc_4 = t2;
    edx = in_edx;
    esi = 0u;
    edi = 0u;
L_1018fb55: ;
    t3 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + edi));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t4 = FsPhraseConstructor_fn_1018fa80(t3, 0u, edx, edx, &pnx_callee_edx);
    t5 = in_ecx;
    t6 = machine_edx;
    t7 = (t5 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + edi + 1u));
    t8 = (t6 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + edi));
    arg_0x8 = (uint32_t)(t4);
    *out_ecx = t7;
    *out_edx = t8;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
    t9 = Text_ClassifyChar(t8, t7, edx, edx, &pnx_callee_edx);
    t10 = in_ecx;
    t11 = machine_edx;
    if (t9 - 1u > 3u)
    {
        edx = t11;
        ebp = ebx + edi;
        goto L_1018fbf3;
    }
    eax = t9 - 1u;
    ecx = t10;
    edx = t11;
    ebp = ebx + edi;
    t12 = xi_ld32(XI_PTR(unsigned char *, 0x1018fc30u + eax * 4u));
    switch (t12 - XI_RD)
    {
    case 0x1018fb85u: goto L_1018fb85;
    case 0x1018fbd2u: goto L_1018fbd2;
    case 0x1018fbfeu: goto L_1018fbfe;
    default: XI_TRAP(0x1018fb7eu, "switch");
    }
    return 0;
L_1018fb85: ;
    if (xi_ld8(XI_PTR(unsigned char *, ebp) + (0)) == 0xfdu)
    {
        if (xi_ld8(XI_PTR(unsigned char *, ebx + edi + 1u)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + edi + 1u));
            if (xi_ld8(XI_PTR(unsigned char *, ebx + edi + 2u)) != 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + edi + 2u));
                if (xi_ld8(XI_PTR(unsigned char *, ebx + edi + 3u)) != 0u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + edi + 3u));
                    if (xi_ld8(XI_PTR(unsigned char *, ebx + edi + 4u)) != 0u)
                    {
                        if (xi_ld8(XI_PTR(unsigned char *, ebx + edi + 5u)) == 0xfdu)
                        {
                            if ((int32_t)arg_0x8 <= 0) goto L_1018fbfe;
                            eax = 0u;
                            ecx = arg_0x8;
L_1018fbbc: ;
                            xi_st8(XI_PTR(unsigned char *, arg1 + esi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + ebp))));
                            if ((int32_t)(eax + 1u) < (int32_t)arg_0x8)
                            {
                                eax = eax + 1u;
                                ecx = arg_0x8;
                                esi = esi + 1u;
                                goto L_1018fbbc;
                            }
                            esi = esi + 1u;
                            edx = arg1;
                        }
                    }
                }
            }
        }
    }
L_1018fbfe: ;
    if ((int32_t)(edi + arg_0x8) < (int32_t)loc_4)
    {
        eax = loc_4;
        ecx = arg_0x8;
        edi = edi + arg_0x8;
        goto L_1018fb55;
    }
    xi_st8(XI_PTR(unsigned char *, arg1 + esi), (uint8_t)(0u));
    return esi;
L_1018fbd2: ;
    if (xi_ld8(XI_PTR(unsigned char *, ebp) + (0)) == 0u) goto L_1018fbfe;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (0));
    if (xi_ld8(XI_PTR(unsigned char *, ebx + edi + 1u)) == 0u) goto L_1018fbfe;
    xi_st8(XI_PTR(unsigned char *, arg1 + esi), (uint8_t)((uint8_t)ecx));
    xi_st8(XI_PTR(unsigned char *, arg1 + esi + 1u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebx + edi + 1u))));
    esi = esi + 1u;
L_1018fbfd: ;
    esi = esi + 1u;
    goto L_1018fbfe;
L_1018fbf3: ;
    t13 = xi_ld8(XI_PTR(unsigned char *, ebp) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1 + esi), (uint8_t)((uint8_t)t13));
    edx = (edx & 0xffffff00u) | t13;
    goto L_1018fbfd;
L_1018fc20: ;
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(0u));
    return 0u;
    return eax;
}
