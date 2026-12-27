/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10071060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_fn_10071060_10071060.h"
#include "YmResourceFile_SubRef_100741e0.h"
#include "YmResource_YmResource_get_root_ref_count_10071f80.h"

uint32_t YmResource_fn_10071060(struct YmResource *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    t1 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = YmResourceFile_SubRef(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))), t1, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if ((uint8_t)t2 != 0u)
    {
        edx = t3;
        goto L_10071077;
    }
    eax = t2;
    edx = t3;
    *out_edx = edx;
    return eax;
L_10071077: ;
    if (((uint32_t)(uintptr_t)self->field_0x0) != 0u)
    {
        eax = ((uint32_t)(uintptr_t)self->field_0x0);
        goto L_10071081;
    }
    eax = ((uint32_t)(uintptr_t)self->field_0x0);
    *out_edx = edx;
    return eax & 0xffffff00u;
L_10071081: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_1007108b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1007108b: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (YmResource_YmResource_get_root_ref_count(&pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t5 = (*out_edx);
    *out_edx = t5;
    return (t4 & 0xffffff00u) | t4 == 0u;
    return eax;
}
