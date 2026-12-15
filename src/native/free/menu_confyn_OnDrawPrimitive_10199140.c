/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10199140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_confyn_OnDrawPrimitive_10199140.h"
#include "TargetMenu_SetText_10150ce0.h"

void menu_confyn_OnDrawPrimitive(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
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
    if ((int32_t)xi_ld32(self + (20)) >= 2)
    {
        eax = xi_ld32(self + (20));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (20));
        t1 = xi_ld32(XI_PTR(unsigned char *, 0x10336a2cu + eax * 4u));
        *out_eax = t1;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t2 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xdu, t1);
        t3 = machine_edx;
        *out_edx = t3;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
        t4 = (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), t2, 0u, eax, edx, 0u, edx, &pnx_callee_edx), 0u);
        t5 = machine_edx;
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    return;
}
