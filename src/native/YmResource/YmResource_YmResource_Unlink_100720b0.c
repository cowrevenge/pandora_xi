/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100720b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_YmResource_Unlink_100720b0.h"
#include "GeneratorClone_SetDwordAndCopyOut_10052870.h"
#include "YmResource_GetPrev_10071fd0.h"

void YmResource_YmResource_Unlink(struct YmResource *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if (!((self->field_0x24) >> 0x1bu & 1u))
    {
        eax = (self->field_0x24) >> 0x1bu;
        edx = in_edx;
        edi = in_edi;
    }
    else
    {
        xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-12)));
        t1 = YmResource_GetPrev(XI_PTRP(unsigned char *, self), &pnx_callee_edx);
        t2 = machine_edx;
        if (t1 == 0u)
        {
            t4 = (self->field_0x2c);
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t4));
            xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
            eax = t4;
            ecx = 0x1047d124u;
            edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
            loc_10 = t4;
        }
        else
        {
            eax = t1;
            edx = t2;
            t3 = (self->field_0x2c);
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t3));
            xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
            ecx = eax + 0x2cu;
            loc_10 = t3;
        }
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        (GeneratorClone_SetDwordAndCopyOut(XI_CAST(uint32_t *, ecx), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), loc_10), 0u);
        t5 = machine_edx;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        *out_edx = t5;
        (GeneratorClone_SetDwordAndCopyOut(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x2cu), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), 0u), 0u);
        t6 = machine_edx;
        if ((self->field_0xc) == 0u)
        {
            edi = xi_ld32(pnx_sp0 + (-12));
        }
        else
        {
            eax = (self->field_0xc);
            edx = t6;
            edi = xi_ld32(pnx_sp0 + (-12));
            t7 = ((uint32_t)(uintptr_t)self->field_0x10);
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t7));
            xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
            (GeneratorClone_SetDwordAndCopyOut(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + 0x10u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), t7), 0u);
        }
        if (((uint32_t)(uintptr_t)self->field_0x10) != 0u)
        {
            eax = ((uint32_t)(uintptr_t)self->field_0x10);
            t8 = (self->field_0xc);
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (12), (uint32_t)(t8));
        }
        if ((int32_t)((self->field_0x24) & 0x7fu) < 97)
        {
            eax = (self->field_0x24) & 0x7fu;
        }
        else
        {
            eax = 4u;
        }
        if (xi_ld32(XI_PTR(unsigned char *, 0x1047cf80u + eax * 4u)) != (self->field_0x14))
        {
            edx = xi_ld32(XI_PTR(unsigned char *, 0x1047cf80u + eax * 4u));
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, 0x1047cf80u + eax * 4u));
            t9 = ((uint32_t)(uintptr_t)self->field_0x10);
            xi_st32(XI_PTR(unsigned char *, 0x1047cf80u + eax * 4u), (uint32_t)(t9));
        }
        if (((uint32_t)(uintptr_t)self->field_0x4) != 0u)
        {
            eax = ((uint32_t)(uintptr_t)self->field_0x4);
            t10 = (self->field_0x8);
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8), (uint32_t)(t10));
        }
        if ((self->field_0x8) == 0u)
        {
            eax = (self->field_0x8);
        }
        else
        {
            eax = (self->field_0x8);
            t11 = ((uint32_t)(uintptr_t)self->field_0x4);
            t12 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            xi_st32(XI_PTR(unsigned char *, t12) + (4), (uint32_t)(t11));
            edx = t12;
        }
        self->field_0x24 = (uint32_t)((self->field_0x24) & 0xf7ffffffu);
;
    }
    *out_edi = edi;
    *out_edx = edx;
    return;
}
