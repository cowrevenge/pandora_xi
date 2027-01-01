/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef4c0 */
#define XI_TYPED
#include "gcLoginDataloadProc_100ef4c0.h"
#include "NetCellFont_GetRecordWordFwd_100db780.h"
#include "gcFriendChrUpdateAllCheck_100e6830.h"
#include "gcFriendChrUpdateAll_100e6810.h"
#include "gcFriendRefGet_100e6c40.h"
#include "gcFriendWorldNoSet_100e62c0.h"

/* not converted yet: NetCellFont_UpdateSession */
#ifdef XI_JUDGE32
#include "NetCellFont_UpdateSession_100f9d50.h"
#define NetCellFont_UpdateSession(a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(NetCellFont_UpdateSession)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t NetCellFont_UpdateSession(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void gcLoginDataloadProc(uintptr_t *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t in0_edi = (*out_edi);
    uintptr_t in_edi = in0_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((*param_1) == 0)
    {
        goto L_100ef504;
    }
    eax = *param_1;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_100ef4f8;
    }
    eax = (uint32_t)eax - 1u;
    if (((uint32_t)eax) != 1u)
    {
        ecx = self;
        edx = in_edx;
        edi = 0u;
    }
    else
    {
        eax = ((uint32_t)eax) - 1u;
        *out_eax = (uint32_t)eax;
        *out_edx = in_edx;
        t1 = gcFriendRefGet(0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
        if (eax == 0)
        {
            goto L_100ef4f1;
        }
        esi = 0u;
    L_100ef4e3:;
        *out_eax = eax;
        *out_edx = edx;
        t4 = gcFriendRefGet(esi + 1u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
        esi = esi + 1u;
        if (eax != 0)
        {
            goto L_100ef4e3;
        }
    L_100ef4f1:;
        edi = 1u;
    }
L_100ef535:;
    if (g_104df770 != 0)
    {
        eax = g_104df770;
        goto L_100ef544;
    }
    eax = g_104df770;
    reg_esi = in_esi;
    *out_edi = in_edi;
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_100ef4f8:;
    *out_eax = eax;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t7 = ((XI_AT(-12) gcFriendChrUpdateAllCheck(reg_ebp, reg_ebx, (*out_edi), (uint32_t)reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    if (((uint32_t)eax) != 1u)
    {
        edi = 0u;
        goto L_100ef535;
    }
L_100ef533:;
    t20 = *param_1;
    *param_1 = (uint32_t)((uint32_t)t20 + 1u);
    edi = 0u;
    goto L_100ef535;
L_100ef504:;
    ((struct o_100e19a0_v0 *)g_104df770)->f_136ac = 0u;
    t10 = ((struct o_10013ad0_v21 *)g_103601bc)->f_80;
    *out_eax = t10;
    *out_ecx = g_103601bc;
    *out_edx = in_edx;
    t11 = g_103601bc;
    t12 = (uint32_t)NetCellFont_GetRecordWordFwd(t10, (*out_eax), out_ecx, out_edx);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t15 = (XI_AT(-16) gcFriendWorldNoSet(0u, (uint32_t)eax));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-12) gcFriendChrUpdateAll(reg_ebp, reg_ebx, (*out_edi), (uint32_t)reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    ecx = t18;
    edx = t19;
    goto L_100ef533;
L_100ef544:;
    {
        *out_edx = edx;
        NetCellFont_UpdateSession((*out_eax), reg_ebp, reg_ebx, (*out_edi), reg_esi, out_ecx, out_edx);
    }
    reg_esi = in_esi;
    *out_edi = in_edi;
    {
        *out_eax = edi;
        return;
    }
}

#undef NetCellFont_UpdateSession

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginDataloadProc(a0, a1, a2, a3, a4, a5) (XI_SP(a1) gcLoginDataloadProc((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
