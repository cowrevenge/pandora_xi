/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d13b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_release_last_resource_ref_100d13b0.h"
#include "List_GetTail_1002c7c0.h"
#include "YmResource_fn_10071060_10071060.h"

uint32_t XiSkeletonActor_XiSkeletonActor_release_last_resource_ref(struct XiSkeletonActor *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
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
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-12), xi_ld32(pnx_sp0 + (-8)));
    t1 = (List_GetTail((uint32_t)(uintptr_t)((self->mod_resf)), &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100d13eb;
    }
    eax = t1;
    edx = t2;
    esi = t1;
    edi = arg_0x4;
L_100d13c7: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (12)) != edi) goto L_100d13e4;
    t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    arg_0x4 = (uint32_t)(t3);
    if (t4 == 0u)
    {
        eax = t3;
        goto L_100d13f2;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), edx, edx, &pnx_callee_edx);
    t6 = machine_edx;
    if ((uint8_t)t5 == 0u)
    {
        eax = t5;
        edx = t6;
        goto L_100d13f2;
    }
    eax = t5;
    edx = t6;
L_100d13e4: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        goto L_100d13c7;
    }
L_100d13eb: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100d13f2: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
