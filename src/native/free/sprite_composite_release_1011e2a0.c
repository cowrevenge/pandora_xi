/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011e2a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sprite_composite_release_1011e2a0.h"

void sprite_composite_release(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld16(self + (60)) == 0u)
    {
        eax = in_eax;
        goto L_1011e2c6;
    }
    edx = in_edx;
    esi = 0u;
L_1011e2ac: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(self + (32)))) == 0u)
    {
        eax = xi_ld32(self + (32));
    }
    else
    {
        eax = xi_ld32(self + (32));
        ecx = xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(self + (32))));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = ((uint32_t (*)(void))(uintptr_t)0x10120070u)();
        t2 = machine_edx;
        eax = t1;
        edx = t2;
    }
    if ((int32_t)(esi + 1u) < (int32_t)xi_ld16(self + (60)))
    {
        esi = esi + 1u;
        goto L_1011e2ac;
    }
L_1011e2c6: ;
    return;
}
