/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2780 */
#define XI_TYPED
#include "FsMacroContainer_LoadPage_101a2780.h"
#include "FsMacroContainer_fn_101a2610_101a2610.h"
#include "FsUserData_dtor_101b9a00.h"
#include "FsUserData_load_101b9bc0.h"
#include "TextInputFiles_DatEntryCtor_101b9880.h"

uint32_t FsMacroContainer_LoadPage(uintptr_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_17c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-380)))
#define l_178 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-376)))
#define l_174 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-372)))
#define l_170 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-368)))
#define l_16c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-364)))
#define l_168 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-360)))
#define l_164 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-356)))
#define l_160 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-352)))
#define l_120 (*(struct o_n22343 *)(uintptr_t)(xi_my + (-288)))
#else
    struct o_100013c0_t3 l_17c;
    struct o_10005a40_v6732 l_178;
    struct o_10005a40_v6732 l_174;
    struct o_100013c0_t3 l_170;
    struct o_10005a40_v6732 l_16c;
    struct o_100013c0_t3 l_168;
    struct o_10005a40_v6732 l_164;
    struct x_YmMcb l_160;
    struct o_n22343 l_120;
#endif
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
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    l_164.f_0 = (uintptr_t)(&g_103d3c84);
    l_168.f_0 = arg2;
    l_16c.f_0 = (uintptr_t)(&l_160);
    *out_edx = (uintptr_t)(&l_160);
    (XI_AT(-368) FsMacroContainer_fn_101a2610((uintptr_t)(&l_160), arg2, (uintptr_t)(&g_103d3c84), reg_ebp, (*out_edx), reg_esi, &reg_ecx));
    t1 = (*out_edx);
    l_164.f_0 = 1u;
    l_168.f_0 = 0u;
    l_16c.f_0 = 0u;
    l_170.f_0 = 0x17cu;
    l_174.f_0 = arg1;
    l_178.f_0 = (uintptr_t)(&l_160);
    l_17c.f_0 = 1u;
    *out_eax = arg1;
    *out_edx = t1;
    t2 = TextInputFiles_DatEntryCtor((struct o_101b9880_0 *)(&l_120), 0x17cu, 0u, 0u, 1u, 1u, (uintptr_t)(&l_160), arg1, out_edx);
    t3 = (uint32_t)(*out_edx);
    l_164.f_0 = 0u;
    *out_edx = t3;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (uint32_t)(XI_AT(-360) FsUserData_load(0u, (struct o_101b9bc0_1 *)(&l_120), 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_101b9bc0_1 *)reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    *out_edx = t5;
    FsUserData_dtor((struct o_10004ed0_0 *)(&l_120));
    t6 = 0u;
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
}

#undef l_120
#undef l_160
#undef l_164
#undef l_168
#undef l_16c
#undef l_170
#undef l_174
#undef l_178
#undef l_17c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_LoadPage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a13) FsMacroContainer_LoadPage((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
