/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b84e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKButtons_FsCSKButtons_OnDestroy_101b84e0.h"

uint32_t FsCSKButtons_FsCSKButtons_OnDestroy(uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    t1 = (XI_GLOBAL(uint32_t, 0x1062193cu));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    *out_eax = 0u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-16), xi_ld32(pnx_sp0 + (-8)));
    t2 = ((uint32_t (*)(void))(uintptr_t)0x1011ba40u)();
    t3 = machine_edx;
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_101b8529;
    }
    edx = t3;
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)((uint32_t)(uintptr_t)(pnx_sp0 + (-8)));
    t4 = machine_edx;
    *out_edx = t4;
    return (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-2)) - 0x9du;
L_101b8529: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = ((uint32_t (*)(void))(uintptr_t)0x1011ba40u)();
    t6 = machine_edx;
    if ((uint8_t)t5 == 0u)
    {
        edx = t6;
        goto L_101b8558;
    }
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)((uint32_t)(uintptr_t)(pnx_sp0 + (-8)));
    t7 = machine_edx;
    *out_edx = t7;
    return (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-2)) - 0x9du;
L_101b8558: ;
    *out_edx = edx;
    return 0x114u;
    return eax;
}
