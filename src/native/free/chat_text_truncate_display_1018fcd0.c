/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018fcd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "chat_text_truncate_display_1018fcd0.h"
#include "FsPhraseConstructor_fn_1018fa80_1018fa80.h"

uint32_t chat_text_truncate_display(uint32_t in_df, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_edx)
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
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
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
    arg_0x4 = (uint32_t)(t2);
    if ((int32_t)t2 <= 0)
    {
        ebx = t1;
        ebp = 0u;
        goto L_1018fd23;
    }
    ecx = t2;
    edx = in_edx;
    ebx = t1;
    ebp = 0u;
    esi = 0u;
L_1018fcf0: ;
    t3 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + esi));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t4 = FsPhraseConstructor_fn_1018fa80(t3, 0u, edx, edx, &pnx_callee_edx);
    t5 = machine_edx;
    if ((int32_t)(esi + t4) > (int32_t)arg_0x4)
    {
        eax = t4;
        ecx = arg_0x4;
        edx = t5;
        esi = esi + t4;
    }
    else
    {
        eax = t4;
        edx = t5;
        edi = ebx + esi;
        esi = esi + t4;
        if ((int32_t)eax <= 0)
        {
            ecx = 0u;
            goto L_1018fd1d;
        }
        ecx = 0u;
L_1018fd11: ;
        t6 = xi_ld8(XI_PTR(unsigned char *, ecx + edi));
        xi_st8(XI_PTR(unsigned char *, ebp + ebx), (uint8_t)((uint8_t)t6));
        if ((int32_t)(ecx + 1u) < (int32_t)eax)
        {
            ecx = ecx + 1u;
            edx = (edx & 0xffffff00u) | t6;
            ebp = ebp + 1u;
            goto L_1018fd11;
        }
        ecx = ecx + 1u;
        edx = (edx & 0xffffff00u) | t6;
        ebp = ebp + 1u;
    }
L_1018fd1d: ;
    if ((int32_t)esi < (int32_t)arg_0x4) goto L_1018fcf0;
L_1018fd23: ;
    xi_st8(XI_PTR(unsigned char *, ebp + ebx), (uint8_t)(0u));
    return ebp;
    return eax;
}
