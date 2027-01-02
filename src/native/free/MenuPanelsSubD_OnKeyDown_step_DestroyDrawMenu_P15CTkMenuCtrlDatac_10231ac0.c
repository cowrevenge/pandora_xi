/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10231ac0 */
#define XI_TYPED
#include "MenuPanelsSubD_OnKeyDown_step_DestroyDrawMenu_P15CTkMenuCtrlDatac_10231ac0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "KaListBox_DisableDrawCursor_10221cd0.h"
#include "KaListBox_EnableDrawCursor_10221ce0.h"
#include "KaListBox_EnableDrawScroll_10221c60.h"
#include "KaListBox_EnableDraw_10221c70.h"
#include "KaListBox_OnKeyDown_10222150.h"
#include "MenuPanelsSubD_do_free_buffers_102319c0.h"

void MenuPanelsSubD_OnKeyDown_step_DestroyDrawMenu_P15CTkMenuCtrlDatac(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_18;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10231ae4;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10231aeb;
        case 3:
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10231af7;
        case 4:
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10231afe;
        case 5:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10231b0d;
        case 6:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10231b1c;
        case 7:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10231b47;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10231b5e;
        case 9:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10231b67;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10231b7e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10231b87;
        case 12:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10231b95;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10231ba0;
        case 14:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10231ba9;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10231bb4;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10231bb9;
        case 17:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10231bc1;
        case 18:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10231bc6;
        case 19:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10231bd4;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10231bdb;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10231bdd;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10231be4;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10231bef;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10231bf4;
        default:
            break;
    }
    t1 = ((struct o_10231ac0_1 *)self)->a_68[0];
    if ((((uint32_t)((int16_t)arg1)) - 3u) > 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 3u;
        edx = in_edx;
        loc_4 = t1;
        goto L_10231bdb;
    }
    loc_4 = t1;
E_10231ae4:;
    switch (((uint32_t)((int16_t)arg1)) - 3u)
    {
        case 2:
            goto L_10231aeb;
        case 3:
            goto L_10231b1c;
        case 0:
            goto L_10231b47;
        case 1:
            goto L_10231b67;
        case 6:
            goto L_10231bb9;
        case 4:
            ;
        case 5:
            eax = ((uint32_t)((int16_t)arg1)) - 3u;
            edx = in_edx;
            goto L_10231bdb;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10231aeb:;
E_10231aeb:;
    if (((uint32_t)((int16_t)arg2)) == 9u)
    {
    E_10231b0d:;
        *out_edx = in_edx;
        XI_CALL_AT(-16, (uintptr_t)(*(uint32_t *)((unsigned char *)(((struct o_10231ac0_1 *)self)->f_0) + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)4u, (uintptr_t)arg2);
        t21 = (*out_edx);
        edx = t21;
    }
    else
    {
    E_10231af7:;
        if (((uint32_t)((int16_t)arg2)) != 0xau)
        {
            edx = in_edx;
        }
        else
        {
        E_10231afe:;
            *out_edx = ((struct o_10231ac0_1 *)self)->f_0;
            t19 = ((struct o_10231ac0_1 *)self)->f_0;
            XI_CALL_AT(-16, (uintptr_t)(*(uint32_t *)((unsigned char *)t19 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)3u, (uintptr_t)arg2);
            t20 = (*out_edx);
            edx = t20;
        }
    }
L_10231be4:;
E_10231be4:;
    if (loc_4 != ((struct o_10231ac0_1 *)self)->a_68[0])
    {
        eax = ((struct o_10231ac0_1 *)self)->a_68[0];
        ecx = loc_4;
    E_10231bef:;
        (XI_AT(-20) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    }
E_10231bf4:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10231b1c:;
E_10231b1c:;
    t13 = ((struct o_10231ac0_1 *)self)->f_8;
    *out_edx = in_edx;
    t14 = (XI_AT(-28) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t13, 0u, ((uint32_t)((int16_t)arg1)) - 3u, (*out_edx), &pnx_callee_eax, out_edx));
    t15 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t16 = ((XI_AT(-20) KaListBox_EnableDraw((struct o_10221c30_0 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_254)), t15, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t17 = (*out_edx);
    *out_edx = t17;
    KaListBox_EnableDrawScroll((struct o_10221c50_0 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_254)), (*out_eax), out_ecx, out_edx);
    t18 = (*out_edx);
    edx = t18;
    goto L_10231be4;
L_10231b47:;
E_10231b47:;
    *out_ebx = arg2;
    *out_edx = in_edx;
    {
        l_20.f_0 = 0x3eu;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebx;
        t7 = (uint32_t)(XI_AT(-36) CTkInputCtrl_fn_10123a70(4u, ((uint32_t)((int16_t)arg1)) - 3u, (*out_ebx), (*out_edx), 0xa8u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t8 = (*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        edx = t8;
        goto L_10231b87;
    }
    eax = t7;
E_10231b5e:;
    edx = arg2;
    loc_18 = 0x19u;
L_10231bdd:;
E_10231bdd:;
    *out_edx = edx;
    ((XI_AT(-28) KaListBox_OnKeyDown(self, loc_18, arg2, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t22 = (*out_edx);
    edx = t22;
    goto L_10231be4;
L_10231b67:;
E_10231b67:;
    *out_ebx = arg2;
    *out_edx = in_edx;
    {
        l_20.f_0 = 0x3eu;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebx;
        t5 = (uint32_t)(XI_AT(-36) CTkInputCtrl_fn_10123a70(4u, ((uint32_t)((int16_t)arg1)) - 3u, (*out_ebx), (*out_edx), 0xa8u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t6 = (*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        edx = t6;
        goto L_10231b87;
    }
    edx = t6;
E_10231b7e:;
    eax = arg2;
    loc_18 = 0x18u;
    goto L_10231bdd;
L_10231b87:;
E_10231b87:;
    if (((struct o_10231ac0_1 *)self)->a_68[0] != 5u)
    {
        eax = ((struct o_10231ac0_1 *)self)->a_68[0];
    E_10231ba9:;
        *out_eax = eax;
        *out_edx = edx;
        t11 = (XI_AT(-24) MenuPanelsSubD_do_free_buffers((struct o_1022a7d0_0 *)self, 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t12 = (*out_edx);
        if (((uint8_t)t11) == 0u)
        {
            edx = t12;
        }
        else
        {
            edx = t12;
        E_10231bb4:;
            ((struct o_10231ac0_1 *)self)->a_68[0] = 5u;
        }
    }
    else
    {
        eax = ((struct o_10231ac0_1 *)self)->a_68[0];
    E_10231b95:;
        *out_eax = eax;
        *out_edx = edx;
        t9 = (XI_AT(-24) MenuPanelsSubD_do_free_buffers((struct o_1022a7d0_0 *)self, 1u, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t10 = (*out_edx);
        if (((uint8_t)t9) == 0u)
        {
            edx = t10;
        }
        else
        {
            edx = t10;
        E_10231ba0:;
            ((struct o_10231ac0_1 *)self)->a_68[0] = 6u;
        }
    }
    goto L_10231be4;
L_10231bb9:;
E_10231bb9:;
    if (((int16_t)arg2) < 9)
    {
        goto L_10231bd4;
    }
E_10231bc1:;
    if (((int16_t)arg2) > 10)
    {
        goto L_10231bd4;
    }
E_10231bc6:;
    KaListBox_DisableDrawCursor((struct o_10221cd0_0 *)self);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10231bd4:;
E_10231bd4:;
    *out_eax = (uint32_t)((int16_t)arg2);
    {
        *out_edx = in_edx;
        pnx_callee_esi = (*out_esi);
        t3 = (XI_AT(-20) KaListBox_EnableDrawCursor((struct o_10221cd0_0 *)self, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_10231bdb:;
E_10231bdb:;
    loc_18 = arg1;
    goto L_10231bdd;
    return;
}

#undef l_10
#undef l_18
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_OnKeyDown_step_DestroyDrawMenu_P15CTkMenuCtrlDatac(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) MenuPanelsSubD_OnKeyDown_step_DestroyDrawMenu_P15CTkMenuCtrlDatac(((a0) == 0x10231ae4u ? 1u : (a0) == 0x10231aebu ? 2u : (a0) == 0x10231af7u ? 3u : (a0) == 0x10231afeu ? 4u : (a0) == 0x10231b0du ? 5u : (a0) == 0x10231b1cu ? 6u : (a0) == 0x10231b47u ? 7u : (a0) == 0x10231b5eu ? 8u : (a0) == 0x10231b67u ? 9u : (a0) == 0x10231b7eu ? 10u : (a0) == 0x10231b87u ? 11u : (a0) == 0x10231b95u ? 12u : (a0) == 0x10231ba0u ? 13u : (a0) == 0x10231ba9u ? 14u : (a0) == 0x10231bb4u ? 15u : (a0) == 0x10231bb9u ? 16u : (a0) == 0x10231bc1u ? 17u : (a0) == 0x10231bc6u ? 18u : (a0) == 0x10231bd4u ? 19u : (a0) == 0x10231bdbu ? 20u : (a0) == 0x10231bddu ? 21u : (a0) == 0x10231be4u ? 22u : (a0) == 0x10231befu ? 23u : (a0) == 0x10231bf4u ? 24u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
