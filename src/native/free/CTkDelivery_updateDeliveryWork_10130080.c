/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10130080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_updateDeliveryWork_10130080.h"

void CTkDelivery_updateDeliveryWork(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t eax;

    if ((int32_t)param_2 < 0) goto L_101300f9;
    if ((int32_t)param_2 >= 8) goto L_101300f9;
    if (xi_ld32(XI_PTR(unsigned char *, param_2 * 0x48u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c7d8u)) - 1u > 0xfu) goto L_101300f9;
    edx = param_2 * 0x48u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c7d8u;
    esi = xi_ld32(XI_PTR(unsigned char *, param_2 * 0x48u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c7d8u)) - 1u;
    switch (esi)
    {
    case 0: case 1: case 2: case 3: case 4: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: goto L_101300c1;
    case 5: case 6: goto L_101300f9;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_101300c1: ;
    xi_st8(XI_PTR(unsigned char *, param_2 * 0x34u + param_1 + 0x14u), (uint8_t)(0u));
    t2 = xi_ld32(XI_PTR(unsigned char *, edx));
    xi_st32(XI_PTR(unsigned char *, param_2 * 0x34u + param_1 + 0x18u), (uint32_t)(t2));
    xi_st16(XI_PTR(unsigned char *, param_2 * 0x34u + param_1 + 0x1cu), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, edx + 0x20u))));
    t3 = xi_ld32(XI_PTR(unsigned char *, edx + 0x28u));
    xi_st32(XI_PTR(unsigned char *, param_2 * 0x34u + param_1 + 0x20u), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, edx + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, param_2 * 0x34u + param_1 + 0x24u), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, edx + 4u));
    xi_st32(XI_PTR(unsigned char *, param_2 * 0x34u + param_1 + 0x28u), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, edx + 8u));
    xi_st32(XI_PTR(unsigned char *, param_2 * 0x34u + param_1 + 0x2cu), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, edx + 0xcu));
    xi_st32(XI_PTR(unsigned char *, param_2 * 0x34u + param_1 + 0x30u), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, edx + 0x10u));
    xi_st32(XI_PTR(unsigned char *, param_2 * 0x34u + param_1 + 0x34u), (uint32_t)(t8));
L_101300f9: ;
    return;
}
