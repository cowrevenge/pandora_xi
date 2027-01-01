/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022f290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_string_scan_small_1022f290.h"

uint32_t MenuPanels_string_scan_small(uint32_t arg1, uint32_t in_df, uint32_t in_edx, uint32_t *out_edx)
{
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
    unsigned zf;

    if ((XI_GLOBAL(uint32_t, 0x10668a58u)) == 0u)
    {
        edx = in_edx;
        goto L_1022f2c4;
    }
    eax = 0u;
    edx = 0x10668a58u;
L_1022f2a9: ;
    esi = edx - 0x10u;
    edi = arg1;
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint32_t a = xi_ld32(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld32(XI_PTR(unsigned char *, edi) + (0)), r = (uint32_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 31 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 31) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; if (!zf) break; }
    if (zf) goto L_1022f2c6;
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (20)) != 0u)
    {
        eax = eax + 1u;
        edx = edx + 0x14u;
        goto L_1022f2a9;
    }
    edx = edx + 0x14u;
L_1022f2c4: ;
    eax = 0u;
L_1022f2c6: ;
    *out_edx = edx;
    return eax;
    return eax;
}
