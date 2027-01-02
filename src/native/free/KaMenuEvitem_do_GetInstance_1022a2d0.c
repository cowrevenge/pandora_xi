/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022a2d0 */
#define XI_TYPED
#include "KaMenuEvitem_do_GetInstance_1022a2d0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkSocial_fn_10153ff0_10153ff0.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaListBox_free_buffers_wrapper_a_10229740.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "TargetMenu_GetCount_101549e0.h"
#include "TargetMenu_GetEntryOrEmpty_10154550.h"

void KaMenuEvitem_do_GetInstance(uint32_t pnx_entry, struct o_1022a2d0_1 *self, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1022a2d0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t *t1;
    struct o_101bb4b0_v111 *t10;
    uintptr_t t11;
    struct o_1022a2d0_v116 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct x_XiDateTime *)(*out_eax));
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
            goto E_1022a30f;
        case 2:
            eax = (uintptr_t)((struct x_XiDateTime *)(*out_eax));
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
            goto E_1022a321;
        case 3:
            eax = (uintptr_t)((struct x_XiDateTime *)(*out_eax));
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
            goto E_1022a325;
        case 4:
            eax = (uintptr_t)((struct x_XiDateTime *)(*out_eax));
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
            goto E_1022a32a;
        case 5:
            eax = (uintptr_t)((struct x_XiDateTime *)(*out_eax));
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
            goto E_1022a334;
        case 6:
            eax = (uintptr_t)((struct x_XiDateTime *)(*out_eax));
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
            goto E_1022a337;
        case 7:
            eax = (uintptr_t)((struct x_XiDateTime *)(*out_eax));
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
            goto E_1022a33c;
        case 8:
            eax = (uintptr_t)((struct x_XiDateTime *)(*out_eax));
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
            goto E_1022a346;
        case 9:
            eax = (uintptr_t)((struct x_XiDateTime *)(*out_eax));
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
            goto E_1022a34f;
        default:
            break;
    }
    {
        pnx_callee_eax = in_eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t1 = ((XI_AT(-20) CTkSocial_fn_10153ff0(&pnx_callee_eax, out_ecx, out_edx)), ((uintptr_t *)pnx_callee_eax));
    }
    t2 = (*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = (uintptr_t)((struct x_XiDateTime *)(*out_eax));
        t3 = (TargetMenu_GetCount(t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (*out_edx);
    t5 = ((XI_AT(-20) KaListBox_free_buffers_wrapper_a((struct o_10229740_0 *)self, t4, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t6 = (*out_edx);
    *out_edx = t6;
    {
        pnx_callee_eax = (uintptr_t)((struct x_XiDateTime *)(*out_eax));
        *out_ecx = (uintptr_t)self;
        t7 = ((XI_AT(-36) KaMenuMagicSel_fn_10221900(0u, t3, 0u, 8u, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    self->f_1c = (uintptr_t)c_1022af60;
    self->f_58 = 1u;
    if (((int32_t)t3) <= 0)
    {
        eax = t7;
        edx = t9;
        edi = 0u;
        goto L_1022a33c;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    ebx = 0u;
    ebp = t3;
    edi = 0u;
L_1022a30f:;
E_1022a30f:;
    {
        l_14.f_0 = ebx;
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t10 = ((XI_AT(-24) CTkSocial_fn_10153ff0(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_101bb4b0_v111 *)pnx_callee_eax));
    }
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = ((struct o_1022a2d0_v116 *)TargetMenu_GetEntryOrEmpty((struct o_10154550_0 *)t10, ebx, (uintptr_t)((struct x_XiDateTime *)(*out_eax)), (uintptr_t)t10, (*out_edx), ebx, out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12->f_0_1 != 0x2du)
    {
        eax = (uintptr_t)t12;
        ecx = t13;
        edx = t14;
    }
    else
    {
        eax = (uintptr_t)t12;
        ecx = t13;
        edx = t14;
    E_1022a321:;
        if (((int32_t)edi) >= 0)
        {
        E_1022a325:;
            if (((int32_t)edi) < ((int32_t)self->f_44))
            {
            E_1022a32a:;
                if ((((uint32_t)edi * 8u) + (uint32_t)self->f_20) == 0u)
                {
                    eax = ((uint32_t)edi * 8u) + (uint32_t)self->f_20;
                }
                else
                {
                    eax = ((uint32_t)edi * 8u) + (uint32_t)self->f_20;
                E_1022a334:;
                    ((struct o_10004ed0_0 *)eax)->f_0 = ebx;
                    edi = (uint32_t)edi + 1u;
                }
            }
        }
    }
E_1022a337:;
    if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)ebp))
    {
        ebx = (uint32_t)ebx + 1u;
        goto L_1022a30f;
    }
L_1022a33c:;
E_1022a33c:;
    if (g_105781f8 != 0)
    {
        ecx = g_105781f8;
    E_1022a346:;
        *out_eax = eax;
        *out_edx = edx;
        {
            *out_ecx = ecx;
            t15 = (uint32_t)(XI_AT(-28) CTkHelp_SetHelpString((*out_eax), 0u, 2u, out_ecx, out_edx));
        }
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
E_1022a34f:;
    (XI_AT(-28) KaListBox_SetListCnt((struct o_10221a80_0 *)self, edi, 0u, (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuEvitem_do_GetInstance(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) KaMenuEvitem_do_GetInstance(((a0) == 0x1022a30fu ? 1u : (a0) == 0x1022a321u ? 2u : (a0) == 0x1022a325u ? 3u : (a0) == 0x1022a32au ? 4u : (a0) == 0x1022a334u ? 5u : (a0) == 0x1022a337u ? 6u : (a0) == 0x1022a33cu ? 7u : (a0) == 0x1022a346u ? 8u : (a0) == 0x1022a34fu ? 9u : 0u), (struct o_1022a2d0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_1022a2d0_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
