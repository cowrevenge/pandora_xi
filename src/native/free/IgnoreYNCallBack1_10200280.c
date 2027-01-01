/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10200280 */
#define XI_TYPED
#include "IgnoreYNCallBack1_10200280.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "gcFriendReRegist_100e6a60.h"
#include "gcFriendRegist_100e69f0.h"
#include "gcFriendSearchPolIdHn_100e6c70.h"

void IgnoreYNCallBack1(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_100e6c70_0 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    struct o_100e6320_r *t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    t1 = (struct o_100e6c70_0 *)((struct o_100e6c70_0 *)(((struct o_10200280_0 *)param_1)->f_3c));
    t2 = ((struct o_10200280_0 *)param_1)->f_4;
    *out_ecx = t2;
    *out_edx = ((struct o_10200280_0 *)param_1)->f_0;
    t3 = ((struct o_10200280_0 *)param_1)->f_0;
    t4 = gcFriendSearchPolIdHn((struct o_100e6c70_0 *)(*out_ecx), t3, t2, t1, (uintptr_t)t1, (*out_edx), out_ecx, out_edx);
    t5 = (uintptr_t)((void *)(*out_ecx));
    t6 = (*out_edx);
    eax = (uintptr_t)t4;
    ecx = t5;
    edx = t6;
    if (((struct o_100e6320_r *)eax) == 0)
    {
        t9 = ((struct o_10200280_0 *)param_1)->f_3c;
        t10 = ((struct o_10200280_0 *)param_1)->f_4;
        *out_eax = ((struct o_10200280_0 *)param_1)->f_0;
        *out_edx = t10;
        t11 = ((struct o_10200280_0 *)param_1)->f_0;
        t12 = (XI_AT(-32) gcFriendRegist(t10, t9, param_1 + 0x10u, 1u, 0u, t11, reg_esi, out_ecx, out_edx));
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    else
    {
        *out_eax = (uintptr_t)((struct o_100e6320_r *)eax);
        *out_edx = edx;
        t7 = (XI_AT(-20) gcFriendReRegist(((void *)(*out_ecx)), 1u, 0u, (struct o_100e6a60_3 *)((struct o_100e6320_r *)eax), (*out_edx), reg_esi, out_ecx, out_edx));
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        (XI_AT(-12) CTkMsgWinData_CTkMsgWinData_AddMsg((struct o_100a31d0_v56 *)g_10578158, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0x18u, 0x18u >> 8, 0x18u >> 16, &pnx_callee_eax, out_edx));
    }
    reg_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define IgnoreYNCallBack1(a0, a1, a2, a3, a4) (XI_SP(a1) IgnoreYNCallBack1((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
