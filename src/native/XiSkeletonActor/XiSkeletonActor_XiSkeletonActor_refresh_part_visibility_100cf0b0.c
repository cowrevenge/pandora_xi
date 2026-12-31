/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cf0b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_refresh_part_visibility_100cf0b0.h"
#include "XiSkeletonActor_XiSkeletonActor_release_status_by_tag_100cef00.h"

uint32_t XiSkeletonActor_XiSkeletonActor_refresh_part_visibility(struct XiSkeletonActor *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        XiSkeletonActor_XiSkeletonActor_release_status_by_tag(XI_PTRP(struct XiSkeletonActor *, self), 0x316c6b21u, arg1, 0u, 0u, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t2 = (*out_edx);
        *out_edx = t2;
        XiSkeletonActor_XiSkeletonActor_release_status_by_tag(XI_PTRP(struct XiSkeletonActor *, self), 0x326c6b21u, arg1, 0u, 0u, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t3 = (*out_edx);
        *out_edx = t3;
        XiSkeletonActor_XiSkeletonActor_release_status_by_tag(XI_PTRP(struct XiSkeletonActor *, self), 0x336c6b21u, arg1, 0u, 0u, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t4 = (*out_edx);
        edx = t4;
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
