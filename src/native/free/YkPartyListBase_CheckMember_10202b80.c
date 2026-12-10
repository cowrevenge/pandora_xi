/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10202b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkPartyListBase_CheckMember_10202b80.h"

void YkPartyListBase_CheckMember(uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebx)
{
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    if (xi_ld8(XI_PTR(unsigned char *, 0x106643a0u + arg1)) == 0xfu)
    {
        xi_st8(XI_PTR(unsigned char *, 0x106643a0u + arg1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2) + (52)) & 3u));
    }
    t1 = arg1 * 6u + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, 0x106643a3u + arg1));
    t2 = xi_ld8(XI_PTR(unsigned char *, 0x106643a3u + arg1));
    xi_st32(XI_PTR(unsigned char *, 0x10663ad8u + t1 * 0x7cu), (uint32_t)(0x10664390u));
    esi = arg2;
    edi = 0x10663adcu + t1 * 0x7cu;
    ecx = 0x1cu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x10663b4cu + t1 * 0x7cu));
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x10663af0u + t1 * 0x7cu));
    xi_st8(XI_PTR(unsigned char *, 0x10663b52u + t1 * 0x7cu), (uint8_t)(1u));
    if (t4 == t3)
    {
        eax = 0x10663ad8u + t1 * 0x7cu;
        ebx = (in_ebx & 0xffffff00u) | t2;
    }
    else
    {
        eax = 0x10663ad8u + t1 * 0x7cu;
        ecx = t3;
        ebx = (in_ebx & 0xffffff00u) | t2;
        esi = t4;
        xi_st32(XI_PTR(unsigned char *, eax) + (116), (uint32_t)(esi));
        xi_st8(XI_PTR(unsigned char *, eax) + (120), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, eax) + (121), (uint8_t)(0u));
    }
    xi_st8(XI_PTR(unsigned char *, 0x106643a3u + arg1), (uint8_t)((uint8_t)((uint8_t)ebx + 1u)));
    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (52)) & 8u) != 0u)
    {
        t5 = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
        XI_GLOBAL(uint32_t, 0x10664390u) = (uint32_t)(t5);
;
    }
    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (52)) & 4u) != 0u)
    {
        t6 = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
        xi_st32(XI_PTR(unsigned char *, 0x10664394u + arg1 * 4u), (uint32_t)(t6));
    }
    return;
}
