/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cef00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_release_status_by_tag_100cef00.h"
#include "CXiSchStatus_Destructor_1018c620.h"
#include "Scheduler_Execute_10056c70.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"
#include "operator_delete_10311bf0.h"

uint32_t XiSkeletonActor_XiSkeletonActor_release_status_by_tag(struct XiSkeletonActor *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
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
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    if (arg1 != 0x3f6e6921u) goto L_100cef56;
    edi = 0u;
    loc_4 = in_esi;
    loc_8 = in_edi;
L_100cef11: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10330f28u + edi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = (self->sema);
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    t2 = (self->sema);
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-8)));
    t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (492))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), 7u, (uint32_t)(uintptr_t)(t1));
    t4 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t3) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        goto L_100cef6e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
    edx = t4;
    if (edi + 4u < 0xcu)
    {
        edi = edi + 4u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_100cef11;
    }
L_100cef37: ;
    if (arg3 != 0u)
    {
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t12 = (CXiSchStatus_Destructor(XI_CAST(unsigned char *, arg3), eax, (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(arg3));
        t15 = operator_delete(arg3, (*out_eax));
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100cef56: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_edx = (self->sema);
    t5 = (self->sema);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (492))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), 7u, (uint32_t)(uintptr_t)(arg1));
    t7 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t6) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
        edx = t7;
        goto L_100cef37;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
L_100cef6e: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-24)));
    t8 = (YmResourceFile_fn_10072fb0(eax, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t9 = (*out_edx);
    *out_edx = t9;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-8)));
    t10 = Scheduler_Execute(XI_CAST(unsigned char *, t8), (uint32_t)(uintptr_t)(self), arg2, 0u, arg3, t8, (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = t11;
    return (t10 & 0xffffff00u) | 1u;
    return eax;
}
