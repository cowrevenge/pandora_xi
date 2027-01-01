/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074ba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoTaskMng_InitPool_10074ba0.h"
#include "KzObject_fn_10074df0_10074df0.h"
#include "YmTask_fn_100748f0_100748f0.h"

uint32_t CMoTaskMng_InitPool(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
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

    YmTask_fn_100748f0(XI_CAST(struct YmTask *, (uint32_t)(uintptr_t)(self) + 4u), in_edx, out_edx);
    t1 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x38u));
    eax = (uint32_t)(uintptr_t)(self) + 0x38u;
    edx = t1;
    ebp = 0x3eu;
    edi = (uint32_t)(uintptr_t)(self) + 4u;
L_10074bbd: ;
    *out_eax = eax;
    t2 = YmTask_fn_100748f0(XI_CAST(struct YmTask *, edi + 0x34u), edx, out_edx);
    t3 = (*out_ecx);
    xi_st32(XI_PTR(unsigned char *, edi + 0x3cu), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, edi + 0x40u), (uint32_t)(edi + 0x68u));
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
    YmTask_fn_100748f0(XI_CAST(struct YmTask *, (uint32_t)(uintptr_t)(self) + 0xcd0u), edx, out_edx);
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcd8u), (uint32_t)((uint32_t)(uintptr_t)(self) + 0xc9cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd58u), (uint32_t)((uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd54u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd50u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd44u), (uint32_t)(0u));
    eax = (uint32_t)(uintptr_t)(self) + 0xc9cu;
    edx = t4;
    ebx = 0x10u;
    edi = (uint32_t)(uintptr_t)(self) + 0xd04u;
L_10074c0f: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_edx = edx; pnx_callee_esi = reg_esi; t5 = (KzObject_fn_10074df0((uint32_t)(uintptr_t)(self), 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t6 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(t5));
    if (ebx != 1u)
    {
        eax = t5;
        edx = t6;
        ebx = ebx - 1u;
        edi = edi + 4u;
        goto L_10074c0f;
    }
    eax = t5;
    t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd50u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4cu), (uint32_t)(t7));
    return eax;
}
