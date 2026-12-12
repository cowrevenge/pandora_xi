/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10071060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_fn_10071060_10071060.h"
#include "YmResourceFile_SubRef_100741e0.h"
#include "YmResource_YmResource_get_root_ref_count_10071f80.h"

uint32_t YmResource_fn_10071060(struct YmResource *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    t1 = ((uint32_t)(uintptr_t)self->field_0x0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = YmResourceFile_SubRef(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))), t1, &pnx_callee_edx);
    t3 = machine_edx;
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = (YmResource_YmResource_get_root_ref_count(eax, eax, edx, &pnx_callee_eax), 0u);
    t5 = machine_edx;
    *out_edx = t5;
    return (t4 & 0xffffff00u) | t4 == 0u;
    return eax;
}
