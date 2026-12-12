/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a2aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x04B_fragments_100a2aa0.h"

void send_0x04B_fragments(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0x4bu, 1u, 0u);
    t2 = in_ecx;
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t1;
        t3 = xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
        xi_st8(XI_PTR(unsigned char *, edx) + (5), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, edx) + (4), (uint8_t)((uint8_t)t3));
        xi_st8(XI_PTR(unsigned char *, edx) + (6), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (1))));
        xi_st8(XI_PTR(unsigned char *, edx) + (7), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (2))));
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
        xi_st32(XI_PTR(unsigned char *, edx) + (8), (uint32_t)(t4));
        t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
        xi_st32(XI_PTR(unsigned char *, edx) + (12), (uint32_t)(t5));
        t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
        xi_st32(XI_PTR(unsigned char *, edx) + (16), (uint32_t)(t6));
        t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        xi_st32(XI_PTR(unsigned char *, edx) + (20), (uint32_t)(t7));
        edi = edx + 0x18u;
        eax = 0u;
        ecx = 0x3bu;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t8 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(edx, 0x18u, 0u);
        t9 = in_ecx;
        t10 = in_edx;
        t11 = xi_ld8(XI_PTR(unsigned char *, arg1) + (3));
        xi_st8(XI_PTR(unsigned char *, arg1) + (3), (uint8_t)((uint8_t)(t11 - 1u)));
        *out_eax = (t8 & 0xffffff00u) | (uint8_t)(t11 - 1u);
        t12 = ((uint32_t (*)(void))(uintptr_t)0x100dc080u)();
        xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t12));
        xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
    }
    return;
}
