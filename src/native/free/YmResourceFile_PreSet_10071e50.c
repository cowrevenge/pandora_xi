/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10071e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResourceFile_PreSet_10071e50.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmGenerater_fn_10048220_10048220.h"

uint32_t YmResourceFile_PreSet(unsigned char *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2cu;
uint32_t eax = 0u;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)(self));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x30u);
    (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), (uint32_t *)(uintptr_t)(uintptr_t)(self), 5u, 0u, 0xffffffffu, eax, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    *out_edx = t1;
    t2 = (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        goto L_10071e88;
    }
    eax = t2;
    edx = t3;
L_10071e72: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    (YmGenerater_fn_10048220(0u, XI_CAST(struct YmGenerater *, eax), in_ebp, in_edi, edx, in_esi, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    *out_edx = t4;
    t5 = (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t6 = (*out_edx);
    if (t5 != 0u)
    {
        eax = t5;
        edx = t6;
        goto L_10071e72;
    }
    eax = t5;
L_10071e88: ;
    return (uint32_t)(eax);
}
