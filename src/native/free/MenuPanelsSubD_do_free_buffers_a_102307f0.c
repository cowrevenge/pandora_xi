/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102307f0 */
#define XI_TYPED
#include "MenuPanelsSubD_do_free_buffers_a_102307f0.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaListBox_free_buffers_10221a30.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "MenuPanelsSubD_do_free_buffers_a_inner_step_10231ec0.h"
#include "MenuPanelsSubD_do_free_buffers_a_shared_step_10231f50.h"
#include "MenuPanels_get_member_indirect_a_1022ee80.h"

void MenuPanelsSubD_do_free_buffers_a(uint32_t pnx_entry, struct o_102307f0_1 *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_102307f0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_102307f0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10230800;
        case 2:
            self = ((struct o_102307f0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10230809;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10230844;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023084c;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023084f;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10230859;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10230861;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10230866;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023086a;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023086f;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10230879;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023087c;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10230881;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023088d;
        default:
            break;
    }
    if (((int32_t)arg1) >= 0)
    {
    E_10230800:;
        if (((int32_t)arg1) < 11)
        {
        E_10230809:;
            ((XI_AT(-20) KaListBox_free_buffers((struct o_10221a30_0 *)self, in_edx, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
            t1 = (*out_edx);
            self->a_68[1] = arg1;
            *out_eax = (uint32_t)arg1 * 9u;
            *out_edx = t1;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t2 = (MenuPanels_get_member_indirect_a((struct o_1022ee80_0 *)(&g_10668380.a_0[(int32_t)((uint32_t)arg1)]), &pnx_callee_eax), pnx_callee_eax);
            }
            t3 = (*out_edx);
            *out_edx = t3;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                *out_ecx = (uintptr_t)self;
                t4 = ((XI_AT(-36) KaMenuMagicSel_fn_10221900(0u, t2, 0u, 8u, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
            }
            t5 = (*out_edx);
            self->f_1c = (uintptr_t)c_10233b00;
            if (((int32_t)t2) <= 0)
            {
                eax = t4;
                edx = t5;
                ebx = 0u;
                goto L_10230881;
            }
            edx = t5;
            ebx = 0u;
            ebp = t2;
            edi = 0u;
        L_10230844:;
        E_10230844:;
            if (self->a_68[0] == 0)
            {
                eax = self->a_68[0];
                goto L_10230859;
            }
            eax = self->a_68[0];
        E_1023084c:;
            if (eax != 1u)
            {
                eax = (uint32_t)eax - 1u;
                goto L_1023087c;
            }
            eax = (uint32_t)eax - 1u;
        E_1023084f:;
            *out_eax = eax;
            *out_edx = edx;
            t6 = (XI_AT(-24) MenuPanelsSubD_do_free_buffers_a_shared_step((struct o_10231ec0_1 *)self, edi, (*out_eax), (uintptr_t)self, (*out_edx)));
            t7 = (*out_edx);
            eax = t6;
            edx = t7;
        L_10230861:;
        E_10230861:;
            if (eax == 1u)
            {
            E_10230866:;
                if (((int32_t)ebx) >= 0)
                {
                E_1023086a:;
                    if (((int32_t)ebx) < ((int32_t)self->f_44))
                    {
                    E_1023086f:;
                        if ((((uint32_t)ebx * 8u) + (uint32_t)self->f_20) == 0u)
                        {
                            eax = ((uint32_t)ebx * 8u) + (uint32_t)self->f_20;
                            edx = self->f_20;
                        }
                        else
                        {
                            eax = ((uint32_t)ebx * 8u) + (uint32_t)self->f_20;
                            edx = self->f_20;
                        E_10230879:;
                            ((struct o_10005a40_v6732 *)eax)->f_0 = edi;
                            ebx = (uint32_t)ebx + 1u;
                        }
                    }
                }
            }
        L_1023087c:;
        E_1023087c:;
            if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)ebp))
            {
                edi = (uint32_t)edi + 1u;
                goto L_10230844;
            }
        L_10230881:;
        E_10230881:;
            (XI_AT(-28) KaListBox_SetListCnt((struct o_10221a80_0 *)self, ebx, 0u, (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        }
    }
E_1023088d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10230859:;
E_10230859:;
    *out_eax = (uintptr_t)((struct x_menu_conf1 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
        t8 = (XI_AT(-24) MenuPanelsSubD_do_free_buffers_a_inner_step(0u, (struct o_10231ec0_1 *)self, (*out_edi), (*out_esi), (*out_edi), (struct o_10231ec0_1 *)(*out_esi), edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    goto L_10230861;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_do_free_buffers_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) MenuPanelsSubD_do_free_buffers_a(((a0) == 0x10230800u ? 1u : (a0) == 0x10230809u ? 2u : (a0) == 0x10230844u ? 3u : (a0) == 0x1023084cu ? 4u : (a0) == 0x1023084fu ? 5u : (a0) == 0x10230859u ? 6u : (a0) == 0x10230861u ? 7u : (a0) == 0x10230866u ? 8u : (a0) == 0x1023086au ? 9u : (a0) == 0x1023086fu ? 10u : (a0) == 0x10230879u ? 11u : (a0) == 0x1023087cu ? 12u : (a0) == 0x10230881u ? 13u : (a0) == 0x1023088du ? 14u : 0u), (struct o_102307f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_102307f0_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
