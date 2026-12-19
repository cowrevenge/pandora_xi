/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074ba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoTaskMng_InitPool_10074ba0.h"
#include "KzObject_fn_10074df0_10074df0.h"
#include "YmTask_fn_100748f0_100748f0.h"

void CMoTaskMng_InitPool(unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    (YmTask_fn_100748f0((struct YmTask *)(uintptr_t)(uintptr_t)(self + 4u), in_edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_edx);
    xi_st32(self + (16), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38u));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38u);
    edx = t1;
    ebp = 0x3eu;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
L_10074bbd: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t2 = (YmTask_fn_100748f0(XI_CAST(struct YmTask *, edi + 0x34u), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_ecx);
    xi_st32(XI_PTR(unsigned char *, edi) + (60), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, edi) + (64), (uint32_t)(edi + 0x68u));
    if (ebp != 1u)
    {
        eax = t2;
        edx = edi + 0x68u;
        ebp = ebp - 1u;
        edi = t3;
        goto L_10074bbd;
    }
    eax = t2;
    edx = edi + 0x68u;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    (YmTask_fn_100748f0((struct YmTask *)(uintptr_t)(uintptr_t)(self + 0xcd0u), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    xi_st32(self + (3288), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc9cu));
    xi_st32(self + (3416), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(self + (3412), (uint32_t)(0u));
    xi_st32(self + (3408), (uint32_t)(0u));
    xi_st32(self + (3396), (uint32_t)(0u));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc9cu);
    edx = t4;
    ebx = 0x10u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd04u);
L_10074c0f: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t5 = (uint32_t)(uintptr_t)((KzObject_fn_10074df0((uint32_t)(uintptr_t)(self), 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t6 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t5));
    if (ebx != 1u)
    {
        eax = t5;
        edx = t6;
        ebx = ebx - 1u;
        edi = edi + 4u;
        goto L_10074c0f;
    }
    eax = t5;
    t7 = xi_ld32(self + (3408));
    xi_st32(self + (3404), (uint32_t)(t7));
    return;
}
