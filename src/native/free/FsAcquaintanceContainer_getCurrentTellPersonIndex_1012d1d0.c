/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012d1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsAcquaintanceContainer_getCurrentTellPersonIndex_1012d1d0.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "FsAcquaintanceContainer_fn_1018d9f0_1018d9f0.h"

uint32_t FsAcquaintanceContainer_getCurrentTellPersonIndex(uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    t1 = (FsAcquaintanceContainer_fn_1018d9f0((XI_GLOBAL(uint32_t, 0x1066268cu)), &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        edx = t2;
        goto L_1012d1e5;
    }
    return 0xfffffffeu;
L_1012d1e5: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = (CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1057876cu))), &pnx_callee_eax), 0u);
    if (t3 == 0u) goto L_1012d1f8;
    eax = t3;
    return 0xffffffffu;
L_1012d1f8: ;
    return (((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066268cu))) + (136)) > 0) - 1u & 0xffffff00u) | (((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066268cu))) + (136)) > 0) - 1u & 0xfdu);
    return eax;
}
