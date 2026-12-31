/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cf180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_is_in_cutscene_state_100cf180.h"
#include "XiAtelBuff_fn_100956c0_100956c0.h"
#include "XiSkeletonActor_XiSkeletonActor_part_flag_allows_draw_100d6060.h"
#include "XiSkeletonActor_XiSkeletonActor_part_flag_is_set_100d61f0.h"

uint32_t XiSkeletonActor_XiSkeletonActor_is_in_cutscene_state(struct XiSkeletonActor *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;

    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((self->field_0x70) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_100cf19c;
    }
    ecx = (self->field_0x70);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (XiAtelBuff_fn_100956c0(ecx, XI_CAST(uint32_t *, 0xffu), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100cf19c;
    }
    eax = t1;
    edx = t2;
    eax = (eax & 0xffffff00u) | 1u;
L_100cf19e: ;
    if ((uint8_t)eax == 0u) goto L_100cf1b1;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (XiSkeletonActor_XiSkeletonActor_part_flag_allows_draw(XI_CAST(uint32_t *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return (t3 & 0xffffff00u) | 1u;
L_100cf19c: ;
    eax = eax & 0xffffff00u;
    goto L_100cf19e;
L_100cf1b1: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (XiSkeletonActor_XiSkeletonActor_part_flag_is_set(XI_CAST(uint32_t *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return (t4 & 0xffffff00u) | 1u;
    return eax;
}
