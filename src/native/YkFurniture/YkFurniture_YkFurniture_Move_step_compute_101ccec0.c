/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ccec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkFurniture_YkFurniture_Move_step_compute_101ccec0.h"
#include "YkFurniture_GetXSize_101ceaf0.h"
#include "YkFurniture_GetZSize_101ceb40.h"
#include "YkFurniture_YkFurniture_compute_101cce60.h"

void YkFurniture_YkFurniture_Move_step_compute(struct YkFurniture *self, uint32_t arg1, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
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
    t1 = (uint32_t)(int8_t)(uintptr_t)(self->field_0x6);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t2 = (YkFurniture_YkFurniture_compute(t1, &pnx_callee_eax), 0u);
    t3 = machine_edx;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) >= (int32_t)xi_ld8(XI_PTR(unsigned char *, t2) + (0)))
    {
        edx = t3;
        esi = t2;
    }
    else
    {
        eax = xi_ld8(XI_PTR(unsigned char *, t2) + (0));
        edx = t3;
        esi = t2;
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(eax));
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) < (int32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (2)))
    {
        eax = xi_ld8(XI_PTR(unsigned char *, esi) + (2));
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(eax));
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t4 = (YkFurniture_GetXSize((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u);
    t5 = machine_edx;
    if ((int32_t)(t4 + xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) < (int32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        edx = t5;
    }
    else
    {
        edx = t5;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t6 = (YkFurniture_GetXSize((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u);
        t7 = xi_ld8(XI_PTR(unsigned char *, esi) + (1)) - t6;
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t7));
        edx = t7;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t8 = (YkFurniture_GetZSize((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u);
    t9 = machine_edx;
    if ((int32_t)(t8 + xi_ld32(XI_PTR(unsigned char *, arg3) + (0))) >= (int32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (3)))
    {
        edx = t9;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t10 = (YkFurniture_GetZSize((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u);
        t11 = xi_ld8(XI_PTR(unsigned char *, esi) + (3)) - t10;
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t11));
    }
    return;
}
