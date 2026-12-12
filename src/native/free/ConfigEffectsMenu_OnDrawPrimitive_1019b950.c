/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019b950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConfigEffectsMenu_OnDrawPrimitive_1019b950.h"

void ConfigEffectsMenu_OnDrawPrimitive(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = xi_ld32(self + (32));
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10196a20u)(t1, 1u, 2u);
    t3 = machine_edx;
    t4 = xi_ld32(self + (36));
    t5 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10196a20u)(t4, 3u, 4u);
    t6 = xi_ld32(self + (40));
    *out_edx = t6;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10196a20u)(t6, 6u, 5u);
    t7 = machine_edx;
    t8 = xi_ld32(self + (44));
    *out_eax = t8;
    *out_edx = t7;
    t9 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10196a20u)(t8, 7u, 8u);
    t10 = machine_edx;
    t11 = xi_ld32(self + (48));
    t12 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10196a20u)(t11, 0xau, 9u);
    t13 = xi_ld32(self + (52));
    *out_edx = t13;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10196a20u)(t13, 0xcu, 0xbu);
    t14 = machine_edx;
    t15 = xi_ld32(self + (56));
    *out_eax = t15;
    *out_edx = t14;
    t16 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10196a20u)(t15, 0xdu, 0xeu);
    t17 = machine_edx;
    *out_edx = t17;
    return;
}
