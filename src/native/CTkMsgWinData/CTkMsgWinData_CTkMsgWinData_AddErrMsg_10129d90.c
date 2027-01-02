/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10129d90 */
#define XI_TYPED
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "StringPageDestroyAll_10152f20.h"

uintptr_t CTkMsgWinData_CTkMsgWinData_AddErrMsg(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10129d9d;
        case 2:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10129da4;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10129dbf;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10129dc6;
        default:
            break;
    }
    if (((int32_t)arg1) < 36)
    {
        goto L_10129da4;
    }
E_10129d9d:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return arg1 & 0xffffff00u;
L_10129da4:;
E_10129da4:;
    t1 = ((struct o_103763b3 *)((unsigned char *)&g_103763b0.a_0[0].f_0_4 + 3))->a_0[(int32_t)arg1].f_0;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = StringPageDestroyAll((void *)(*out_ecx), t1, (*out_edx), 7u, t1, &pnx_callee_eax, out_ecx, out_edx);
    t3 = (*out_edx);
    if (t2 != 0)
    {
        eax = t2;
        edx = t3;
        goto L_10129dc6;
    }
    eax = t2;
E_10129dbf:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_10129dc6:;
E_10129dc6:;
    t4 = (uintptr_t)(&g_103763b0.a_0[(int32_t)arg1]);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (XI_AT(-32) ChatLog_AddMessage(0u, (struct o_10127c00_1 *)self, 1u, 0u, (struct o_101273c0_2 *)eax, t4, 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_10127c00_1 *)reg_ebp, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t5;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_CTkMsgWinData_AddErrMsg(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a16) CTkMsgWinData_CTkMsgWinData_AddErrMsg(((a0) == 0x10129d9du ? 1u : (a0) == 0x10129da4u ? 2u : (a0) == 0x10129dbfu ? 3u : (a0) == 0x10129dc6u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
