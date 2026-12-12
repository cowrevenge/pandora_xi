/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100608b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_dt__Q215YmSchedulerTask33BondageActor_3043ymschdecript_cppFv_100608b0_100608b0.h"
#include "CMoTask_Destructor_100747c0.h"

uint32_t free_dt__Q215YmSchedulerTask33BondageActor_3043ymschdecript_cppFv_100608b0(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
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
    xi_st32(self + (0), (uint32_t)(0x1032bb54u));
    xi_st32(self + (52), (uint32_t)(0x1032bb38u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x1003b6d0u)();
    t2 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t3 = ((uint32_t (*)(void))(uintptr_t)0x1003b6d0u)();
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        t4 = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        t5 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (356))))(t3);
        t6 = machine_edx;
        eax = t5;
        edx = t6;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = ((uint32_t (*)(void))(uintptr_t)0x1003b5c0u)();
    t8 = machine_edx;
    *out_edx = t8;
    t9 = (uint32_t)(uintptr_t)((CMoTask_Destructor((uint32_t)(uintptr_t)(self), eax, edx), 0u));
    t10 = in_ecx;
    t11 = machine_edx;
    if (arg1 & 1u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10028710u)((uint32_t)(uintptr_t)(self));
    }
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
