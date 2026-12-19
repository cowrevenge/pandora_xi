/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d44b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_ReleaseListEntriesMatching_100d44b0.h"
#include "ListUtil_PopHead_1002c800.h"

void CXiSkeletonActor_ReleaseListEntriesMatching(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(self + (2020)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        esi = xi_ld32(self + (2020));
        edx = in_edx;
L_100d44c4: ;
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (12)) != arg1)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
            edi = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
            edi = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
            (ListUtil_PopHead(XI_CAST(unsigned char *, esi), (uint32_t)(uintptr_t)(self + 0x7e4u), &pnx_callee_edx), 0u);
            t1 = machine_edx;
            *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            *out_edx = t1;
            t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), 1u);
            t4 = machine_edx;
            eax = t3;
            edx = t4;
        }
        if (edi != 0u)
        {
            esi = edi;
            goto L_100d44c4;
        }
    }
    *out_edx = edx;
    return;
}
