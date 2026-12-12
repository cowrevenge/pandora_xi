/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10157b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_ReleaseActor_10157b10.h"
#include "CTkInputCtrl_ClearTarget_101590a0.h"

void CTkInputCtrl_ReleaseActor(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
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
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10159940u)(arg1);
    t2 = machine_edx;
    *out_edx = t2;
    t3 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10159940u)(arg1);
    t4 = machine_edx;
    if ((uint8_t)t3 == 1u)
    {
        eax = t3;
        edx = t4;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        (CTkInputCtrl_ClearTarget((uint32_t)(uintptr_t)(self), eax, machine_edx), 0u);
    }
    return;
}
