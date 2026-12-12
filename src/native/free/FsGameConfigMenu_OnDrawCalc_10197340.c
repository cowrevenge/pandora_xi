/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10197340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsGameConfigMenu_OnDrawCalc_10197340.h"

void FsGameConfigMenu_OnDrawCalc(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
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
    uint32_t t5;
    uint32_t t6;
    if (xi_ld8(self + (32)) == 1u)
    {
        edx = (in_edx & 0xffffff00u) | xi_ld8(self + (32));
        goto L_10197353;
    }
    edx = (in_edx & 0xffffff00u) | xi_ld8(self + (32));
    if (xi_ld8(self + (33)) == 1u) goto L_10197353;
    if (xi_ld8(self + (72)) != 1u)
    {
        eax = (in_eax & 0xffffff00u) | 1u;
        goto L_1019736d;
    }
L_10197353: ;
    t1 = (in_eax & 0xffff0000u) | xi_ld16(self + (40));
    t2 = xi_ld32(self + (8));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t3 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10118db0u)(t1, 0u);
    t4 = machine_edx;
    *out_edx = t4;
    t5 = ((uint32_t (*)(void))(uintptr_t)0x101186a0u)();
    t6 = machine_edx;
    eax = t5;
    edx = t6;
L_1019736d: ;
    *out_edx = edx;
    return;
}
