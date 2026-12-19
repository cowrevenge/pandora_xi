/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10069970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_value_to_int_10069970.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t script_value_to_int(unsigned char *self, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    if (xi_ld32(self + (4)) > 3u) goto L_10069989;
    eax = xi_ld32(self + (4));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1006998cu + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1006997fu: goto L_1006997f;
    case 0x10069982u: goto L_10069982;
    default: XI_TRAP(0x10069978u, "switch");
    }
    return 0;
L_1006997f: ;
    return xi_ld32(self + (0));
L_10069982: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    xi_fpush(pnx_st, pnx_top, (double)xi_ldf32(self + (0)));
    return free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, &pnx_callee_edx);
L_10069989: ;
    return 0u;
    return eax;
}
