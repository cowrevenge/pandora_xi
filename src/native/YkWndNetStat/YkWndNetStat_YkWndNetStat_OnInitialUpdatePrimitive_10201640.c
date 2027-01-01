/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10201640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndNetStat_YkWndNetStat_OnInitialUpdatePrimitive_10201640.h"
#include "gcPolMessageRestart_100f7760.h"
#include "gcUserMessageReady_100e57c0.h"

void YkWndNetStat_YkWndNetStat_OnInitialUpdatePrimitive(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    xi_st32(XI_PTR(unsigned char *, param_1 + 0x18u), (uint32_t)(0u));
    *out_ecx = param_1;
    *out_edx = in_edx;
    t1 = gcPolMessageRestart((*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x4u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_edx = edx;
    { *out_ecx = ecx; { *out_eax = gcUserMessageReady(0u, edx, (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_ecx, out_edx); return; } }
    return;
}
