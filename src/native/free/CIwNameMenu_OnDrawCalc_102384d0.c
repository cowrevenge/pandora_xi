/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102384d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwNameMenu_OnDrawCalc_102384d0.h"
#include "FsKeyboard_just_10124070.h"

void CIwNameMenu_OnDrawCalc(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((uint8_t)arg1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        edx = in_edx;
    }
    else
    {
        *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = (FsKeyboard_just(0x104e1c40u, 0x4eu, &pnx_callee_eax), 0u);
        t2 = machine_edx;
        if ((uint8_t)t1 == 0u)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            edx = t2;
            *out_eax = xi_ld32(self + (0));
            *out_edx = edx;
            t3 = xi_ld32(self + (0));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (24))))((uint32_t)(uintptr_t)(self), 0xcu, 0u));
            t5 = machine_edx;
            eax = t4;
            edx = t5;
        }
    }
    *out_edx = edx;
    return;
}
