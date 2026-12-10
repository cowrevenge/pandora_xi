/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10022120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Actor_GetPercentScaleByIndex_10022120.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"

uint32_t Actor_GetPercentScaleByIndex(unsigned char *self, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)arg_0x4 > 3)
    {
        eax = arg_0x4;
        goto L_10022130;
    }
    eax = arg_0x4;
    if ((int32_t)eax >= 0) goto L_1002213f;
L_10022130: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (ErrorReport_NoOpVarargsB(), 0u);
    eax = 0u;
L_1002213f: ;
    if (xi_ld8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0xau)) != 0xffu)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0xau));
        goto L_10022151;
    }
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)));
    return eax;
L_10022151: ;
    arg_0x4 = (uint32_t)((uint8_t)eax);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x10329a18u))));
    return eax;
    return eax;
}
