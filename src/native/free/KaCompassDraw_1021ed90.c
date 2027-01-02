/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021ed90 */
#define XI_TYPED
#include "KaCompassDraw_1021ed90.h"
#include "CTkMenuMng_CTkMenuMng_IsNoWindow_1015dce0.h"
#include "Draw_9KaCompassFv_native_102203b0.h"
#include "KaCompass_Exec_1021f240.h"

uintptr_t KaCompassDraw(uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    struct o_1021ed90_v9 *ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    if (g_10666e84 == 0)
    {
        goto L_1021edb8;
    }
    ecx = g_10666e84;
    *out_eax = in_eax;
    t1 = (XI_AT(-4) KaCompass_Exec((uintptr_t)ecx, in_edx, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    t3 = (uint32_t)CTkMenuMng_CTkMenuMng_IsNoWindow((*out_eax), (uintptr_t)(&g_10621838), &pnx_callee_eax, out_ecx, out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    if (((uint8_t)eax) == 1u)
    {
        goto L_1021edb8;
    }
    *out_edx = edx;
    *out_eax = ((XI_AT(0) Draw_9KaCompassFv_native(0u, (uintptr_t)g_10666e84, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, in_fswx, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    return (*out_eax);
L_1021edb8:;
    return (*out_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaCompassDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) KaCompassDraw((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
