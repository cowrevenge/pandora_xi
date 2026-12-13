/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10072030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_fn_10072030_10072030.h"
#include "CMoResource_copy_type_from_10071200.h"
#include "YmResourceFile_SetDvdPos_10074140.h"

void YmResource_fn_10072030(struct YmResource *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if ((self->field_0x24) >> 0x1bu & 1u)
    {
        eax = (self->field_0x24) >> 0x1bu;
        edx = in_edx;
    }
    else
    {
        eax = (self->field_0x24) >> 0x1bu;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-8)));
        (YmResourceFile_SetDvdPos(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))), (uint32_t)(uintptr_t)(pnx_sp0 + (-4)), (uint32_t)(uintptr_t)(self), &pnx_callee_edx), 0u);
        if ((int32_t)((self->field_0x24) & 0x7fu) < 97)
        {
            edx = (self->field_0x24) & 0x7fu;
        }
        else
        {
            edx = 4u;
        }
        if (xi_ld32(XI_PTR(unsigned char *, 0x1047cf80u + edx * 4u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x1047cf80u + edx * 4u));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            CMoResource_copy_type_from(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + 4u), (uint32_t)(uintptr_t)(self), edx, edx, &pnx_callee_edx);
            t1 = machine_edx;
            edx = t1;
        }
        t2 = xi_ld32(XI_PTR(unsigned char *, 0x1047cf80u + edx * 4u));
        self->field_0x10 = (void *)(uintptr_t)(t2);
;
        t3 = (self->field_0x14);
        xi_st32(XI_PTR(unsigned char *, 0x1047cf80u + edx * 4u), (uint32_t)(t3));
        self->field_0x2c = (uint32_t)((XI_GLOBAL(uint32_t, 0x1047d124u)));
;
        t4 = (self->field_0x14);
        XI_GLOBAL(uint32_t, 0x1047d124u) = (uint32_t)(t4);
;
        t5 = (self->field_0x24) | 0x8000000u;
        self->field_0x24 = (uint32_t)(t5);
;
        eax = t5;
    }
    *out_edx = edx;
    return;
}
