/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10123380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyboard_is_plain_key_down_10123380.h"
#include "Cell_TakeFlagBit2_10124090.h"
#include "Cell_TestFlagBit0_101240d0.h"
#include "Cell_TestFlagBit3_101240b0.h"
#include "Cursor_GetFlagBit4_10124110.h"
#include "Cursor_TakeEventFlag_101240f0.h"
#include "FsKeyboard_isCtrlDown_10124130.h"
#include "FsKeyboard_just_10124070.h"
#include "FsTextInput_isInputOn_101b5c90.h"

uint32_t FsKeyboard_is_plain_key_down(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (FsTextInput_isInputOn(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10662d40u))), &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
        goto L_101233bb;
    }
    edx = t2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = (Cursor_GetFlagBit4(0x104e1c40u, 0x45u, &pnx_callee_eax), 0u);
    t4 = machine_edx;
    if ((uint8_t)t3 == 0u)
    {
        edx = t4;
        goto L_101233bb;
    }
    edx = t4;
    if (arg1 - 0x47u > 0xbu) goto L_101233bb;
    t5 = xi_ld32(XI_PTR(unsigned char *, 0x10123420u + xi_ld8(XI_PTR(unsigned char *, 0x10123428u + arg1 - 0x47u)) * 4u));
    switch (t5 - XI_RD)
    {
    case 0x101233bbu: goto L_101233bb;
    case 0x10123419u: eax = arg1 - 0x47u; goto L_10123419;
    default: XI_TRAP(0x101233b4u, "switch");
    }
    return 0;
L_101233bb: ;
    if (arg2 > 5u)
    {
        eax = arg2;
        goto L_10123419;
    }
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x10123434u + arg2 * 4u));
    switch (t6 - XI_RD)
    {
    case 0x101233cbu: goto L_101233cb;
    case 0x101233d8u: goto L_101233d8;
    case 0x101233e5u: goto L_101233e5;
    case 0x101233f2u: goto L_101233f2;
    case 0x101233ffu: goto L_101233ff;
    case 0x1012340cu: goto L_1012340c;
    default: XI_TRAP(0x101233c4u, "switch");
    }
    return 0;
L_101233cb: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t17 = (Cell_TestFlagBit0(0x104e1c40u, arg1, &pnx_callee_eax), 0u);
    t18 = machine_edx;
    *out_edx = t18;
    return t17;
L_101233d8: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t15 = (FsKeyboard_just(0x104e1c40u, arg1, &pnx_callee_eax), 0u);
    t16 = machine_edx;
    *out_edx = t16;
    return t15;
L_101233e5: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t13 = (Cursor_TakeEventFlag(0x104e1c40u, arg1, &pnx_callee_eax), 0u);
    t14 = machine_edx;
    *out_edx = t14;
    return t13;
L_101233f2: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t11 = (Cell_TakeFlagBit2(0x104e1c40u, arg1, &pnx_callee_eax), 0u);
    t12 = machine_edx;
    *out_edx = t12;
    return t11;
L_101233ff: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t9 = (Cell_TestFlagBit3(0x104e1c40u, arg1, &pnx_callee_eax), 0u);
    t10 = machine_edx;
    *out_edx = t10;
    return t9;
L_1012340c: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = (FsKeyboard_isCtrlDown(0x104e1c40u, arg1, &pnx_callee_eax), 0u);
    t8 = machine_edx;
    *out_edx = t8;
    return t7;
L_10123419: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
