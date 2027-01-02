/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2660 */
#define XI_TYPED
#include "FsMacroContainer_incrementPage_101a2660.h"
#include "FsMacroContainer_fn_101a2610_101a2610.h"
#include "FsUserData_dtor_101b9a00.h"
#include "FsUserData_save_101b9a10.h"
#include "TextInputFiles_DatEntryCtor_101b9880.h"

void FsMacroContainer_incrementPage(struct o_10043f00_0 *self, uint32_t arg1, uintptr_t arg2, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_180 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-384)))
#define l_17c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-380)))
#define l_178 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-376)))
#define l_174 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-372)))
#define l_170 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-368)))
#define l_16c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-364)))
#define l_168 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-360)))
#define l_164 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-356)))
#define l_160 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-352)))
#define l_120 (*(struct o_n22341 *)(uintptr_t)(xi_my + (-288)))
#else
    struct o_100013c0_t3 l_180;
    struct o_10005a40_v6732 l_17c;
    struct o_10005a40_v6732 l_178;
    struct o_100013c0_t3 l_174;
    struct o_10005a40_v6732 l_170;
    struct o_100013c0_t3 l_16c;
    struct o_10005a40_v6732 l_168;
    struct o_10005a40_v6732 l_164;
    struct x_YmMcb l_160;
    struct o_n22341 l_120;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    l_164.f_0 = in_esi;
    l_168.f_0 = arg2;
    l_16c.f_0 = arg1;
    l_170.f_0 = (uintptr_t)(&l_160);
    *out_edx = (uintptr_t)(&l_160);
    (XI_AT(-372) FsMacroContainer_fn_101a2610((uintptr_t)(&l_160), arg1, arg2, reg_ebp, (*out_edx), reg_esi, &reg_ecx));
    t1 = (*out_edx);
    l_168.f_0 = 1u;
    l_16c.f_0 = 0u;
    l_170.f_0 = 0u;
    l_174.f_0 = 0x1db0u;
    l_178.f_0 = (uintptr_t)(&self->p_4);
    l_17c.f_0 = (uintptr_t)(&l_160);
    l_180.f_0 = 1u;
    *out_eax = (uintptr_t)(&l_160);
    *out_edx = t1;
    t2 = TextInputFiles_DatEntryCtor((struct o_101b9880_0 *)(&l_120), 0x1db0u, 0u, 0u, 1u, 1u, (uintptr_t)(&l_160), (uintptr_t)(&self->p_4), out_edx);
    t3 = (*out_edx);
    *out_edx = t3;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (uint32_t)(XI_AT(-360) FsUserData_save(0u, (struct o_101b9a10_1 *)(&l_120), in_af, in_cf, in_df, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_101b9a10_1 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    FsUserData_dtor((struct o_10004ed0_0 *)(&l_120));
    return;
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
#undef l_180

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_incrementPage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a13) FsMacroContainer_incrementPage((struct o_10043f00_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
