/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10001b50 */
#define XI_TYPED
#include "App_RenderFrameMaskedFPU_10001b50.h"
#include "NT_SYS_Proc_100daf30.h"
#include "free_control87_10311cba_10311cba.h"

uint32_t App_RenderFrameMaskedFPU(uint32_t pnx_entry, void *self, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_fcw = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10001b50_20 *)(*out_ecx));
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10001b83;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10001b50_20 *)(*out_ecx));
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10001b8f;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10001b50_20 *)(*out_ecx));
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10001ba1;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_10001b50_20 *)(*out_ecx));
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10001ba6;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = (uint32_t)free_control87_10311cba((uintptr_t)self, 0u, (*out_edx), (*out_esi), pnx_fcw, 0u, out_ecx, out_edx, &pnx_callee_fcw);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (uint32_t)free_control87_10311cba(t2, 0x8001fu, (*out_edx), (*out_esi), pnx_fcw, 0x8001fu, out_ecx, out_edx, &pnx_callee_fcw);
    t5 = (*out_edx);
    t6 = g_104568fc;
    t7 = XI_CALL_AT(-4, (uintptr_t)c_10011a00, 0x7u, (uintptr_t)t4, (uintptr_t)t6, (uintptr_t)t5, 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        loc_c = t1;
        goto L_10001b8f;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    loc_c = t1;
E_10001b83:;
    *out_eax = eax;
    t10 = (uint32_t)free_control87_10311cba(ecx, loc_c, (*out_edx), (*out_esi), pnx_fcw, 0x8001fu, out_ecx, out_edx, &pnx_callee_fcw);
    *out_esi = in_esi;
    return t10 & 0xffffff00u;
L_10001b8f:;
E_10001b8f:;
    *out_eax = eax;
    *out_edx = edx;
    t11 = (uint32_t)free_control87_10311cba(ecx, loc_c, (*out_edx), (*out_esi), pnx_fcw, 0x8001fu, out_ecx, out_edx, &pnx_callee_fcw);
    t12 = (*out_edx);
    if (g_103601bc == 0)
    {
        eax = t11;
    }
    else
    {
        eax = t11;
        ecx = g_103601bc;
        edx = t12;
    E_10001ba1:;
        *out_eax = (uint32_t)eax;
        t13 = (XI_AT(-8) NT_SYS_Proc(0u, (uintptr_t)((struct o_10001b50_20 *)ecx), in_cf, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebx, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
        eax = t13;
    }
E_10001ba6:;
    *out_esi = in_esi;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
}

#undef l_4
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_RenderFrameMaskedFPU(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a15) App_RenderFrameMaskedFPU(((a0) == 0x10001b83u ? 1u : (a0) == 0x10001b8fu ? 2u : (a0) == 0x10001ba1u ? 3u : (a0) == 0x10001ba6u ? 4u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
