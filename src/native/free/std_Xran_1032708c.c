/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032708c */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "std_Xran_1032708c.h"
#include "fn_10317480_10317480.h"
#include "free_CxxThrowException_10315aae_10315aae.h"
#include "std_logic_error_ctor_10326eba.h"
#include "std_string_Tidy_10255380.h"
#include "std_string_assign_cstr_n_1032724a.h"

void std_Xran(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_n23454 *)(uintptr_t)(xi_my + (-64)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_n23454 l_40;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10327096;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_103270aa;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_103270b5;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_103270c0;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_103270d0;
        default:
            break;
    }
    l_8.f_0 = 0xffffffffu;
    *(&l_40.a_28[3]) = (uintptr_t)c_10328610;
    *(&l_40.a_28[2]) = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)((&l_40.a_28[2]));
    l_4.f_0 = in_ebp;
    *(&l_40.a_28[1]) = 0x10327096u;
E_10327096:;
    l_44.f_0 = in_esi;
    l_48.f_0 = 0u;
    *(uint8_t *)((unsigned char *)&l_40 + XI_BY(0x1c, 0x38)) = (uint8_t)(0x10327096u >> 0x18u);
    t1 = (XI_AT(-76) std_string_Tidy((uintptr_t)(((unsigned char *)&l_40 + XI_BY(0x1c, 0x38))), 0u, (0x10327096u & 0xffffff00u) | (0x10327096u >> 0x18u), in_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_103270aa:;
    l_48.f_0 = (uintptr_t)(&g_1034b4ac);
    *out_edx = edx;
    t4 = (uint32_t)fn_10317480((uintptr_t)(&g_1034b4ac), eax, (*out_edx), out_edx);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_103270b5:;
    l_48.f_0 = eax;
    l_4c.f_0 = (uintptr_t)(&g_1034b4ac);
    *out_ebp = (uintptr_t)(&l_4);
    *out_edx = edx;
    (XI_AT(-80) std_string_assign_cstr_n(0u, (struct o_10074df0_3 *)(((unsigned char *)&l_40 + XI_BY(0x1c, 0x38))), (uintptr_t)(&g_1034b4ac), eax, (*out_eax), (*out_ebp), reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_10074df0_3 *)reg_esi, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = (*out_edx);
    edx = t6;
E_103270c0:;
    t7 = l_8.f_0;
    l_8.f_0 = 0u;
    l_48.f_0 = (uintptr_t)(((unsigned char *)&l_40 + XI_BY(0x1c, 0x38)));
    *out_ebp = (uintptr_t)(&l_4);
    *out_edx = edx;
    (XI_AT(-76) std_logic_error_ctor((uintptr_t)(&l_40), (uint8_t *)(((unsigned char *)&l_40 + XI_BY(0x1c, 0x38))), 0u, 0u, 0u, (*out_ebp), reg_ebx, reg_edi, (*out_edx), reg_esi, in_fs_base, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx));
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    ecx = t8;
    edx = t9;
E_103270d0:;
    l_48.f_0 = (uintptr_t)(&g_1034cb90);
    l_4c.f_0 = (uintptr_t)(&l_40);
    l_40.f_0 = (uintptr_t)c_1034b4a0;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-80) free_CxxThrowException_10315aae(0u, 0u, (*out_ebp), reg_edi, edx, reg_esi, reg_edi, reg_esi, (uintptr_t)(&l_40), (uintptr_t)(&g_1034cb90), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    XI_TRAP(0u, "switch");
    return;
}

#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define std_Xran(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) std_Xran(((a0) == 0x10327096u ? 1u : (a0) == 0x103270aau ? 2u : (a0) == 0x103270b5u ? 3u : (a0) == 0x103270c0u ? 4u : (a0) == 0x103270d0u ? 5u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10005a40_v6732 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
