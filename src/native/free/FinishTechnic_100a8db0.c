/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a8db0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FinishTechnic_100a8db0.h"
#include "CXiSkeletonActor_ReleaseListEntriesMatching_100d44b0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"

void FinishTechnic(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (104)) == 0u)
    {
        eax = arg2;
        edx = in_edx;
        goto L_100a8df6;
    }
    edi = xi_ld32(XI_PTR(unsigned char *, arg2) + (104));
    eax = arg2;
L_100a8dc2: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t1 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_100a8def;
    }
    edx = t3;
    esi = t2;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t4 = CYyObject_IsKindOf(XI_CAST(unsigned char *, esi), 0x1032b7f8u, edx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_100a8def;
    }
    eax = t4;
    edx = t5;
    if (arg1 == esi) goto L_100a8def;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (172)) == 0x100a8db0u) goto L_100a8e01;
L_100a8def: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (44)) != 0u)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, edi) + (44));
        goto L_100a8dc2;
    }
L_100a8df6: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t6 = (CXiSkeletonActor_ReleaseListEntriesMatching(XI_CAST(unsigned char *, arg2), 6u, eax, edx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_100a8e01: ;
    *out_edx = edx;
    return;
}
