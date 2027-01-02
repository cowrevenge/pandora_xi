/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024d420 */
#define XI_TYPED
#include "StAvatar_Reset_1024d420.h"
#include "Mdl_FreeAllSlots_1026ece0.h"
#include "Mdl_ReleaseEntries_1026f1d0.h"
#include "StChannel_ClearFlags_10251180.h"

void StAvatar_Reset(struct o_1024d420_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (XI_AT(-16) Mdl_FreeAllSlots(((void *)(*out_ecx)), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = (XI_AT(-16) Mdl_ReleaseEntries(reg_edi, reg_esi, out_ecx, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    param_1->a_78[14].f_0 = 0xffffffffu;
    param_1->a_78[23].f_0 = 0xffffffffu;
    eax = 0xffffffffu;
    ebx = 4u;
    esi = (uintptr_t)(&param_1->a_f0[0]);
L_1024d44b:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t7 = (StChannel_ClearFlags((struct o_10251180_0 *)((struct o_1024d420_v39 *)esi), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = (uintptr_t)((((struct o_1024d420_v39 *)esi) + (1)));
        goto L_1024d44b;
    }
    esi = (uintptr_t)(&param_1->a_f0[8]);
    edi = 4u;
L_1024d465:;
    *out_eax = (uintptr_t)((((struct o_1024d420_v39 *)esi) + (-4)));
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (StChannel_ClearFlags((struct o_10251180_0 *)((((struct o_1024d420_v39 *)esi) + (-4))), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (StChannel_ClearFlags((struct o_10251180_0 *)((struct o_1024d420_v39 *)esi), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    ecx = t13;
    edx = t14;
    if (edi != 1u)
    {
        esi = (uintptr_t)((((struct o_1024d420_v39 *)esi) + (1)));
        edi = edi - 1u;
        goto L_1024d465;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_Reset(a0, a1, a2, a3, a4) (XI_SP(a1) StAvatar_Reset((struct o_1024d420_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
