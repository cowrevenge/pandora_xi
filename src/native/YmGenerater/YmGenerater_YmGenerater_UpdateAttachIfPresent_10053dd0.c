/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10053dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_YmGenerater_UpdateAttachIfPresent_10053dd0.h"

void YmGenerater_YmGenerater_UpdateAttachIfPresent(struct YmGenerater *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (arg1 != 0u)
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100492b0u)(0x11u);
        t2 = machine_edx;
        if (t1 != 0u)
        {
            eax = t1;
            edx = t2;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10053c80u)(eax, arg1);
        }
    }
    return;
}
