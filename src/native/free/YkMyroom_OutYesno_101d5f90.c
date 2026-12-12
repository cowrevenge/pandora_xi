/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d5f90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_OutYesno_101d5f90.h"

void YkMyroom_OutYesno(uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((uint8_t)arg2 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
    }
    else
    {
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101cc0d0u)(4u, 0u);
        t2 = machine_edx;
        if ((uint8_t)t1 == 0u)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            edx = t2;
            if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106631d4u))) + (56)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106631d4u))) + (56));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106631d4u))) + (56));
                xi_st32(XI_PTR(unsigned char *, eax) + (2176), (uint32_t)(0x101d5f70u));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                t3 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100ad1e0u)(0u);
                t4 = machine_edx;
                eax = t3;
                edx = t4;
            }
            XI_GLOBAL(uint32_t, 0x106631d0u) = (uint8_t)(1u);
;
            XI_GLOBAL(uint32_t, 0x106218e6u) = (uint8_t)(1u);
;
            XI_GLOBAL(uint32_t, 0x10482f18u) = (uint8_t)(1u);
;
            eax = (eax & 0xffffff00u) | 1u;
        }
    }
    *out_edx = edx;
    return;
}
