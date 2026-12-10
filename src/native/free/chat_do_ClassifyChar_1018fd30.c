/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018fd30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "chat_do_ClassifyChar_1018fd30.h"
#include "Text_ClassifyChar_1018fa20.h"

uint32_t chat_do_ClassifyChar(uint32_t arg1, uint32_t in_df, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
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
    uint32_t t7;
    unsigned zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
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
    t1 = ~ecx - 1u;
    if ((int32_t)t1 <= 0)
    {
        edi = 0u;
        goto L_1018fd7a;
    }
    ecx = t1;
    edx = in_edx;
    ebp = t1;
    esi = 0u;
    edi = 0u;
L_1018fd4e: ;
    t2 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + esi + 1u));
    t3 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + esi));
    *out_ecx = t3;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t4 = Text_ClassifyChar(t3, t2, edx, edx, &pnx_callee_edx);
    t5 = in_ecx;
    t6 = machine_edx;
    if (t4 == 3u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_1018fd73;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    if (eax == 2u) goto L_1018fd73;
    t7 = xi_ld8(XI_PTR(unsigned char *, arg1 + esi));
    xi_st8(XI_PTR(unsigned char *, arg1 + edi), (uint8_t)((uint8_t)t7));
    edx = (edx & 0xffffff00u) | t7;
    esi = esi + 1u;
    edi = edi + 1u;
L_1018fd76: ;
    if ((int32_t)esi < (int32_t)ebp) goto L_1018fd4e;
L_1018fd7a: ;
    xi_st8(XI_PTR(unsigned char *, arg1 + edi), (uint8_t)(0u));
    return edi;
L_1018fd73: ;
    esi = esi + 2u;
    goto L_1018fd76;
    return eax;
}
