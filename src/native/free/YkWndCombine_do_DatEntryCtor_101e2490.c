/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e2490 */
#define XI_TYPED
#include "YkWndCombine_do_DatEntryCtor_101e2490.h"
#include "FsUserData_dtor_101b9a00.h"
#include "FsUserData_load_101b9bc0.h"
#include "TextInputFiles_DatEntryCtor_101b9880.h"
#include "YkWindows_LoadDatSync_shared_step_101e2880.h"

uint32_t YkWndCombine_do_DatEntryCtor(void *self, uintptr_t arg1, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_184 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-388)))
#define l_180 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-384)))
#define l_17c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-380)))
#define l_178 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-376)))
#define l_174 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-372)))
#define l_170 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-368)))
#define l_16c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-364)))
#define l_168 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-360)))
#define l_164 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-356)))
#define l_160 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-352)))
#define l_120 (*(struct o_n22343 *)(uintptr_t)(xi_my + (-288)))
#else
    struct o_100013c0_t3 l_184;
    struct o_10005a40_v6732 l_180;
    struct o_10005a40_v6732 l_17c;
    struct o_100013c0_t3 l_178;
    struct o_100013c0_t3 l_174;
    struct o_10005a40_v6732 l_170;
    struct o_10005a40_v6732 l_16c;
    struct o_10005a40_v6732 l_168;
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
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    l_164.f_0 = in_ebx;
    l_168.f_0 = in_esi;
    l_16c.f_0 = arg1;
    l_170.f_0 = (uintptr_t)(&l_160);
    *out_eax = arg1;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-372) YkWindows_LoadDatSync_shared_step((uintptr_t)(&l_160), arg1, reg_ebp, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    l_16c.f_0 = 1u;
    l_170.f_0 = (uintptr_t)self;
    l_174.f_0 = 0u;
    l_178.f_0 = 0x20u;
    l_17c.f_0 = (uintptr_t)self;
    l_180.f_0 = (uintptr_t)(&l_160);
    l_184.f_0 = 1u;
    *out_edx = (uintptr_t)(&l_160);
    t2 = TextInputFiles_DatEntryCtor((struct o_101b9880_0 *)(&l_120), 0x20u, 0u, (uintptr_t)self, 1u, 1u, (uintptr_t)(&l_160), (uintptr_t)self, out_edx);
    t3 = (uint32_t)(*out_edx);
    l_16c.f_0 = 0u;
    *out_edx = t3;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (uint32_t)(XI_AT(-368) FsUserData_load(0u, (struct o_101b9bc0_1 *)(&l_120), 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_101b9bc0_1 *)reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    FsUserData_dtor((struct o_10004ed0_0 *)(&l_120));
    t6 = 0u;
    return (t6 & 0xffffff00u) | ((uint8_t)t4);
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
#undef l_184

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_do_DatEntryCtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a13) YkWndCombine_do_DatEntryCtor((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
