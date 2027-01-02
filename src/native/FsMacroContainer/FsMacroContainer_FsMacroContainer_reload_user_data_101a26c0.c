/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a26c0 */
#define XI_TYPED
#include "FsMacroContainer_FsMacroContainer_reload_user_data_101a26c0.h"
#include "FsMacroContainer_fn_101a2610_101a2610.h"
#include "FsUserDataArchive_registerUserData_P10FsUserData_101b9ec0.h"
#include "FsUserDataArchive_unregisterUserData_101b9f90.h"
#include "FsUserData_dtor_101b9a00.h"
#include "FsUserData_load_101b9bc0.h"
#include "TextInputFiles_DatEntryCtor_101b9880.h"

/* not converted yet: TextInputFiles_InitWithCallback */
#ifdef XI_JUDGE32
#include "TextInputFiles_InitWithCallback_101b9910.h"
#define TextInputFiles_InitWithCallback(a0, a1, a2, a3, a4, a5) (TextInputFiles_InitWithCallback)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5))
#else
extern void TextInputFiles_InitWithCallback(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
void FsMacroContainer_FsMacroContainer_reload_user_data(struct o_10043f00_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-680)))
#define l_2a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-676)))
#define l_2a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-672)))
#define l_29c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-668)))
#define l_298 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-664)))
#define l_294 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-660)))
#define l_290 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-656)))
#define l_28c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-652)))
#define l_288 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-648)))
#define l_284 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-644)))
#define l_280 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-640)))
#define l_240 (*(struct o_n22343 *)(uintptr_t)(xi_my + (-576)))
#define l_120 (*(struct o_n22342 *)(uintptr_t)(xi_my + (-288)))
#else
    struct o_100013c0_t3 l_2a8;
    struct o_10005a40_v6732 l_2a4;
    struct o_10005a40_v6732 l_2a0;
    struct o_10005a40_v6732 l_29c;
    struct o_10005a40_v6732 l_298;
    struct o_10005a40_v6732 l_294;
    struct o_10005a40_v6732 l_290;
    struct o_10005a40_v6732 l_28c;
    struct o_10005a40_v6732 l_288;
    struct o_100013c0_t3 l_284;
    struct x_YmMcb l_280;
    struct o_n22343 l_240;
    struct o_n22342 l_120;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    l_284.f_0 = in_ebx;
    l_288.f_0 = in_esi;
    l_28c.f_0 = in_edi;
    l_290.f_0 = arg2;
    l_294.f_0 = arg1;
    l_298.f_0 = (uintptr_t)(&l_280);
    (XI_AT(-668) FsMacroContainer_fn_101a2610((uintptr_t)(&l_280), arg1, arg2, reg_ebp, (*out_edx), reg_esi, &reg_ecx));
    if (arg1 != 0)
    {
        eax = (uintptr_t)c_101a1e20;
        ebx = (uintptr_t)c_101a1fb0;
    }
    else
    {
        eax = (uintptr_t)c_101a1fe0;
        ebx = (uintptr_t)c_101a23b0;
    }
    l_290.f_0 = 1u;
    l_294.f_0 = (uintptr_t)self;
    l_298.f_0 = eax;
    l_29c.f_0 = (uintptr_t)(&l_280);
    l_2a0.f_0 = 1u;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_280);
    TextInputFiles_InitWithCallback((uintptr_t)(&l_120), 1u, eax, eax, (uintptr_t)self, 1u);
    t1 = 0u;
    t2 = (*out_edx);
    l_290.f_0 = 0u;
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-660) FsUserData_load(0u, (struct o_101b9bc0_1 *)(&l_120), 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_101b9bc0_1 *)reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_edx);
    l_290.f_0 = 1u;
    l_294.f_0 = (uintptr_t)self;
    l_298.f_0 = ebx;
    l_29c.f_0 = 0x1db0u;
    l_2a0.f_0 = (uintptr_t)(&self->p_4);
    l_2a4.f_0 = (uintptr_t)(&l_280);
    l_2a8.f_0 = 1u;
    *out_eax = (uintptr_t)(&l_280);
    *out_edx = t3;
    t4 = TextInputFiles_DatEntryCtor((struct o_101b9880_0 *)(&l_240), 0x1db0u, ebx, (uintptr_t)self, 1u, 1u, (uintptr_t)(&l_280), (uintptr_t)(&self->p_4), out_edx);
    t5 = (uint32_t)(*out_edx);
    l_290.f_0 = (uintptr_t)(&self->p_4);
    *out_edx = t5;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (XI_AT(-660) FsUserDataArchive_unregisterUserData(0u, (struct o_101b9f90_1 *)g_10662db0, (uintptr_t)(&self->p_4), reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_edx);
    l_290.f_0 = (uintptr_t)(&l_240);
    *out_edx = t7;
    t8 = (XI_AT(-660) FsUserDataArchive_registerUserData_P10FsUserData((struct o_101b9ec0_0 *)g_10662db0, (struct o_101b9e00_1 *)(&l_240), (*out_edx), out_edx));
    t9 = (uint32_t)(*out_edx);
    *out_edx = t9;
    FsUserData_dtor((struct o_10004ed0_0 *)(&l_240));
    t10 = 0u;
    t11 = (uint32_t)(*out_edx);
    FsUserData_dtor((struct o_10004ed0_0 *)(&l_120));
    return;
}

#undef TextInputFiles_InitWithCallback
#undef l_120
#undef l_240
#undef l_280
#undef l_284
#undef l_288
#undef l_28c
#undef l_290
#undef l_294
#undef l_298
#undef l_29c
#undef l_2a0
#undef l_2a4
#undef l_2a8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_FsMacroContainer_reload_user_data(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a14) FsMacroContainer_FsMacroContainer_reload_user_data((struct o_10043f00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
