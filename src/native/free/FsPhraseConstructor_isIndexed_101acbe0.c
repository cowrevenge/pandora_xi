/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101acbe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPhraseConstructor_isIndexed_101acbe0.h"
#include "FsTextInput_IsMarkerAt_101ad1b0.h"

uint32_t FsPhraseConstructor_isIndexed(uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
unsigned af;
    unsigned cf;
    uint32_t eax;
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
    unsigned zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 == 0u)
    {
        eax = in_eax;
        goto L_101acc19;
    }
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
    if ((int32_t)(t1 - 1u) <= 0) goto L_101acc19;
    edx = in_edx;
    esi = 0u;
    edi = t1 - 1u;
L_101acc05: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t2 = FsTextInput_IsMarkerAt(arg1, esi);
    t3 = machine_edx;
    if ((uint8_t)t2 != 0u)
    {
        eax = t2;
        goto L_101acc22;
    }
    eax = t2;
    edx = t3;
    if ((int32_t)(esi + 1u) < (int32_t)edi)
    {
        esi = esi + 1u;
        goto L_101acc05;
    }
L_101acc19: ;
    return eax & 0xffffff00u;
L_101acc22: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
