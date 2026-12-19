/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10251d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_ReleaseMemory_10251d00.h"
#include "SqObject_Release_10285760.h"
#include "SqgxContext_ResetHandles_102825b0.h"
#include "YmFreeMem_prefixed_10028700.h"

uint32_t StAvatar_ReleaseMemory(unsigned char *self, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (SqgxContext_ResetHandles(edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    (SqObject_Release(0x1099d200u, edx, edx, 0x1099d200u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10669404u)) != 0u)
    {
        ecx = t4;
        edx = t5;
        t6 = (XI_GLOBAL(uint32_t, 0x10669408u));
        XI_GLOBAL(uint32_t, 0x10669400u) = (uint32_t)(0u);
;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        (YmFreeMem_prefixed(XI_CAST(unsigned char *, t6), edx, t6), 0u);
        XI_GLOBAL(uint32_t, 0x10669408u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x10669404u) = (uint32_t)(0u);
;
    }
    if ((XI_GLOBAL(uint32_t, 0x10669410u)) == 0u)
    {
        eax = ((XI_GLOBAL(uint32_t, 0x10669410u)) & 0xffffff00u) | 1u;
    }
    else
    {
        eax = ((XI_GLOBAL(uint32_t, 0x10669410u)) & 0xffffff00u) | 1u;
        XI_GLOBAL(uint32_t, 0x1066940cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x10669410u) = (uint32_t)(0u);
;
    }
    return eax;
    return eax;
}
