/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012fe20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_PhaseGetbackWait_1012fe20.h"
#include "CTkDelivery_commonTimeOutCheck_10130150.h"

void CTkDelivery_PhaseGetbackWait(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c7d0u)) & 0x4000000u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c7d0u));
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c7d0u));
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        xi_st32(XI_PTR(unsigned char *, edx + 0x2c7d0u), (uint32_t)(eax & 0xfbffffffu));
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c7c8u)) != 0xau)
        {
            eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c0u), (uint32_t)(0xffffffffu));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1bcu), (uint32_t)(0xffffffffu));
            xi_st8(XI_PTR(unsigned char *, t1 + 0x5du), (uint8_t)(0u));
            t2 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b8u));
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u), (uint16_t)((uint16_t)t2));
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b8u), (uint16_t)(0x18u));
            eax = t2 | 0xffff0000u;
            edx = t1;
        }
    }
    *out_edx = edx;
    CTkDelivery_commonTimeOutCheck(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)));
    return;
}
