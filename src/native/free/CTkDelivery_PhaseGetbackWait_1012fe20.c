/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012fe20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_PhaseGetbackWait_1012fe20.h"
#include "CTkDelivery_commonTimeOutCheck_10130150.h"

void CTkDelivery_PhaseGetbackWait(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224)) & 0x4000000u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224));
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224));
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        xi_st32(XI_PTR(unsigned char *, edx) + (182224), (uint32_t)(eax & 0xfbffffffu));
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182216)) != 0xau)
        {
            eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            t1 = xi_ld32(self + (8));
            xi_st32(self + (448), (uint32_t)(0xffffffffu));
            xi_st32(self + (444), (uint32_t)(0xffffffffu));
            xi_st8(XI_PTR(unsigned char *, t1) + (93), (uint8_t)(0u));
            t2 = xi_ld16(self + (440));
            xi_st16(self + (436), (uint16_t)((uint16_t)t2));
            xi_st16(self + (440), (uint16_t)(0x18u));
            eax = t2 | 0xffff0000u;
            edx = t1;
        }
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    CTkDelivery_commonTimeOutCheck((unsigned char *)(uintptr_t)(uintptr_t)(self)); return;
    return;
}
