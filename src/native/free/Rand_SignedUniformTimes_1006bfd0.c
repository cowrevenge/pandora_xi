/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006bfd0 */
#define XI_TYPED
#include "Rand_SignedUniformTimes_1006bfd0.h"
#include "RandAndHeader_Next_1006be20.h"

uintptr_t Rand_SignedUniformTimes(uintptr_t in_eax, uintptr_t in_fswx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    double d1;
    uint32_t eax;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    d1 = (double)arg_0x4;
    if (d1 != ((double)g_103295d8))
    {
        goto L_1006bfee;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return eax;
L_1006bfee:;
    t2 = RandAndHeader_Next(&pnx_callee_edx);
    t3 = xi_divu(t2, 0x30d40u);
    t4 = xi_modu(t2, 0x30d40u);
    *out_edx = t4;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int64_t)cow_i64(t4, 0u))) * ((double)g_1032c140)) - ((double)g_1032961c)) * ((double)arg_0x4)));
    return t3;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Rand_SignedUniformTimes(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)Rand_SignedUniformTimes((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7)))
