/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fcae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "dptoul_100fcae0.h"
#include "dptoul_inner_step_100fca60.h"
#include "dptoul_inner_step_a_100fca40.h"
#include "dptoul_inner_step_b_100fca20.h"

void dptoul(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    *out_ecx = (uint32_t)(uintptr_t)(self);
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100dbfe0u)(1u, 0xbb8u);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 != 0u)
    {
        ecx = t2;
        edx = t3;
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        *out_eax = t4;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t5 = (dptoul_inner_step_b(XI_CAST(uint32_t *, arg1), t4, 0xbb8u), 0u);
        t6 = machine_edx;
        t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
        *out_ecx = t7;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
        (dptoul_inner_step_a(XI_CAST(uint32_t *, arg1), t7, 0xbb8u), 0u);
        t8 = in_ecx;
        xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0u));
        t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (16784));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-28)));
        (dptoul_inner_step(XI_CAST(uint32_t *, arg1), t9, 0xbb8u), 0u);
    }
    return;
}
