/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a27e0 */
#define XI_TYPED
#include "FsMacroContainer_title_file_name_101a27e0.h"
#include "FsUserData_dtor_101b9a00.h"
#include "FsUserData_save_101b9a10.h"
#include "TextInputFiles_DatEntryCtor_101b9880.h"

void FsMacroContainer_title_file_name(struct o_101a27e0_0 *self, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_260 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-608)))
#define l_25c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-604)))
#define l_258 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-600)))
#define l_254 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-596)))
#define l_250 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-592)))
#define l_24c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-588)))
#define l_248 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-584)))
#define l_244 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-580)))
#define l_240 (*(struct o_n22341 *)(uintptr_t)(xi_my + (-576)))
#define l_120 (*(struct o_n22341 *)(uintptr_t)(xi_my + (-288)))
#else
    struct o_100013c0_t3 l_260;
    struct o_10005a40_v6732 l_25c;
    struct o_10005a40_v6732 l_258;
    struct o_100013c0_t3 l_254;
    struct o_100013c0_t3 l_250;
    struct o_100013c0_t3 l_24c;
    struct o_100013c0_t3 l_248;
    struct o_10005a40_v6732 l_244;
    struct o_n22341 l_240;
    struct o_n22341 l_120;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_244.f_0 = in_esi;
    l_248.f_0 = 1u;
    l_24c.f_0 = 0u;
    l_250.f_0 = 0u;
    l_254.f_0 = 0x140u;
    l_258.f_0 = (uintptr_t)(&self->p_1dc6);
    l_25c.f_0 = (uintptr_t)(&g_1037aa38);
    l_260.f_0 = 1u;
    *out_eax = (uintptr_t)(&self->p_1dc6);
    *out_edx = in_edx;
    t1 = TextInputFiles_DatEntryCtor((struct o_101b9880_0 *)(&l_120), 0x140u, 0u, 0u, 1u, 1u, (uintptr_t)(&g_1037aa38), (uintptr_t)(&self->p_1dc6), out_edx);
    t2 = (*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (uint32_t)(XI_AT(-584) FsUserData_save(0u, (struct o_101b9a10_1 *)(&l_120), in_af, in_cf, in_df, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_101b9a10_1 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    l_248.f_0 = 1u;
    l_24c.f_0 = 0u;
    l_250.f_0 = 0u;
    l_254.f_0 = 0x140u;
    l_258.f_0 = (uintptr_t)(&self->p_1f06);
    l_25c.f_0 = (uintptr_t)(&g_1037aa2c);
    l_260.f_0 = 1u;
    *out_edx = t4;
    t5 = TextInputFiles_DatEntryCtor((struct o_101b9880_0 *)(&l_240), 0x140u, 0u, 0u, 1u, 1u, (uintptr_t)(&g_1037aa2c), (uintptr_t)(&self->p_1f06), out_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (uint32_t)(XI_AT(-584) FsUserData_save(0u, (struct o_101b9a10_1 *)(&l_240), in_af, in_cf, in_df, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_101b9a10_1 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t8 = (*out_edx);
    *out_edx = t8;
    FsUserData_dtor((struct o_10004ed0_0 *)(&l_240));
    t9 = 0u;
    t10 = (*out_edx);
    FsUserData_dtor((struct o_10004ed0_0 *)(&l_120));
    return;
}

#undef l_120
#undef l_240
#undef l_244
#undef l_248
#undef l_24c
#undef l_250
#undef l_254
#undef l_258
#undef l_25c
#undef l_260

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_title_file_name(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a12) FsMacroContainer_title_file_name((struct o_101a27e0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
