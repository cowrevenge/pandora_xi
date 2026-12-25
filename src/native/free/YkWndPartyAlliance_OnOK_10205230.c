/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyAlliance_OnOK_10205230.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"
#include "YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetTargetCharID_102053f0.h"
#include "gcGroupSolicitReqSet_100e8fd0.h"

void YkWndPartyAlliance_OnOK(uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetTargetCharID(in_eax, in_edx, (pnx_esp - 0x4u));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        edx = t2;
        if ((XI_GLOBAL(uint32_t, 0x1057876cu)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t3 = CKaTarget_GetTargetCharID(XI_CAST(unsigned char *, ecx), (uint32_t *)(uintptr_t)(out_edx));
            t4 = (*out_ecx);
            if (t3 != 0u)
            {
                eax = t3;
                ecx = t4;
                t5 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
                t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                gcGroupSolicitReqSet(XI_CAST(unsigned char *, (*out_ecx)), t6, t5, 5u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            }
        }
    }
    return;
}
