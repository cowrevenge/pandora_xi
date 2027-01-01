/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cee40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_CXiSkeletonActor_SetAction_100cee40.h"
#include "CXiSchStatus_Destructor_1018c620.h"
#include "CXiSkeletonActor_ReverseFindRes_100ce480.h"
#include "Scheduler_Execute_10056c70.h"
#include "YmResourceFile_FindResourceUnder_100724c0.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"
#include "operator_delete_10311bf0.h"

uint32_t XiSkeletonActor_CXiSkeletonActor_SetAction(struct XiSkeletonActor *self, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xffffffffu));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); CXiSkeletonActor_ReverseFindRes(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0xffffffffu, 0u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 7u, t1, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t2 = (*out_edx);
    if (arg_0x4 == 0u)
    {
        edx = t2;
        edi = t1;
        goto L_100cee8c;
    }
    eax = arg_0x4;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = arg2;
    { pnx_callee_eax = (*out_eax); t3 = (YmResourceFile_fn_10072fb0(eax, &pnx_callee_eax), pnx_callee_eax); }
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = Scheduler_Execute(XI_CAST(unsigned char *, t3), arg3, (uint32_t)(uintptr_t)(self), arg2, 0u, t3, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    return (t5 & 0xffffff00u) | 1u;
L_100cee8c: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u)) + 0x40008u))));
    *out_edx = edx;
    { pnx_callee_eax = t7; t8 = (YmResourceFile_FindResourceUnder(t7, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), 7u, edi, &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t9 = (*out_edx);
    t10 = xi_ld32(XI_PTR(unsigned char *, t8));
    arg_0x4 = t10;
    if (t10 == 0u)
    {
        eax = t10;
        edx = t9;
        goto L_100ceeda;
    }
    eax = t10;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = arg3;
    { pnx_callee_eax = (*out_eax); t11 = (YmResourceFile_fn_10072fb0(eax, &pnx_callee_eax), pnx_callee_eax); }
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = Scheduler_Execute(XI_CAST(unsigned char *, t11), arg3, (uint32_t)(uintptr_t)(self), arg2, 0u, t11, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_edx);
    t14 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = t14;
    return (t13 & 0xffffff00u) | 1u;
L_100ceeda: ;
    if (arg3 != 0u)
    {
        *out_edx = edx;
        t15 = CXiSchStatus_Destructor(XI_CAST(unsigned char *, arg3), eax, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        xi_st32(pnx_sp0 + (-16), (uint32_t)(arg3));
        t18 = operator_delete(arg3, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx);
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
    }
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return eax & 0xffffff00u;
}
