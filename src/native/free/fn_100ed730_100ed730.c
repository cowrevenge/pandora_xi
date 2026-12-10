/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ed730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_100ed730_100ed730.h"

uint32_t fn_100ed730(uint32_t in_cf, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_edx)
{
uint32_t cf;
    uint32_t ecx;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t zf;
    const uint32_t in_cf = in_cf;
    const uint32_t in_zf = in_zf;
    const uint32_t in_sf = in_sf;
    const uint32_t in_of = in_of;
    const uint32_t in_pf = in_pf;

    ecx = 1u;
    cf = in_cf;
    pf = in_pf;
    zf = in_zf;
    sf = in_sf;
    of = in_of;
L_100ed736: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (20)) | 1u << (ecx & 0x1fu);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (20), (uint32_t)(t1));
    if ((int32_t)(ecx + 1u) < 32)
    {
        cf = ecx + 1u < 0x20u;
        pf = PARITY((uint8_t)(ecx - 0x1fu));
        zf = ecx == 0x1fu;
        sf = (int32_t)(ecx - 0x1fu) < 0;
        of = ((ecx + 1u ^ 0x20u) & (ecx + 1u ^ ecx - 0x1fu)) >> 0x1fu;
        ecx = ecx + 1u;
        goto L_100ed736;
    }
    edx = 1u << (ecx & 0x1fu);
    *out_edx = edx;
    return 0u;
    return 0u;
}
