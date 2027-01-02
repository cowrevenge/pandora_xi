/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10080c70 */
#define XI_TYPED
#include "Actor_GetObjectByName_10080c70.h"
#include "SeekIdByString_1007a1c0.h"

void Actor_GetObjectByName(uintptr_t param_1, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t *t1;
    uintptr_t t2;
    {
        pnx_callee_eax = param_1;
        t1 = ((uint32_t *)(XI_AT(-20) SeekIdByString(0u, self, 0u, param_1, 1u, 0u, 0u, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t2 = (*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
    if (((uint32_t *)eax) == 0)
    {
        goto L_10080c9b;
    }
    if (g_10480af0.a_0[(int32_t)(*((uint32_t *)eax))] == 0)
    {
        goto L_10080c9b;
    }
    eax = g_10480af0.a_0[(int32_t)(*((uint32_t *)eax))];
    *out_edx = edx;
    {
        *out_eax = ((struct o_10077950_v12 *)eax)->f_a0;
        return;
    }
L_10080c9b:;
    *out_edx = edx;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Actor_GetObjectByName(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a12) Actor_GetObjectByName((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
