/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010c440 */
#define XI_TYPED
#include "FDtBrowser_do_IsDone_step_free_do_realloc_1010c440.h"
#include "FDtBrowser_do__InputCB_shared_step_1010bda0.h"
#include "fn_1010c7c0_1010c7c0.h"

void FDtBrowser_do_IsDone_step_free_do_realloc(uint32_t pnx_entry, struct o_1010c440_1 *arg1, struct o_1010c440_2 *arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_zf, uintptr_t machine_ebx, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10002760_0 *t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101090a0_v7 *)(*out_edx));
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_1010c457;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101090a0_v7 *)(*out_edx));
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            goto E_1010c45f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101090a0_v7 *)(*out_edx));
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            goto E_1010c465;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101090a0_v7 *)(*out_edx));
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            goto E_1010c467;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101090a0_v7 *)(*out_edx));
            ebx = machine_ebx;
            esi = machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_1010c47f;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101090a0_v7 *)(*out_edx));
            ebx = machine_ebx;
            esi = machine_esi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_1010c49e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101090a0_v7 *)(*out_edx));
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            goto E_1010c4ae;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101090a0_v7 *)(*out_edx));
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            goto E_1010c4b4;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101090a0_v7 *)(*out_edx));
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_1010c4c1;
        default:
            break;
    }
E_1010c440:;
    t1 = (uintptr_t)(XI_AT(-20) fn_1010c7c0(0u, (struct o_1010c7c0_1 *)arg2, 0, 8u, in_df, in_ebp, ebx, in_edi, in_edx, esi, (struct o_1010c7c0_1 *)ebx, (struct o_10001520_v178 *)in_edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        edx = t2;
    E_1010c457:;
        if (arg2->f_8 == 0)
        {
        E_1010c465:;
            ebx = 0u;
        }
        else
        {
            ecx = arg2->f_8;
        E_1010c45f:;
            ebx = (uint32_t)eax - (uint32_t)ecx;
        }
    E_1010c467:;
        ((struct o_1010c440_v72 *)eax)->f_0 = 0xff000201u;
        *out_eax = eax;
        t3 = (uintptr_t)(XI_AT(-28) fn_1010c7c0(0u, (struct o_1010c7c0_1 *)arg2, 0, 8u, in_df, in_ebp, ebx, in_edi, edx, esi, (struct o_1010c7c0_1 *)ebx, (struct o_10001520_v178 *)in_edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0)
        {
            eax = t3;
            edx = t5;
        }
        else
        {
            ecx = t4;
            esi = t3;
        E_1010c47f:;
            ((struct o_1006c260_0 *)esi)->f_2_2 = (uint16_t)arg1->f_4;
            *out_eax = (uintptr_t)(&arg1->a_c[0]);
            *out_edx = arg3;
            t6 = (XI_AT(-28) FDtBrowser_do__InputCB_shared_step(0u, (struct o_1004e8d0_v14020 *)arg3, (uintptr_t)(&arg1->a_c[0]), in_df, in_ebp, ebx, in_edi, (uintptr_t)((struct o_1006c260_0 *)esi), in_zf, ebx, in_edi, (uintptr_t)((struct o_1006c260_0 *)esi), out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t7 = (*out_edx);
            ((struct o_1006c260_0 *)esi)->f_4 = t6;
            eax = t6;
            edx = t7;
        }
    E_1010c49e:;
        *out_eax = eax;
        t8 = ((struct o_10002760_0 *)(XI_AT(-28) fn_1010c7c0(0u, (struct o_1010c7c0_1 *)arg2, 0, 4u, in_df, in_ebp, ebx, in_edi, edx, esi, (struct o_1010c7c0_1 *)ebx, (struct o_10001520_v178 *)in_edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0u)));
        if (t8 != 0)
        {
            eax = (uintptr_t)t8;
        E_1010c4ae:;
            *((uintptr_t *)eax) = 0xff00ff00u;
        }
    E_1010c4b4:;
        t9 = arg2->f_4 - (uint32_t)ebx;
        *(uint32_t *)&((struct o_100fcc50_v187 *)arg2->f_8)->a_4[(int32_t)((uint32_t)ebx)] = t9;
    }
E_1010c4c1:;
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
#define FDtBrowser_do_IsDone_step_free_do_realloc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) FDtBrowser_do_IsDone_step_free_do_realloc(((a0) == 0x1010c457u ? 1u : (a0) == 0x1010c45fu ? 2u : (a0) == 0x1010c465u ? 3u : (a0) == 0x1010c467u ? 4u : (a0) == 0x1010c47fu ? 5u : (a0) == 0x1010c49eu ? 6u : (a0) == 0x1010c4aeu ? 7u : (a0) == 0x1010c4b4u ? 8u : (a0) == 0x1010c4c1u ? 9u : 0u), (struct o_1010c440_1 *)(uintptr_t)(a1), (struct o_1010c440_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
