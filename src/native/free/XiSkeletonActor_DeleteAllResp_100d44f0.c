/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d44f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_DeleteAllResp_100d44f0.h"
#include "ListUtil_PopHead_1002c800.h"

void XiSkeletonActor_DeleteAllResp(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld32(self + (2020)) != 0u)
    {
        esi = xi_ld32(self + (2020));
        eax = in_eax;
        edx = in_edx;
L_100d44ff: ;
        *out_edx = edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        (ListUtil_PopHead(XI_CAST(unsigned char *, esi), (uint32_t)(uintptr_t)(self + 0x7e4u), &pnx_callee_edx), 0u);
        t2 = machine_edx;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_edx = t2;
        t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (24))))(esi, 1u);
        t5 = machine_edx;
        if (t1 != 0u)
        {
            eax = t4;
            edx = t5;
            esi = t1;
            goto L_100d44ff;
        }
    }
    return;
}
