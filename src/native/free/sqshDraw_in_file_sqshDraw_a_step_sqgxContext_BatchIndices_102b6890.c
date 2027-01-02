/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b6890 */
#define XI_TYPED
#include "sqshDraw_in_file_sqshDraw_a_step_sqgxContext_BatchIndices_102b6890.h"
#include "game_do_Sub_102b6920.h"
#include "sqgxContext_BatchIndices_1028a820.h"

void sqshDraw_in_file_sqshDraw_a_step_sqgxContext_BatchIndices(uint32_t pnx_entry, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102b6899;
        case 2:
            eax = (*out_eax);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102b689b;
        case 3:
            eax = (*out_eax);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102b68a8;
        case 4:
            eax = (*out_eax);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102b68af;
        case 5:
            eax = (*out_eax);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102b68d8;
        case 6:
            eax = (*out_eax);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102b68e3;
        case 7:
            eax = (*out_eax);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102b6910;
        case 8:
            eax = (*out_eax);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102b6912;
        default:
            break;
    }
    if (g_103c2148 != 0u)
    {
    E_102b6899:;
        eax = 0u;
    L_102b689b:;
    E_102b689b:;
        g_109aecb0.a_0[(int32_t)((uint32_t)eax)] = eax;
        if (((int32_t)((uint32_t)eax + 1u)) < 21)
        {
            eax = (uint32_t)eax + 1u;
            goto L_102b689b;
        }
    E_102b68a8:;
        g_103c2148 = (uint8_t)0u;
    }
E_102b68af:;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-32) game_do_Sub(0u, (struct o_1003f8a0_v79 *)arg3, arg4, 0u, (struct o_102b6920_4 *)arg1, (struct o_102b6920_5 *)arg2, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (struct o_10003640_1 *)(*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    if (((int32_t)arg4) >= 1)
    {
    E_102b68d8:;
        ebx = (uintptr_t)(&g_109aecb0);
        ebp = ((uint32_t)arg4 * 2u) + 1u;
        esi = 1u;
    L_102b68e3:;
    E_102b68e3:;
        *out_eax = arg3;
        *out_ecx = arg2;
        *out_edx = arg1;
        {
            pnx_callee_eax = (*out_eax);
            t1 = ((XI_AT(-40) game_do_Sub(0u, (struct o_1003f8a0_v79 *)arg3, arg4, esi, (struct o_102b6920_4 *)arg1, (struct o_102b6920_5 *)arg2, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (struct o_10003640_1 *)(*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-52) sqgxContext_BatchIndices(0u, 5u, (struct o_1028a820_2 *)((struct o_102b2f60_10 *)ebx), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 5u, ebp, (uintptr_t)((struct o_102b2f60_10 *)ebx), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        if (((int32_t)((uint32_t)esi + 1u)) <= ((int32_t)arg4))
        {
            ebx = (uintptr_t)(&((struct o_102b2f60_10 *)ebx)->a_0[0].f_4);
            ebp = (uint32_t)ebp - 2u;
            esi = (uint32_t)esi + 1u;
            goto L_102b68e3;
        }
    E_102b6910:;
    }
E_102b6912:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshDraw_in_file_sqshDraw_a_step_sqgxContext_BatchIndices(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) sqshDraw_in_file_sqshDraw_a_step_sqgxContext_BatchIndices(((a0) == 0x102b6899u ? 1u : (a0) == 0x102b689bu ? 2u : (a0) == 0x102b68a8u ? 3u : (a0) == 0x102b68afu ? 4u : (a0) == 0x102b68d8u ? 5u : (a0) == 0x102b68e3u ? 6u : (a0) == 0x102b6910u ? 7u : (a0) == 0x102b6912u ? 8u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
