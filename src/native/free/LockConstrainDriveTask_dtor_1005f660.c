/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005f660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LockConstrainDriveTask_dtor_1005f660.h"
#include "CMoTask_Destructor_100747c0.h"

uint32_t LockConstrainDriveTask_dtor(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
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
    xi_st32(self + (0), (uint32_t)(0x1032ba34u));
    xi_st32(self + (52), (uint32_t)(0x1032ba18u));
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
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t3 = ((uint32_t (*)(void))(uintptr_t)0x1003b6d0u)();
        t4 = machine_edx;
        t5 = xi_ld32(XI_PTR(unsigned char *, t3) + (2112)) & 0xfffffffdu;
        xi_st32(XI_PTR(unsigned char *, t3) + (2112), (uint32_t)(t5));
        eax = t3;
        edx = t4;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = ((uint32_t (*)(void))(uintptr_t)0x1003b5c0u)();
    t7 = machine_edx;
    *out_edx = t7;
    t8 = (uint32_t)(uintptr_t)((CMoTask_Destructor((uint32_t)(uintptr_t)(self), eax, edx), 0u));
    t9 = in_ecx;
    t10 = machine_edx;
    if (arg1 & 1u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10028710u)((uint32_t)(uintptr_t)(self));
    }
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
