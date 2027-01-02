/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007d110 */
#define XI_TYPED
#include "cmdf_COM_COMLINK_MAKE_1007d110.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "TextCommand_ParseNumber_10079a00.h"
#include "gcGroupComlinkMakeSet_100e96f0.h"

uint32_t cmdf_COM_COMLINK_MAKE(uint32_t arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((struct o_1007d110_v30 *)g_10578484)->f_c0 == 0)
    {
        eax = g_10578484;
        goto L_1007d131;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-8) CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, (uintptr_t)g_10578158, 0x11u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t1 = (*out_edx);
    edx = t1;
L_1007d12c:;
    *out_edx = edx;
    return arg3;
L_1007d131:;
    t2 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
    *out_edx = t2;
    t3 = g_103551e0;
    t4 = TextCommand_ParseNumber(t3, (struct o_10079a00_1 *)t2, eax, (*out_edx), out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    t7 = (((uint32_t)t5 & 0xffffff00u) | ((uint8_t)((t4 == 0xffffffffu) - 1u))) & (uint32_t)t4;
    *out_edx = t6;
    t8 = gcGroupComlinkMakeSet((void *)(*out_ecx), 1u, t7, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t9 = (*out_edx);
    if (((uint8_t)t8) == 1u)
    {
        edx = t9;
        goto L_1007d12c;
    }
    edx = t9;
    *out_edx = edx;
    return -arg3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_COMLINK_MAKE(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a13) cmdf_COM_COMLINK_MAKE((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
