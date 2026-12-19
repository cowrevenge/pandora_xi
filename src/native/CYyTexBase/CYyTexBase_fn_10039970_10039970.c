/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10039970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyTexBase_fn_10039970_10039970.h"
#include "CYyTexBase_ctor_100398d0.h"
#include "TexMgr_GetField8_wrapper_b_1003ac40.h"
#include "TexObj_wraps_GetField8_1003ab10.h"

void CYyTexBase_fn_10039970(struct CYyTexBase *self, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    self->field_0x0 = (void *)(uintptr_t)(0x1032aa68u);
;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (TexObj_wraps_GetField8((XI_GLOBAL(uint32_t, 0x1047b970u)), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
    }
    else
    {
        eax = t1;
        t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (56));
        t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t3));
        if ((self->field_0x40) == 0u)
        {
            ecx = t4;
            edx = t3;
        }
        else
        {
            eax = (self->field_0x40);
            edx = t3;
            *out_edx = edx;
            t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(eax));
            t6 = (*out_ecx);
            t7 = (*out_edx);
            self->field_0x40 = (uint32_t)(0u);
;
            ecx = t6;
            edx = t7;
        }
        if (((uint32_t)(uintptr_t)self->field_0x44) != 0u)
        {
            eax = ((uint32_t)(uintptr_t)self->field_0x44);
            *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
            t9 = (*out_edx);
            self->field_0x44 = (void *)(uintptr_t)(0u);
;
            edx = t9;
        }
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t10 = TexMgr_GetField8_wrapper_b(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b970u))), (uint32_t *)(uintptr_t)(out_ecx));
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t11;
    CYyTexBase_ctor(XI_PTRP(uint32_t *, self)); return;
    return;
}
