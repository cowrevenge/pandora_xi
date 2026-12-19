/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10062830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AfterimageTask_SetCaster_10062830.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"

void AfterimageTask_SetCaster(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = pnx_gcall(0x1003b6d0u, 0x0u, 0u, 0u, 0u, 0u);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        edx = t2;
    }
    else
    {
        edx = t2;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t3 = pnx_gcall(0x1003b6d0u, 0x0u, 0u, 0u, 0u, 0u);
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        t4 = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (364))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t3));
        t5 = machine_edx;
        edx = t5;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (CMoAttachments_SetCaster((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x34u), arg1, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t6 = machine_edx;
    *out_edx = t6;
    t7 = pnx_gcall(0x1003b6d0u, 0x0u, 0u, 0u, 0u, 0u);
    t8 = machine_edx;
    if (t7 == 0u)
    {
        edx = t8;
    }
    else
    {
        edx = t8;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t9 = pnx_gcall(0x1003b6d0u, 0x0u, 0u, 0u, 0u, 0u);
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
        t10 = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (360))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t9));
        t11 = machine_edx;
        edx = t11;
    }
    *out_edx = edx;
    return;
}
