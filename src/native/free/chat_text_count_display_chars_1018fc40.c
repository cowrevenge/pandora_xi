/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018fc40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "chat_text_count_display_chars_1018fc40.h"
#include "FsPhraseConstructor_fn_1018fa80_1018fa80.h"
#include "Text_ClassifyChar_1018fa20.h"

uint32_t chat_text_count_display_chars(uint32_t in_df, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t14;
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
    t1 = arg_0x4;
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
    arg_0x4 = (uint32_t)(0u);
    if ((int32_t)(~ecx - 1u) <= 0)
    {
        ebx = t1;
        esi = 0u;
        loc_4 = t2;
        goto L_1018fcb9;
    }
    ecx = t2;
    edx = in_edx;
    ebx = t1;
    esi = 0u;
    loc_4 = t2;
L_1018fc63: ;
    t3 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + arg_0x4));
    *out_ecx = t3;
    t4 = arg_0x4;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t5 = FsPhraseConstructor_fn_1018fa80(t3, 0u, edx, edx, &pnx_callee_edx);
    t6 = in_ecx;
    t7 = (t5 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + arg_0x4 + 1u));
    t8 = (t6 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + t4));
    *out_edx = arg_0x4;
    t9 = arg_0x4;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
    t10 = Text_ClassifyChar(t8, t7, edx, edx, &pnx_callee_edx);
    t11 = machine_edx;
    if (t10 == 3u) goto L_1018fcb9;
    eax = t10;
    edx = t11;
    ebp = t5;
    edi = ebx + t4;
    if (eax == 2u) goto L_1018fcb9;
    if ((int32_t)ebp <= 0) goto L_1018fca7;
    eax = 0u;
L_1018fc9b: ;
    t12 = xi_ld8(XI_PTR(unsigned char *, eax + edi));
    xi_st8(XI_PTR(unsigned char *, ebx + esi), (uint8_t)((uint8_t)t12));
    if ((int32_t)(eax + 1u) < (int32_t)ebp)
    {
        eax = eax + 1u;
        edx = (edx & 0xffffff00u) | t12;
        esi = esi + 1u;
        goto L_1018fc9b;
    }
    edx = (edx & 0xffffff00u) | t12;
    esi = esi + 1u;
L_1018fca7: ;
    t13 = ebp + arg_0x4;
    t14 = arg_0x4;
    arg_0x4 = (uint32_t)(t13);
    if ((int32_t)(ebp + t14) < (int32_t)loc_4)
    {
        ecx = loc_4;
        goto L_1018fc63;
    }
L_1018fcb9: ;
    xi_st8(XI_PTR(unsigned char *, ebx + esi), (uint8_t)(0u));
    return esi;
    return eax;
}
