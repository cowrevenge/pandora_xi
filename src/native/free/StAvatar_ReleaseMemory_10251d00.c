/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10251d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_ReleaseMemory_10251d00.h"
#include "SqObject_Release_10285760.h"
#include "SqgxContext_ResetHandles_102825b0.h"
#include "YmFreeMem_prefixed_10028700.h"

uint32_t StAvatar_ReleaseMemory(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (SqgxContext_ResetHandles(edx, (pnx_sp0_src - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    (SqObject_Release(0x1099d200u, (pnx_sp0_src - 0xcu), 0x1099d200u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10669404u)) != 0u)
    {
        ecx = t4;
        edx = t5;
        t6 = (XI_GLOBAL(uint32_t, 0x10669408u));
        XI_GLOBAL(uint32_t, 0x10669400u) = (uint32_t)(0u);
;
        pnx_esp = pnx_sp0_src - 0x4u;
        (YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), t6, (pnx_esp - 0x8u), t6), 0u);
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
