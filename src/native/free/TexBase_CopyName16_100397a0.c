/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100397a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TexBase_CopyName16_100397a0.h"

void TexBase_CopyName16(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebx, uint32_t *out_edx)
{
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    unsigned zf;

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
    if (~ecx - 1u >= 0x10u)
    {
        ecx = 0x10u;
    }
    else
    {
        ecx = ~ecx - 1u;
        edi = arg1;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0xffu);
        af = 0u;
        zf = 0u;
        sf = 1u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        ecx = ~ecx - 1u;
    }
    if ((int32_t)ecx <= 0)
    {
        ebp = 0u;
        goto L_100397e9;
    }
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    ebx = in_ebx;
    ebp = ecx;
    edi = ecx;
L_100397da: ;
    t1 = xi_ld8(XI_PTRP(unsigned char *, arg1 + eax - (uint32_t)(uintptr_t)(self)));
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t1));
    if (edi != 1u)
    {
        eax = eax + 1u;
        ebx = (ebx & 0xffffff00u) | t1;
        edi = edi - 1u;
        goto L_100397da;
    }
    if ((int32_t)ecx >= 16)
    {
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_10039804;
    }
L_100397e9: ;
    edi = (uint32_t)(uintptr_t)(ebp + (uint32_t)(uintptr_t)(self));
    eax = 0u;
    ecx = (0x10u - ebp) >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = 0x10u - ebp & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    edx = 0x10u - ebp;
L_10039804: ;
    *out_edx = edx;
    return;
}
