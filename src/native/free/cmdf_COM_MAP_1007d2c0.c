/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007d2c0 */
#define XI_TYPED
#include "cmdf_COM_MAP_1007d2c0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "KmItem_fn_100fc160_100fc160.h"

uint32_t cmdf_COM_MAP(void *self, uint32_t arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = KmItem_fn_100fc160();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (!(((uint32_t)t1 >> 8u) & 1u))
    {
        ecx = t2;
        edx = t3;
        goto L_1007d2dc;
    }
    edx = t3;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-8) CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, (uintptr_t)g_10578158, 2u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    *out_edx = t4;
    return arg3;
L_1007d2dc:;
    if (g_10663888 == 0)
    {
        eax = g_10663888;
        goto L_1007d2f1;
    }
    eax = g_10663888;
    if (((struct o_1007d2c0_v32 *)eax)->a_0[0].f_8_4 != 0)
    {
        edx = ((struct o_1007d2c0_v32 *)eax)->a_0[0].f_8_4;
        goto L_1007d2fb;
    }
    edx = ((struct o_1007d2c0_v32 *)eax)->a_0[0].f_8_4;
    eax = ((uint32_t)eax & 0xffffff00u) | (((struct o_1007d2c0_v32 *)eax)->a_0[0].f_8_4 != 0);
L_1007d2f1:;
    *out_edx = edx;
    XI_CALL_AT(0, (uintptr_t)c_101f7810, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t5 = (*out_edx);
    edx = t5;
L_1007d2fb:;
    *out_edx = edx;
    return arg3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_MAP(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a14) cmdf_COM_MAP((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
