/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef550 */
#define XI_TYPED
#include "gcLoginDatareloadProc_100ef550.h"
#include "gcFriendChrUpdateAllCheck_100e6830.h"
#include "gcFriendChrUpdateAll_100e6810.h"

/* not converted yet: NetCellFont_UpdateSession */
#ifdef XI_JUDGE32
#include "NetCellFont_UpdateSession_100f9d50.h"
#define NetCellFont_UpdateSession(a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(NetCellFont_UpdateSession)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t NetCellFont_UpdateSession(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void gcLoginDatareloadProc(uintptr_t *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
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
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if ((*param_1) == 0)
    {
        goto L_100ef57b;
    }
    eax = *param_1;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_100ef574;
    }
    eax = (uint32_t)eax - 1u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        ecx = self;
        edx = in_edx;
        edi = 0u;
    }
    else
    {
        eax = ((uint32_t)eax) - 1u;
        *out_eax = eax;
        *out_ecx = self;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t1 = ((XI_AT(-12) gcFriendChrUpdateAllCheck(reg_ebp, reg_ebx, (*out_edi), (uint32_t)reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
        if (((uint32_t)eax) == 0u)
        {
            edi = 0u;
        }
        else
        {
            edi = 1u;
        }
    }
L_100ef58c:;
    {
        *out_edx = edx;
        NetCellFont_UpdateSession((*out_eax), reg_ebp, reg_ebx, (*out_edi), reg_esi, out_ecx, out_edx);
    }
    if (g_104df770 != 0)
    {
        goto L_100ef5a0;
    }
    eax = g_104df770;
    reg_esi = in_esi;
    *out_edi = in_edi;
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_100ef574:;
    *out_eax = (uint32_t)eax;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = ((XI_AT(-12) gcFriendChrUpdateAll(reg_ebp, reg_ebx, (*out_edi), (uint32_t)reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
L_100ef58a:;
    t8 = *param_1;
    *param_1 = (uint32_t)((uint32_t)t8 + 1u);
    edi = 0u;
    goto L_100ef58c;
L_100ef57b:;
    t7 = g_104df770;
    ((struct o_100e19a0_v0 *)t7)->f_136ac = 0u;
    eax = t7;
    ecx = self;
    edx = in_edx;
    goto L_100ef58a;
L_100ef5a0:;
    reg_esi = in_esi;
    *out_edi = in_edi;
    {
        *out_eax = edi;
        return;
    }
}

#undef NetCellFont_UpdateSession

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginDatareloadProc(a0, a1, a2, a3, a4, a5) (XI_SP(a1) gcLoginDatareloadProc((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
