/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005f3f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LockColorDriveTask_dtor_1005f3f0.h"
#include "CMoTask_Destructor_100747c0.h"

uint32_t LockColorDriveTask_dtor(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld8(self + (120));
    xi_st32(self + (0), (uint32_t)(0x1032b9ecu));
    xi_st32(self + (52), (uint32_t)(0x1032b9d0u));
    if ((uint8_t)t1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | t1;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t2 = ((uint32_t (*)(void))(uintptr_t)0x1003b6d0u)();
        t3 = machine_edx;
        if (t2 == 0u)
        {
            eax = t2;
            edx = t3;
        }
        else
        {
            edx = t3;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t4 = ((uint32_t (*)(void))(uintptr_t)0x1003b6d0u)();
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
            t5 = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
            t6 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (48))))(t4, 0x80808080u);
            t7 = machine_edx;
            eax = t6;
            edx = t7;
        }
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t8 = ((uint32_t (*)(void))(uintptr_t)0x1003b5c0u)();
    t9 = machine_edx;
    t10 = (uint32_t)(uintptr_t)((CMoTask_Destructor((uint32_t)(uintptr_t)(self), eax, t9), 0u));
    t11 = in_ecx;
    t12 = machine_edx;
    if (arg1 & 1u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10028710u)((uint32_t)(uintptr_t)(self));
    }
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
