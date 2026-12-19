/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10253480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiInfo_End_shared_step_10253480.h"
#include "operator_delete_10311bf0.h"

void XiInfo_End_shared_step(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((int32_t)arg1 <= 3)
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, 0x10389d14u + arg1 * 0x14u));
        xi_st8(XI_PTR(unsigned char *, 0x10389d0du + arg1 * 0x14u), (uint8_t)(0u));
        if (t1 == 0u)
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
        }
        else
        {
            eax = t1;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
            operator_delete(eax, in_eax);
            t2 = (*out_ecx);
            t3 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, 0x10389d14u + arg1 * 0x14u), (uint32_t)(0u));
            ecx = t2;
            edx = t3;
        }
        if (xi_ld32(XI_PTR(unsigned char *, 0x10389d18u + arg1 * 0x14u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10389d18u + arg1 * 0x14u));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            operator_delete(eax, in_eax);
            xi_st32(XI_PTR(unsigned char *, 0x10389d18u + arg1 * 0x14u), (uint32_t)(0u));
        }
    }
    return;
}
