/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cefa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_kill_scheduler_by_tag_100cefa0.h"
#include "Scheduler_Kill_10056ef0.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

void XiSkeletonActor_XiSkeletonActor_kill_scheduler_by_tag(struct XiSkeletonActor *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if (arg1 != 0x3f6e6921u) goto L_100ceff7;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    edi = 0u;
    loc_4 = in_esi;
    loc_8 = in_ebx;
    loc_c = in_edi;
L_100cefb6: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10330f28u + edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    *out_eax = (self->sema);
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    t2 = (self->sema);
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-12)));
    t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (492))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))), 7u, (uint32_t)(uintptr_t)(t1));
    t4 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t3) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        edx = t4;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        edx = t4;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(self));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
        t5 = (YmResourceFile_fn_10072fb0(eax, &pnx_callee_eax), 0u);
        t6 = (*out_edx);
        *out_edx = t6;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
        t7 = (Scheduler_Kill(XI_CAST(unsigned char *, t5), (uint32_t)(uintptr_t)(self), arg2, edx, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    if (edi + 4u < 0xcu)
    {
        edi = edi + 4u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_100cefb6;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return;
L_100ceff7: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_edx = (self->sema);
    t9 = (self->sema);
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    t10 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (492))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), 7u, (uint32_t)(uintptr_t)(arg1));
    t11 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t10) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t10) + (0));
        edx = t11;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t10) + (0));
        edx = t11;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
        t12 = (YmResourceFile_fn_10072fb0(eax, &pnx_callee_eax), 0u);
        t13 = (*out_edx);
        *out_edx = t13;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
        t14 = (Scheduler_Kill(XI_CAST(unsigned char *, t12), (uint32_t)(uintptr_t)(self), arg2, edx, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    }
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return;
}
