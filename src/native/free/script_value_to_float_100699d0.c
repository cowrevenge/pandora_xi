/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100699d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_value_to_float_100699d0.h"

uint32_t script_value_to_float(unsigned char *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
uint32_t eax;
    uint32_t t1;

    if (xi_ld32(self + (4)) > 3u) goto L_10069a04;
    eax = xi_ld32(self + (4));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10069a10u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100699e2u: goto L_100699e2;
    case 0x100699e8u: goto L_100699e8;
    case 0x100699feu: goto L_100699fe;
    case 0x10069a04u: goto L_10069a04;
    default: XI_TRAP(0x100699dbu, "switch");
    }
    return eax;
L_100699e2: ;
    xi_fpush(pnx_st, pnx_top, (double)(int32_t)xi_ld32(self + (0)));
    return eax;
L_100699e8: ;
    xi_fpush(pnx_st, pnx_top, (double)(int64_t)cow_i64(xi_ld32(self + (0)), 0u));
    return eax;
L_100699fe: ;
    xi_fpush(pnx_st, pnx_top, (double)xi_ldf32(self + (0)));
    return eax;
L_10069a04: ;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)));
    return eax;
    return eax;
}
