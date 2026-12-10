/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10123220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_isInputOn_10123220.h"
#include "Cell_TakeFlagBit2_10124090.h"
#include "Cell_TestFlagBit0_101240d0.h"
#include "Cursor_TakeEventFlag_101240f0.h"
#include "FsKeyboard_isCtrlDown_10124130.h"
#include "FsKeyboard_just_10124070.h"
#include "FsTextInput_isInputOn_101b5c90.h"

uint32_t game_do_isInputOn(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x10662d40u)) == 0u)
    {
        eax = in_eax;
        goto L_101232be;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10662d40u));
    *out_eax = in_eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (FsTextInput_isInputOn(XI_CAST(uint32_t *, ecx), &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        goto L_101232be;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = (FsKeyboard_isCtrlDown(0x104e1c40u, 0x38u, &pnx_callee_eax), 0u);
    t4 = machine_edx;
    if ((uint8_t)t3 != 0u)
    {
        edx = t4;
        goto L_1012325e;
    }
    eax = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t5 = (FsKeyboard_isCtrlDown(0x104e1c40u, 0xb8u, &pnx_callee_eax), 0u);
    t6 = machine_edx;
    if ((uint8_t)t5 == 0u)
    {
        eax = t5;
        goto L_101232be;
    }
    edx = t6;
L_1012325e: ;
    if (arg2 > 5u)
    {
        eax = arg2;
        goto L_101232be;
    }
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x101232c4u + arg2 * 4u));
    switch (t7 - XI_RD)
    {
    case 0x1012326eu: goto L_1012326e;
    case 0x1012327eu: goto L_1012327e;
    case 0x1012328eu: goto L_1012328e;
    case 0x1012329eu: goto L_1012329e;
    case 0x101232aeu: goto L_101232ae;
    case 0x101232beu: eax = arg2; goto L_101232be;
    default: XI_TRAP(0x10123267u, "switch");
    }
    return 0;
L_1012326e: ;
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t12 = (Cell_TestFlagBit0(0x104e1c40u, arg1, &pnx_callee_eax), 0u);
    return t12;
L_1012327e: ;
    *out_eax = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t11 = (FsKeyboard_just(0x104e1c40u, arg1, &pnx_callee_eax), 0u);
    return t11;
L_1012328e: ;
    *out_eax = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t10 = (Cursor_TakeEventFlag(0x104e1c40u, arg1, &pnx_callee_eax), 0u);
    return t10;
L_1012329e: ;
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t9 = (Cell_TakeFlagBit2(0x104e1c40u, arg1, &pnx_callee_eax), 0u);
    return t9;
L_101232ae: ;
    *out_eax = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t8 = (FsKeyboard_isCtrlDown(0x104e1c40u, arg1, &pnx_callee_eax), 0u);
    return t8;
L_101232be: ;
    return eax & 0xffffff00u;
    return eax;
}
