/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10207490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlnt_YkWndItemCtrlPlnt_set_plant_target_10207490.h"
#include "YkMyroom_SetTarget_101d3880.h"
#include "YkWndItem_GetCurData_101f1120.h"

void YkWndItemCtrlPlnt_YkWndItemCtrlPlnt_set_plant_target(struct YkWndItemCtrlPlnt *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint8_t)arg1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        edx = in_edx;
    }
    else
    {
        if ((self->field_0xc) != 0u)
        {
            eax = (self->field_0xc);
            edx = in_edx;
        }
        else
        {
            *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
            *out_edx = in_edx;
            t1 = ((uint32_t)(uintptr_t)self->field_0x0);
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
            t3 = (*out_edx);
            *out_edx = t3;
            t4 = (XI_GLOBAL(uint32_t, 0x10663740u));
            t5 = YkWndItem_GetCurData(XI_CAST(unsigned char *, t4));
            t6 = (*out_ecx);
            t7 = (*out_edx);
            self->field_0xc = (uint32_t)(t5);
;
            if (t5 == 0u)
            {
                eax = t5;
                edx = t7;
            }
            else
            {
                eax = t5;
                ecx = t6;
                edx = t7;
                edi = t2;
                t8 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (2));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
                t9 = (YkMyroom_SetTarget(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106631d4u))), t8, edi, edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t10 = (*out_edx);
                eax = t9;
                edx = t10;
            }
            self->field_0x8 = (uint8_t)(1u);
;
        }
    }
    *out_edx = edx;
    return;
}
