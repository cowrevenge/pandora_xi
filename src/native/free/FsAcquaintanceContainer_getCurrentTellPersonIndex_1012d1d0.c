/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012d1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsAcquaintanceContainer_getCurrentTellPersonIndex_1012d1d0.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "FsAcquaintanceContainer_fn_1018d9f0_1018d9f0.h"

uint32_t FsAcquaintanceContainer_getCurrentTellPersonIndex(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_edx = in_edx;
    t1 = (FsAcquaintanceContainer_fn_1018d9f0((XI_GLOBAL(uint32_t, 0x1066268cu)), &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        goto L_1012d1e5;
    }
    return 0xfffffffeu;
L_1012d1e5: ;
    { pnx_callee_eax = reg_eax; t3 = (CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1057876cu))), &pnx_callee_eax), pnx_callee_eax); }
    if (t3 == 0u) goto L_1012d1f8;
    eax = t3;
    return 0xffffffffu;
L_1012d1f8: ;
    return (((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066268cu)) + 0x88u)) > 0) - 1u & 0xffffff00u) | (((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066268cu)) + 0x88u)) > 0) - 1u & 0xfdu);
}
