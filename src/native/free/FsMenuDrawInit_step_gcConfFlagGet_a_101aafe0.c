/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101aafe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMenuDrawInit_step_gcConfFlagGet_a_101aafe0.h"

void FsMenuDrawInit_step_gcConfFlagGet_a(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-12), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100e47c0u)(0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 != 1u)
    {
        ecx = t2;
        edx = t3;
        xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t4 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100e47a0u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)));
        t5 = in_ecx;
        t6 = machine_edx;
        if ((uint8_t)t4 != 0u)
        {
            ecx = t5;
            edx = t6;
            if (xi_ld32(pnx_sp0 + (-4)) != 0u)
            {
                eax = xi_ld32(pnx_sp0 + (-4));
                xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (0)) | 4u));
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                t7 = ((uint32_t (*)(void))(uintptr_t)0x100e4610u)();
                t8 = in_ecx;
                t9 = machine_edx;
                if ((uint8_t)t7 == 0u)
                {
                    eax = t7;
                    ecx = t8;
                    edx = t9;
                    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x1037ab38u));
                    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
                    ((uint32_t (*)(void))(uintptr_t)0x10017d30u)();
                }
            }
        }
    }
    return;
}
