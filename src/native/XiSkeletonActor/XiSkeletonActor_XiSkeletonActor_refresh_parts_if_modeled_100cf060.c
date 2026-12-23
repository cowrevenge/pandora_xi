/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cf060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_refresh_parts_if_modeled_100cf060.h"
#include "XiSkeletonActor_XiSkeletonActor_refresh_part_visibility_100cf0b0.h"
#include "XiSkeletonActor_XiSkeletonActor_release_status_by_tag_100cef00.h"

uint32_t XiSkeletonActor_XiSkeletonActor_refresh_parts_if_modeled(struct XiSkeletonActor *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((self->field_0xb2) == 0u) goto L_100cf079;
    *out_eax = arg1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (XiSkeletonActor_XiSkeletonActor_refresh_part_visibility(XI_PTRP(struct XiSkeletonActor *, self), arg1, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    return (t1 & 0xffffff00u) | 1u;
L_100cf079: ;
    if ((int8_t)(uintptr_t)(self->field_0x840) >= 0)
    {
        eax = (self->field_0x840);
        goto L_100cf088;
    }
    eax = (self->field_0x840);
    return eax & 0xffffff00u;
L_100cf088: ;
    t3 = (eax & 0xffffff00u) | (uint8_t)(eax | 0x80u);
    self->field_0x840 = (uint32_t)(t3);
;
    *out_edx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = XiSkeletonActor_XiSkeletonActor_release_status_by_tag(XI_PTRP(struct XiSkeletonActor *, self), 0x3f6e6921u, arg1, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
    return eax;
}
