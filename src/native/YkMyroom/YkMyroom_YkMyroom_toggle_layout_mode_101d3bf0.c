/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d3bf0 */
#define XI_TYPED
#include "YkMyroom_YkMyroom_toggle_layout_mode_101d3bf0.h"
#include "YkMyroom_ChangeMode_101d3380.h"

uintptr_t YkMyroom_YkMyroom_toggle_layout_mode(uintptr_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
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
    uintptr_t t6;
    uintptr_t t7;
    if (((uint8_t)arg2) == 0u)
    {
        goto L_101d3c0e;
    }
    if (g_106631d4 == 0)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
        goto L_101d3c37;
    }
    ecx = g_106631d4;
    *out_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
    *out_edx = in_edx;
    t1 = ((XI_AT(-16) YkMyroom_ChangeMode(0u, ecx, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0xffffffffu, 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_101d3c0e:;
    if (g_10664420 == 0)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
        ecx = g_10664420;
        *out_eax = ((struct o_101d3380_v442 *)ecx)->f_0;
        *out_edx = arg1;
        t3 = ((struct o_101d3380_v442 *)ecx)->f_0;
        t4 = XI_CALL_AT(0, (uintptr_t)((struct o_101d3bf0_t3 *)t3)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)arg1);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    if (g_106631d4 != 0)
    {
        ecx = g_106631d4;
        *out_eax = eax;
        *out_edx = edx;
        t6 = ((XI_AT(-16) YkMyroom_ChangeMode(0u, ecx, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, 3u, 0xffffffffu, 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
L_101d3c37:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_toggle_layout_mode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a9) YkMyroom_YkMyroom_toggle_layout_mode((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
