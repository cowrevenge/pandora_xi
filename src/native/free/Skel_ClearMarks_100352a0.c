/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100352a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Skel_ClearMarks_100352a0.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

uint32_t Skel_ClearMarks(unsigned char *self)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = xi_ld32(self + (4));
        goto L_100352b1;
    }
    if (xi_ld32(self + (20)) != 0u) goto L_100352b5;
    eax = xi_ld32(self + (20));
L_100352b1: ;
    return eax & 0xffffff00u;
L_100352b5: ;
    t1 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (YmResourceFile_fn_10072fb0(t1, &pnx_callee_eax), 0u);
    if ((int32_t)xi_ld16(XI_PTR(unsigned char *, t2) + (50)) <= 0)
    {
        eax = 0u;
        goto L_100352e4;
    }
    eax = 0u;
    ecx = xi_ld16(XI_PTR(unsigned char *, t2) + (50));
L_100352d0: ;
    xi_st8(XI_PTR(unsigned char *, eax + xi_ld32(self + (20))), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, 0x10462437u + eax + 1u), (uint8_t)(0u));
    if ((int32_t)(eax + 1u) < (int32_t)ecx)
    {
        eax = eax + 1u;
        goto L_100352d0;
    }
    eax = eax + 1u;
L_100352e4: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
