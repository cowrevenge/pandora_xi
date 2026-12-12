/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10271d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_SelectEntry_10271d90.h"

void StAvatar_SelectEntry(uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x1099b128u)) != 0xdu)
    {
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        ((uint32_t (*)(void))(uintptr_t)0x10271d20u)();
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x103b1c30u + arg1 * 0x24u));
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x103b1c2cu + arg1 * 0x24u));
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x103b1c28u + arg1 * 0x24u));
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x103b1c24u + arg1 * 0x24u));
    t5 = xi_ld32(XI_PTR(unsigned char *, 0x103b1c20u + arg1 * 0x24u));
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x103b1c1cu + arg1 * 0x24u));
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x103b1c18u + arg1 * 0x24u));
    t8 = xi_ld32(XI_PTR(unsigned char *, 0x103b1c14u + arg1 * 0x24u));
    t9 = xi_ld32(XI_PTR(unsigned char *, 0x103b1c10u + arg1 * 0x24u));
    *out_ecx = t7;
    *out_edx = t8;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10271cc0u)(t9, t8, t7, t6, t5, t4, t3, t2, t1);
    t10 = in_ecx;
    t11 = in_edx;
    if (((XI_GLOBAL(uint32_t, 0x1099b0d8u)) >> 8u & 2u) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099b0d8u));
        ecx = t10;
        edx = t11;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t12 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10271300u)(0u, 0u, 0u, 0u, 1u);
        t13 = in_ecx;
        t14 = in_edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-24)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10271300u)(0u, 0u, 0u, 0u, 1u);
    }
    XI_GLOBAL(uint32_t, 0x1099b128u) = (uint32_t)(arg1);
;
    return;
}
