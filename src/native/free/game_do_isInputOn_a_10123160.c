/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10123160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_isInputOn_a_10123160.h"
#include "Cell_TakeFlagBit2_10124090.h"
#include "Cell_TestFlagBit0_101240d0.h"
#include "Cursor_TakeEventFlag_101240f0.h"
#include "FsKeyboard_isCtrlDown_10124130.h"
#include "FsKeyboard_just_10124070.h"
#include "FsTextInput_isInputOn_101b5c90.h"

uint32_t game_do_isInputOn_a(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    if ((XI_GLOBAL(uint32_t, 0x10662d40u)) == 0u)
    {
        eax = in_eax;
        goto L_101231fe;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10662d40u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (FsTextInput_isInputOn(XI_CAST(uint32_t *, ecx), &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        goto L_101231fe;
    }
    edx = t2;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (FsKeyboard_isCtrlDown(0x104e1c40u, 0x1du, &pnx_callee_eax), pnx_callee_eax);
    t4 = (*out_edx);
    if ((uint8_t)t3 != 0u)
    {
        edx = t4;
        goto L_1012319e;
    }
    edx = t4;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = (FsKeyboard_isCtrlDown(0x104e1c40u, 0x9du, &pnx_callee_eax), pnx_callee_eax);
    t6 = (*out_edx);
    if ((uint8_t)t5 == 0u)
    {
        eax = t5;
        goto L_101231fe;
    }
    edx = t6;
L_1012319e: ;
    if (arg2 > 5u)
    {
        eax = arg2;
        goto L_101231fe;
    }
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x10123204u + arg2 * 4u));
    switch (t7 - XI_RD)
    {
    case 0x101231aeu: goto L_101231ae;
    case 0x101231beu: goto L_101231be;
    case 0x101231ceu: goto L_101231ce;
    case 0x101231deu: goto L_101231de;
    case 0x101231eeu: goto L_101231ee;
    case 0x101231feu: eax = arg2; goto L_101231fe;
    default: XI_TRAP(0x101231a7u, "switch");
    }
    return 0;
L_101231ae: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t12 = (Cell_TestFlagBit0(0x104e1c40u, arg1, &pnx_callee_eax), pnx_callee_eax);
    return t12;
L_101231be: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t11 = (FsKeyboard_just(0x104e1c40u, arg1, &pnx_callee_eax), pnx_callee_eax);
    return t11;
L_101231ce: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t10 = (Cursor_TakeEventFlag(0x104e1c40u, arg1, &pnx_callee_eax), pnx_callee_eax);
    return t10;
L_101231de: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t9 = (Cell_TakeFlagBit2(0x104e1c40u, arg1, &pnx_callee_eax), pnx_callee_eax);
    return t9;
L_101231ee: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t8 = (FsKeyboard_isCtrlDown(0x104e1c40u, arg1, &pnx_callee_eax), pnx_callee_eax);
    return t8;
L_101231fe: ;
    return eax & 0xffffff00u;
    return eax;
}
