/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014d6b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_PhaseRejectWait_1014d6b0.h"
#include "CTkPost_commonTimeOutCheck_1014d910.h"

void CTkPost_PhaseRejectWait(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;

    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c7d0u)) & 0x4000000u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c7d0u));
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c7d0u));
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        if (xi_ld32(XI_PTR(unsigned char *, edx + 0x2c7c8u)) == 9u)
        {
            xi_st32(XI_PTR(unsigned char *, edx + 0x2c7d0u), (uint32_t)(eax & 0xfbffffffu));
            if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c7ccu)) == 2u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
                t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(0xffffffffu));
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(0xffffffffu));
                xi_st8(XI_PTR(unsigned char *, t1 + 0x5du), (uint8_t)(0u));
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(5u));
                eax = 0xffffffffu;
                edx = t1;
            }
        }
    }
    *out_edx = edx;
    CTkPost_commonTimeOutCheck(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)));
    return;
}
