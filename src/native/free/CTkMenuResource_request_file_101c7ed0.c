/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c7ed0 */
#define XI_TYPED
#include "CTkMenuResource_request_file_101c7ed0.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"

/* not converted yet: CTkMenuResource_request_file_inner_step */
#ifdef XI_JUDGE32
#include "CTkMenuResource_request_file_inner_step_101c7dd0.h"
#define CTkMenuResource_request_file_inner_step(a0) (CTkMenuResource_request_file_inner_step)((uint32_t)(uintptr_t)(a0))
#else
extern void CTkMenuResource_request_file_inner_step(uintptr_t);
#endif
/* not converted yet: IsGameStatus */
#ifdef XI_JUDGE32
#include "IsGameStatus_101c7e20.h"
#define IsGameStatus(a0, a1) (IsGameStatus)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void IsGameStatus(uintptr_t, uintptr_t *);
#endif
uintptr_t CTkMenuResource_request_file(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_101c7ed0_v89 *t12;
    uint32_t t13;
    uintptr_t t2;
    struct o_101c7ed0_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_101c7ed0_t3 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c7ee3;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c7f10;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c7f24;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c7f35;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c7f4e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c7f55;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c7f5e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c7f68;
        default:
            break;
    }
    if (g_10662dcc == 0)
    {
        goto L_101c7f68;
    }
    eax = g_10662dcc;
E_101c7ee3:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (IsGameStatus(self, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_eax = (uintptr_t)((struct o_101c7ed0_1 *)self)->f_0;
    t3 = ((struct o_101c7ed0_1 *)self)->f_0;
    t4 = XI_CALL_AT(-16, (uintptr_t)t3->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t5 = XI_CALL_AT(-16, (uintptr_t)((struct o_101c7ed0_1 *)self)->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t6 = ((struct o_101c7ed0_1 *)self)->f_4;
    if (((int32_t)t4) < 0)
    {
        goto L_101c7f68;
    }
    eax = t5;
    ecx = t6;
    edx = ((struct o_101c7ed0_1 *)self)->f_c;
    ebx = t4;
    ebp = t1;
    edi = ((uint32_t)t6 * (uint32_t)t1) + (uint32_t)((struct o_101c7ed0_1 *)self)->f_c;
E_101c7f10:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (XI_AT(-36) TextInputFiles_ForwardOrExit(0u, (struct o_101c4680_0 *)g_10662dcc, eax, ebx, edi, ecx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t8 = (*out_edx);
    if (((struct o_101c7ed0_1 *)self)->f_4 != t7)
    {
        goto L_101c7f5e;
    }
    edx = t8;
E_101c7f24:;
    *out_eax = (uintptr_t)((struct o_101c7ed0_1 *)self)->f_0;
    t9 = ((struct o_101c7ed0_1 *)self)->f_0;
    t10 = XI_CALL_AT(-16, (uintptr_t)t9->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)edi);
    if (((uint8_t)t10) == 0u)
    {
        goto L_101c7f5e;
    }
E_101c7f35:;
    t11 = ((struct o_101c7ed0_1 *)self)->f_14;
    t12 = ((struct o_101c7ed0_1 *)self)->f_10;
    t12->a_0[(int32_t)((uint32_t)ebp)].f_0 = t11;
    t13 = ((struct o_101c7ed0_1 *)self)->f_14 + 1u;
    ((struct o_101c7ed0_1 *)self)->f_14 = t13;
    if (((int32_t)t13) > 1073741823)
    {
        eax = t13;
        edx = (uintptr_t)t12;
    E_101c7f4e:;
        CTkMenuResource_request_file_inner_step(self);
    }
E_101c7f55:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return edi;
L_101c7f5e:;
E_101c7f5e:;
    ((struct o_101c7ed0_1 *)self)->f_10->a_0[(int32_t)((uint32_t)ebp)].f_0 = 0xfffffffeu;
L_101c7f68:;
E_101c7f68:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
}

#undef CTkMenuResource_request_file_inner_step
#undef IsGameStatus
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuResource_request_file(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) CTkMenuResource_request_file(((a0) == 0x101c7ee3u ? 1u : (a0) == 0x101c7f10u ? 2u : (a0) == 0x101c7f24u ? 3u : (a0) == 0x101c7f35u ? 4u : (a0) == 0x101c7f4eu ? 5u : (a0) == 0x101c7f55u ? 6u : (a0) == 0x101c7f5eu ? 7u : (a0) == 0x101c7f68u ? 8u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
