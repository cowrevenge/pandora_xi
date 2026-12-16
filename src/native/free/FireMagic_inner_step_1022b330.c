/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022b330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FireMagic_inner_step_1022b330.h"
#include "Acter_NoneOfIdsInTable_shared_step_1021e670.h"

void FireMagic_inner_step(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (arg1 >= 0x400u) goto L_1022b3aa;
    if ((XI_GLOBAL(uint32_t, 0x10667a74u)) == 0u) goto L_1022b3aa;
    edi = (XI_GLOBAL(uint32_t, 0x10667a74u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = Acter_NoneOfIdsInTable_shared_step(0x30u);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 != 0u) goto L_1022b3a0;
    ecx = t2;
    edx = t3;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = Acter_NoneOfIdsInTable_shared_step(0xe6u);
    if ((uint8_t)t4 != 0u) goto L_1022b3a0;
    if (arg2 != 0u) goto L_1022b38c;
    xi_st16(XI_PTR(unsigned char *, 0x106671e0u + arg1 * 2u), (uint16_t)((uint16_t)(((arg1 * 0x19u & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, arg1 * 0x64u + edi + 0xdu))) * 0xfu)));
    return;
L_1022b38c: ;
    xi_st16(XI_PTR(unsigned char *, 0x106671e0u + arg1 * 2u), (uint16_t)((uint16_t)(arg2 * 0x3cu)));
    return;
L_1022b3a0: ;
    xi_st16(XI_PTR(unsigned char *, 0x106671e0u + arg1 * 2u), (uint16_t)(0u));
L_1022b3aa: ;
    return;
}
