/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003fbb0 */
#define XI_TYPED
#include "CMoD3bElem_RebuildBlendWeights_1003fbb0.h"
#include "CMoD3bElem_wraps_GetGlobalByte_10002d80.h"

/* not converted yet: YmDistVumElem_fn_1003f440 */
#ifdef XI_JUDGE32
#include "YmDistVumElem_fn_1003f440_1003f440.h"
#ifdef XI_STACK
#define YmDistVumElem_fn_1003f440(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (YmDistVumElem_fn_1003f440)((a0), (struct YmDistVumElem *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26))
#else
#define YmDistVumElem_fn_1003f440(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (YmDistVumElem_fn_1003f440)((a0), (struct YmDistVumElem *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26))
#endif
#else
extern void YmDistVumElem_fn_1003f440(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmDistVumElem_fn_1003f440(sp, ...) (YmDistVumElem_fn_1003f440)(__VA_ARGS__)
#endif
uintptr_t CMoD3bElem_RebuildBlendWeights(uint32_t pnx_entry, uintptr_t self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double d3;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_1003fbbd;
        case 2:
            eax = in_eax;
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_1003fbc1;
        case 3:
            eax = in_eax;
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_1003fbc3;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_1003fbcd;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_1003fbdf;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_1003fbe9;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_1003fbed;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_1003fbf1;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_1003fbf3;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_1003fc2a;
        default:
            break;
    }
    if (((struct o_1003fbb0_1 *)self)->f_fc == 0u)
    {
    E_1003fbc1:;
        eax = 0u;
    }
    else
    {
        eax = ((struct o_1003fbb0_1 *)self)->f_fc;
    E_1003fbbd:;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_1003fbc3:;
    if (((int8_t)((struct o_1003fbb0_v58 *)eax)->f_de) >= 0)
    {
        edx = in_edx;
        goto L_1003fbdf;
    }
    ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_1003fbb0_v58 *)eax)->f_de;
E_1003fbcd:;
    *out_edx = in_edx;
    t1 = CMoD3bElem_wraps_GetGlobalByte(eax, (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    if (d3 == ((double)g_103295d8))
    {
        eax = (t1 & 0xffff0000u) | ((uint16_t)xi_fsw(d3, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        edx = t2;
        goto L_1003fc2a;
    }
    edx = t2;
L_1003fbdf:;
E_1003fbdf:;
    if (((struct o_1003fbb0_1 *)self)->f_104 == 0u)
    {
        eax = ((struct o_1003fbb0_1 *)self)->f_104;
    }
    else
    {
        eax = ((struct o_1003fbb0_1 *)self)->f_104;
    E_1003fbe9:;
        if (eax == 0)
        {
        E_1003fbf1:;
            ecx = 0u;
        }
        else
        {
        E_1003fbed:;
            ecx = ((struct o_100013c0_t3 *)eax)->f_0;
        }
    E_1003fbf3:;
        t4 = ((struct o_1003fbb0_1 *)self)->f_1bc;
        t5 = (YmDistVumElem_fn_1003f440(-40, 0x0u, (uintptr_t)((struct x_YmDistVumElem *)ecx), self, (uintptr_t)(&g_1047bc0c), t4, reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), self + 0x194u, self + 0x1a8u, t4, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        t6 = (*out_edx);
        ((struct o_1003fbb0_1 *)self)->f_1bc = 0u;
        esi = self + 0x194u;
        edi = self + 0x1a8u;
        ecx = 5u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        eax = t5;
        edx = t6;
    }
L_1003fc2a:;
E_1003fc2a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef YmDistVumElem_fn_1003f440
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoD3bElem_RebuildBlendWeights(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a13) CMoD3bElem_RebuildBlendWeights(((a0) == 0x1003fbbdu ? 1u : (a0) == 0x1003fbc1u ? 2u : (a0) == 0x1003fbc3u ? 3u : (a0) == 0x1003fbcdu ? 4u : (a0) == 0x1003fbdfu ? 5u : (a0) == 0x1003fbe9u ? 6u : (a0) == 0x1003fbedu ? 7u : (a0) == 0x1003fbf1u ? 8u : (a0) == 0x1003fbf3u ? 9u : (a0) == 0x1003fc2au ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
