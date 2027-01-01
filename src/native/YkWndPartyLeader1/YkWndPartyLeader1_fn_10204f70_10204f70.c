/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader1_fn_10204f70_10204f70.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "gcGroupSolicitReqSet_100e8fd0.h"

uint32_t YkWndPartyLeader1_fn_10204f70(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x1057876cu));
    { pnx_callee_eax = reg_eax; t2 = (CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, t1), &pnx_callee_eax), pnx_callee_eax); }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    if (eax != 0u)
    {
        t5 = xi_ld32(XI_PTR(unsigned char *, eax + 0x78u));
        reg_eax = t5;
        t6 = gcGroupSolicitReqSet(XI_CAST(unsigned char *, (*out_ecx)), t5, 0u, 0u, (*out_edx), (pnx_sp0_src - 0x10u), out_ecx, out_edx);
        eax = t6;
    }
    return eax;
}
