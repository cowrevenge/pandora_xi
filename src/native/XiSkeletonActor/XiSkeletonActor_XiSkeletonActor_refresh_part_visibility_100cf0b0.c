/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cf0b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_refresh_part_visibility_100cf0b0.h"
#include "XiSkeletonActor_XiSkeletonActor_release_status_by_tag_100cef00.h"

void XiSkeletonActor_XiSkeletonActor_refresh_part_visibility(struct XiSkeletonActor *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((int8_t)(uintptr_t)(self->field_0x840) >= 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = (self->field_0x840);
        t1 = (eax & 0xffffff00u) | (eax & 0x7fu);
        self->field_0x840 = (uint32_t)(t1);
;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        XiSkeletonActor_XiSkeletonActor_release_status_by_tag(XI_PTRP(struct XiSkeletonActor *, self), 0x316c6b21u, arg1, 0u, eax, (uint32_t)(uintptr_t)(self), 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t2 = machine_edx;
        *out_edx = t2;
        XiSkeletonActor_XiSkeletonActor_release_status_by_tag(XI_PTRP(struct XiSkeletonActor *, self), 0x326c6b21u, arg1, 0u, eax, (uint32_t)(uintptr_t)(self), 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t3 = machine_edx;
        *out_edx = t3;
        XiSkeletonActor_XiSkeletonActor_release_status_by_tag(XI_PTRP(struct XiSkeletonActor *, self), 0x336c6b21u, arg1, 0u, eax, (uint32_t)(uintptr_t)(self), 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t4 = machine_edx;
        edx = t4;
    }
    *out_edx = edx;
    return;
}
