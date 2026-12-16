/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019bb40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConfigEffectsMenu_do_TestBit_1019bb40.h"
#include "TextInputFiles_TestBit_101938d0.h"

void ConfigEffectsMenu_do_TestBit(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg1 - 0x99u > 0x2au) goto L_1019bbc0;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1019bbc4u + xi_ld8(XI_PTR(unsigned char *, 0x1019bbe0u + arg1 - 0x99u)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1019bb60u: goto L_1019bb60;
    case 0x1019bb6bu: goto L_1019bb6b;
    case 0x1019bb76u: goto L_1019bb76;
    case 0x1019bb81u: goto L_1019bb81;
    case 0x1019bb8cu: goto L_1019bb8c;
    case 0x1019bb97u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x1019bbe0u + arg1 - 0x99u)); goto L_1019bb97;
    case 0x1019bbc0u: goto L_1019bbc0;
    default: XI_TRAP(0x1019bb59u, "switch");
    }
    return;
L_1019bb60: ;
    xi_st32(self + (32), (uint32_t)(arg2));
    return;
L_1019bb6b: ;
    xi_st32(self + (36), (uint32_t)(arg2));
    return;
L_1019bb76: ;
    xi_st32(self + (40), (uint32_t)(arg2));
    return;
L_1019bb81: ;
    xi_st32(self + (48), (uint32_t)(arg2));
    return;
L_1019bb8c: ;
    xi_st32(self + (52), (uint32_t)(arg2));
    return;
L_1019bb97: ;
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = TextInputFiles_TestBit(arg2, 7u, 0u, &pnx_callee_edx);
    t3 = in_ecx;
    t4 = machine_edx;
    xi_st32(self + (44), (uint32_t)((uint8_t)t2));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t5 = TextInputFiles_TestBit(arg2, 6u, 0u, &pnx_callee_edx);
    xi_st32(self + (56), (uint32_t)((uint8_t)t5));
L_1019bbc0: ;
    return;
}
