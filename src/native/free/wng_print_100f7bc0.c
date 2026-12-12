/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "wng_print_100f7bc0.h"

uint32_t wng_print(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0x4du, 1u, 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        esi = t1;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = t1;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(esi, 0x20u, 0u);
        t5 = in_ecx;
        t6 = machine_edx;
        xi_st8(XI_PTR(unsigned char *, esi) + (4), (uint8_t)((uint8_t)arg1));
        xi_st8(XI_PTR(unsigned char *, esi) + (6), (uint8_t)((uint8_t)arg3));
        xi_st8(XI_PTR(unsigned char *, esi) + (5), (uint8_t)((uint8_t)arg2));
        xi_st8(XI_PTR(unsigned char *, esi) + (7), (uint8_t)((uint8_t)arg4));
        xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0xffffffffu));
        xi_st8(XI_PTR(unsigned char *, esi) + (12), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi) + (13), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi) + (14), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi) + (15), (uint8_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(0u));
    }
    return esi;
    return eax;
}
