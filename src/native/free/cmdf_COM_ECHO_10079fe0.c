/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10079fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_ECHO_10079fe0.h"

uint32_t cmdf_COM_ECHO(unsigned char *self, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    if ((XI_GLOBAL(uint32_t, 0x1047d44cu)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047d44cu));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
        xi_st8(pnx_sp0 + (-3), (uint8_t)(0u));
        xi_st8(pnx_sp0 + (-2), (uint8_t)(0u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
        t1 = (XI_GLOBAL(uint32_t, 0x10578158u));
        xi_st8(pnx_sp0 + (-4), (uint8_t)(0xceu));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10127c00u)(eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-4)), 0u, 1u, 0u);
        t2 = machine_edx;
        edx = t2;
    }
    *out_edx = edx;
    return arg3;
    return eax;
}
