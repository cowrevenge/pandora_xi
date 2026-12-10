/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10238480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwNameMenu_capitalize_name_10238480.h"

void CIwNameMenu_capitalize_name(uint32_t arg1, uint32_t in_df, uint32_t in_eax)
{
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    unsigned of;
    unsigned pf;
    unsigned sf;
    unsigned zf;

    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) >= 97)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
        if ((int8_t)eax <= 122)
        {
            xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)((uint8_t)((uint8_t)eax - 0x20u)));
        }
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
    if ((int32_t)(~ecx - 1u) <= 1) goto L_102384bf;
    ecx = ~ecx - 1u;
    edx = 1u;
L_102384aa: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, arg1 + edx)) < 65)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + edx));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + edx));
        if ((int8_t)eax <= 90)
        {
            xi_st8(XI_PTR(unsigned char *, arg1 + edx), (uint8_t)((uint8_t)((uint8_t)eax + 0x20u)));
            eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + 0x20u);
        }
    }
    if ((int32_t)(edx + 1u) < (int32_t)ecx)
    {
        edx = edx + 1u;
        goto L_102384aa;
    }
L_102384bf: ;
    return;
}
