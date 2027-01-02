/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102064f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndPasswd_OnDestroyPrimitive_102064f0.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

void YkWndPasswd_OnDestroyPrimitive(uint32_t pnx_entry, struct o_102064f0_1 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, struct o_102064f0_1 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10076ff0_v2252 *t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_100057d0_v234 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102064fb;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10206505;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10206508;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10206512;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10206519;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10206520;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10206527;
        default:
            break;
    }
    if (((uint8_t)((uint32_t)arg_0x4)) == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)((uint32_t)arg_0x4));
        edx = in_edx;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)((uint32_t)arg_0x4));
    E_102064fb:;
        t1 = (uintptr_t)(*(struct o_1012d4d0_9 **)((unsigned char *)self + XI_BY(0x38, 0x70)));
        t2 = ((struct o_10076ff0_v2252 *)(XI_AT(-12) XiTextInputContext_getString((struct o_101c5e50_0 *)t1, 0u, 0u, eax, (uintptr_t)((struct x_menu_conf1 *)(*out_edx)), &pnx_callee_eax, out_edx)));
        t3 = (*out_ecx);
        eax = (uintptr_t)t2;
        ecx = t3;
    E_10206505:;
        edx = (uintptr_t)(&self->a_0[0].f_24_4);
    L_10206508:;
    E_10206508:;
        t4 = *((uint8_t *)eax);
        *((uint8_t *)edx) = (uint8_t)((uint8_t)t4);
        if (((uint8_t)t4) != 0u)
        {
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
            ecx = ((uint32_t)ecx & 0xffffff00u) | t4;
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
            goto L_10206508;
        }
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
    }
E_10206512:;
    if ((*(struct o_1012d4d0_9 **)((unsigned char *)self + XI_BY(0x38, 0x70))) != 0)
    {
        ecx = (uintptr_t)(*(struct o_1012d4d0_9 **)((unsigned char *)self + XI_BY(0x38, 0x70)));
    E_10206519:;
        *out_eax = (uintptr_t)((struct o_1012d4d0_9 *)ecx)->f_0;
        *out_edx = edx;
        t5 = ((struct o_1012d4d0_9 *)ecx)->f_0;
        t6 = XI_CALL_AT(-4, (uintptr_t)t5->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1012d4d0_9 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    E_10206520:;
        *(struct o_1012d4d0_9 **)((unsigned char *)self + XI_BY(0x38, 0x70)) = 0;
    }
E_10206527:;
    t8 = (uintptr_t)g_10662da0;
    arg_0x4 = 0u;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_edx = edx;
        *out_eax = ((XI_AT(0) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)t8, (struct o_101c6870_1 *)arg_0x4, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPasswd_OnDestroyPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) YkWndPasswd_OnDestroyPrimitive(((a0) == 0x102064fbu ? 1u : (a0) == 0x10206505u ? 2u : (a0) == 0x10206508u ? 3u : (a0) == 0x10206512u ? 4u : (a0) == 0x10206519u ? 5u : (a0) == 0x10206520u ? 6u : (a0) == 0x10206527u ? 7u : 0u), (struct o_102064f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_102064f0_1 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
