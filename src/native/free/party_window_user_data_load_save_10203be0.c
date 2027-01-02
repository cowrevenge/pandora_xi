/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10203be0 */
#define XI_TYPED
#include "party_window_user_data_load_save_10203be0.h"
#include "FsUserData_dtor_101b9a00.h"
#include "FsUserData_load_101b9bc0.h"
#include "FsUserData_save_101b9a10.h"
#include "TextInputFiles_DatEntryCtor_101b9880.h"

uintptr_t party_window_user_data_load_save(uint32_t arg1, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_13c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(uint32_t *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(uint32_t *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_n22341 *)(uintptr_t)(xi_my + (-288)))
#else
    struct o_100013c0_t3 l_13c;
    struct o_10005a40_v6732 l_138;
    uint32_t l_134;
    struct o_100013c0_t3 l_130;
    struct o_10005a40_v6732 l_12c;
    uint32_t l_128;
    struct o_100013c0_t3 l_124;
    struct o_n22341 l_120;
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
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_10203c48;
    }
    eax = g_104dfd98;
    l_124.f_0 = 0u;
    l_128 = (uint32_t)((uint32_t)eax + 0x9534u);
    l_12c.f_0 = (uintptr_t)c_10203c60;
    l_130.f_0 = 0x2bcu;
    l_134 = (uint32_t)((uint32_t)eax + 0x9534u);
    l_138.f_0 = (uintptr_t)(&g_10385420);
    l_13c.f_0 = 1u;
    *out_eax = (uint32_t)eax + 0x9534u;
    *out_edx = in_edx;
    t1 = TextInputFiles_DatEntryCtor((struct o_101b9880_0 *)(&l_120), 0x2bcu, (uintptr_t)c_10203c60, (uint32_t)eax + 0x9534u, 0u, 1u, (uintptr_t)(&g_10385420), (uint32_t)eax + 0x9534u, out_edx);
    t2 = (*out_edx);
    if (((uint8_t)arg1) == 0u)
    {
        edx = t2;
        goto L_10203c3a;
    }
    edx = t2;
    l_124.f_0 = 0u;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (uint32_t)(XI_AT(-296) FsUserData_load(0u, (struct o_101b9bc0_1 *)(&l_120), 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_101b9bc0_1 *)reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    FsUserData_dtor((struct o_10004ed0_0 *)(&l_120));
    t5 = 0u;
    return t5;
L_10203c3a:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (uint32_t)(XI_AT(-292) FsUserData_save(0u, (struct o_101b9a10_1 *)(&l_120), in_af, in_cf, in_df, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_101b9a10_1 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_edx);
    FsUserData_dtor((struct o_10004ed0_0 *)(&l_120));
    t8 = 0u;
    eax = t8;
L_10203c48:;
    return eax;
}

#undef l_120
#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_134
#undef l_138
#undef l_13c

/* the judge's shim includes this file and calls it with 32-bit words */
#define party_window_user_data_load_save(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a13) party_window_user_data_load_save((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
