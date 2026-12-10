/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102053f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetTargetCharID_102053f0.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"

uint32_t YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetTargetCharID(uint32_t in_eax, uint32_t in_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) == 0u)
    {
        eax = in_eax;
        goto L_10205419;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = CKaTarget_GetTargetCharID(XI_CAST(unsigned char *, ecx), &pnx_callee_edx);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_10205419;
    }
    eax = t1;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        goto L_10205419;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    if ((eax & 0xff000000u) == 0x1000000u)
    {
        eax = eax & 0xff000000u;
        goto L_10205419;
    }
    eax = eax & 0xff000000u;
    return (eax & 0xffffff00u) | 1u;
L_10205419: ;
    return eax & 0xffffff00u;
    return eax;
}
