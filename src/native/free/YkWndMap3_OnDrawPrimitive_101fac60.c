/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fac60 */
#define XI_TYPED
#include "YkWndMap3_OnDrawPrimitive_101fac60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "get_font_by_index_101c8c30.h"

void YkWndMap3_OnDrawPrimitive(uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d5;
    struct o_n22400 **eax;
    uintptr_t ebx;
    uintptr_t ecx;
    struct o_n22400 **t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    t1 = (get_font_by_index(1u, out_eax), ((struct o_n22400 **)(*out_eax)));
    if (t1 != 0)
    {
        eax = t1;
        t2 = (uintptr_t)(*eax);
        t3 = (*eax)->f_184;
        t4 = (*eax)->f_98;
        d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0xc)) * ((double)g_10329a30)) * ((double)g_10329a18));
        arg_0xc = xi_as_u32((float)((float)d5));
        if ((xi_fsw(d5, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            ecx = t3;
            ebx = t4;
        }
        else
        {
            ecx = t3;
            ebx = t4;
            arg_0xc = 0x3f800000u;
        }
        t6 = arg_0xc;
        *out_eax = (uint32_t)arg2 + 1u;
        *out_edx = (uint32_t)arg1 + 2u;
        t7 = (XI_AT(-48) YmMenuShape_ExtraDraw(0u, ecx, 0x3f3851ebu, arg4, 8u, 0u, (uint32_t)arg1 + 2u, (uint32_t)arg2 + 1u, t6, 0u, ebx, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, ebx, in_edi, in_esi, t6, 0x3f3851ebu, 0u, pnx_st, pnx_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t8 = (*out_edx);
        (XI_AT(-48) YmMenuShape_ExtraDraw(0u, ebx, 0x3f4ccccdu, 0x80404040u, 0x48u, 0u, arg1, arg2, 0x3f19999au, 0u, ebx, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, ebx, in_edi, in_esi, 0x3f19999au, 0x3f4ccccdu, 0u, pnx_st, pnx_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMap3_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) YkWndMap3_OnDrawPrimitive((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
