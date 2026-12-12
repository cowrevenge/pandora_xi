/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020a360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuZoneSubA_OnCalc_1020a360.h"

void YkWndSearchMenuZoneSubA_OnCalc(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x100a34c0u)();
    t2 = machine_edx;
    if (xi_ld32(self + (96)) == t1)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        xi_st32(self + (96), (uint32_t)(eax));
        xi_st8(self + (81), (uint8_t)(1u));
    }
    if (xi_ld8(self + (81)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (81));
        goto L_1020a3b4;
    }
    if ((uint32_t)(int8_t)xi_ld8(self + (80)) - 1u > 6u)
    {
        eax = (uint32_t)(int8_t)xi_ld8(self + (80)) - 1u;
        goto L_1020a3b4;
    }
    eax = (uint32_t)(int8_t)xi_ld8(self + (80)) - 1u;
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x1020a3b8u + eax * 4u));
    switch (t3 - XI_RD)
    {
    case 0x1020a38cu: goto L_1020a38c;
    case 0x1020a397u: goto L_1020a397;
    case 0x1020a3a2u: goto L_1020a3a2;
    case 0x1020a3adu: goto L_1020a3ad;
    default: XI_TRAP(0x1020a385u, "switch");
    }
    return;
L_1020a38c: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t10 = ((uint32_t (*)(void))(uintptr_t)0x10209c40u)();
    t11 = machine_edx;
    *out_edx = t11;
    return;
L_1020a397: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t8 = ((uint32_t (*)(void))(uintptr_t)0x10209f80u)();
    t9 = machine_edx;
    *out_edx = t9;
    return;
L_1020a3a2: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = ((uint32_t (*)(void))(uintptr_t)0x10209dd0u)();
    t7 = machine_edx;
    *out_edx = t7;
    return;
L_1020a3ad: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = ((uint32_t (*)(void))(uintptr_t)0x1020a100u)();
    t5 = machine_edx;
    eax = t4;
    edx = t5;
L_1020a3b4: ;
    *out_edx = edx;
    return;
}
