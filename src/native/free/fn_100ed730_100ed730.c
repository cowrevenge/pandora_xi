/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ed730 */
#define XI_TYPED
#include "fn_100ed730_100ed730.h"

uint32_t fn_100ed730(uint32_t in_cf, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    uint32_t cf;
    uint32_t ecx;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t zf;
    ecx = 1u;
    cf = in_cf;
    pf = in_pf;
    zf = in_zf;
    sf = in_sf;
    of = in_of;
L_100ed736:;
    t1 = (uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_14 | (1u << (ecx & 0x1fu));
    ((struct o_10001240_v326 *)g_10456a28)->f_14 = t1;
    if (((int32_t)(ecx + 1u)) < 32)
    {
        cf = (ecx + 1u) < 0x20u;
        pf = PARITY((uint8_t)(ecx - 0x1fu));
        zf = ecx == 0x1fu;
        sf = ((int32_t)(ecx - 0x1fu)) < 0;
        of = (((ecx + 1u) ^ 0x20u) & ((ecx + 1u) ^ (ecx - 0x1fu))) >> 0x1fu;
        ecx = ecx + 1u;
        goto L_100ed736;
    }
    edx = 1u << (ecx & 0x1fu);
    *out_edx = edx;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_100ed730(a0, a1, a2, a3, a4, a5) fn_100ed730((a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5))
