/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b6890 */
#define XI_TYPED
#include "sqshDraw_in_file_sqshDraw_a_step_sqgxContext_BatchIndices_102b6890.h"

/* not converted yet: game_do_Sub */
#ifdef XI_JUDGE32
#include "game_do_Sub_102b6920.h"
#ifdef XI_STACK
#define game_do_Sub(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (game_do_Sub)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (a14), (a15), (a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23))
#else
#define game_do_Sub(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (game_do_Sub)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a14), (a15), (a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23))
#endif
#else
extern void game_do_Sub(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define game_do_Sub(sp, ...) (game_do_Sub)(__VA_ARGS__)
#endif
void sqshDraw_in_file_sqshDraw_a_step_sqgxContext_BatchIndices(uint32_t pnx_entry, uintptr_t arg4, uint32_t arg1, struct o_10024410_9 *arg2, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, struct o_10024410_9 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t ebp = in_ebp;
    uintptr_t ebx = in_ebx;
    uintptr_t esi = (uint32_t)in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102b6899;
        case 2:
            eax = (*out_eax);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102b689b;
        case 3:
            eax = (*out_eax);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102b68a8;
        case 4:
            eax = (*out_eax);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_102b68af;
        case 5:
            eax = (*out_eax);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102b68d8;
        case 6:
            eax = (*out_eax);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_ebp = l_10;
            in_ebx = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_ebp = l_10;
            *out_ebx = l_c;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102b68e3;
        case 7:
            eax = (*out_eax);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_ebp = l_10;
            in_ebx = l_c;
            in_edi = l_8;
            in_esi = l_4;
            *out_ebp = l_10;
            *out_ebx = l_c;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102b6910;
        case 8:
            eax = (*out_eax);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102b6912;
        default:
            break;
    }
E_102b6890:;
    if (g_103c2148 != 0u)
    {
    E_102b6899:;
        eax = 0u;
    L_102b689b:;
    E_102b689b:;
        g_109aecb0[(int32_t)((uint32_t)eax)] = (uint32_t)eax;
        if (((int32_t)((uint32_t)eax + 1u)) < 21)
        {
            eax = (uint32_t)eax + 1u;
            goto L_102b689b;
        }
    E_102b68a8:;
        g_103c2148 = (uint8_t)0u;
    }
E_102b68af:;
    (game_do_Sub(-32, 0x0u, 0u, arg1, (uintptr_t)arg2, arg3, arg4, ebp, ebx, in_edi, esi, ebx, in_edi, esi, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
    if (((int32_t)arg4) >= 1)
    {
    E_102b68d8:;
        ebx = (uintptr_t)(g_109aecb0);
        ebp = ((uint32_t)arg4 * 2u) + 1u;
        esi = 1u;
    L_102b68e3:;
    E_102b68e3:;
        *out_eax = arg3;
        *out_ecx = (uintptr_t)arg2;
        *out_edx = arg1;
        t1 = (game_do_Sub(-40, 0x0u, (uintptr_t)((struct o_102b6890_v65 *)esi), arg1, (uintptr_t)arg2, arg3, arg4, ebp, ebx, in_edi, (uintptr_t)((struct o_102b6890_v65 *)esi), ebx, in_edi, (uintptr_t)((struct o_102b6890_v65 *)esi), &pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
        t2 = (uint32_t)(*out_ecx);
        t3 = (uint32_t)(*out_edx);
        XI_CALL_AT(-36, (uintptr_t)c_1028a820, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)5u, (uintptr_t)ebp, (uintptr_t)ebx);
        if ((uintptr_t)((((struct o_102b6890_v65 *)esi) + (1))) <= arg4)
        {
            ebx = (uint32_t)ebx + 4u;
            ebp = ebp - 2u;
            esi = (uintptr_t)((((struct o_102b6890_v65 *)esi) + (1)));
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

#undef game_do_Sub
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshDraw_in_file_sqshDraw_a_step_sqgxContext_BatchIndices(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) sqshDraw_in_file_sqshDraw_a_step_sqgxContext_BatchIndices(((a0) == 0x102b6899u ? 1u : (a0) == 0x102b689bu ? 2u : (a0) == 0x102b68a8u ? 3u : (a0) == 0x102b68afu ? 4u : (a0) == 0x102b68d8u ? 5u : (a0) == 0x102b68e3u ? 6u : (a0) == 0x102b6910u ? 7u : (a0) == 0x102b6912u ? 8u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_10024410_9 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (struct o_10024410_9 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
