/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyAlliance_OnOK_10205230.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"
#include "YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetTargetCharID_102053f0.h"

void YkWndPartyAlliance_OnOK(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetTargetCharID(in_eax, in_edx);
    t2 = machine_edx;
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        edx = t2;
        if ((XI_GLOBAL(uint32_t, 0x1057876cu)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            t3 = CKaTarget_GetTargetCharID(XI_CAST(unsigned char *, ecx), &pnx_callee_edx);
            t4 = in_ecx;
            if (t3 != 0u)
            {
                eax = t3;
                ecx = t4;
                t5 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
                t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100e8fd0u)(t6, t5, 5u);
            }
        }
    }
    return;
}
