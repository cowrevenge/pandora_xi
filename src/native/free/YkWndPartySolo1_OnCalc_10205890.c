/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205890 */
#define XI_TYPED
#include "YkWndPartySolo1_OnCalc_10205890.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "FFWCaSetQueryDefaultZone_101070f0.h"
#include "gcConfFlagGet_100e47c0.h"
#include "get_font_by_index_101c8c30.h"

/* not converted yet: CTkMenuCtrlData_set_button_state */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_set_button_state_1011ae50.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_set_button_state(sp, a0, a1, a2, a4, a5, a6) (CTkMenuCtrlData_set_button_state)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define CTkMenuCtrlData_set_button_state(sp, a0, a1, a2, a4, a5, a6) (CTkMenuCtrlData_set_button_state)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void CTkMenuCtrlData_set_button_state(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_set_button_state(sp, ...) (CTkMenuCtrlData_set_button_state)(__VA_ARGS__)
#endif
uintptr_t YkWndPartySolo1_OnCalc(uintptr_t self, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_n18548 **t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_n18548 **)pnx_callee_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = gcConfFlagGet(2u);
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        edx = t5;
        edi = (uintptr_t)t1;
        t7 = (*((struct o_n18548 **)edi))->f_138;
        ((struct o_10205890_0 *)self)->f_2c = (uint8_t)0u;
        eax = t7;
    }
    else
    {
        edx = t5;
        edi = (uintptr_t)t1;
        t6 = (*((struct o_n18548 **)edi))->f_404;
        ((struct o_10205890_0 *)self)->f_2c = (uint8_t)1u;
        eax = t6;
    }
    *out_edi = (uintptr_t)((uintptr_t *)edi);
    *out_eax = eax;
    *out_edx = edx;
    t8 = ((struct o_10205890_0 *)self)->f_8;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (CTkMenuCtrlData_set_button_state(-24, t8, 1u, eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (((struct o_10205890_0 *)self)->f_2e == 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        *out_eax = eax;
        *out_edx = edx;
        t14 = gcConfFlagGet(6u);
        t15 = (*out_edx);
        if (((uint8_t)t14) == 0u)
        {
            edx = t15;
            t17 = ((struct o_10205890_v43 *)(*((uintptr_t *)edi)))->f_768;
            ((struct o_10205890_0 *)self)->f_2d = (uint8_t)0u;
            eax = t17;
        }
        else
        {
            edx = t15;
            t16 = ((struct o_10205890_v43 *)(*((uintptr_t *)edi)))->f_790;
            ((struct o_10205890_0 *)self)->f_2d = (uint8_t)1u;
            eax = t16;
        }
    }
    else
    {
        t12 = ((struct o_10205890_v43 *)(*((uintptr_t *)edi)))->f_794;
        t13 = *((uintptr_t *)edi);
        ((struct o_10205890_0 *)self)->f_2d = (uint8_t)1u;
        eax = t12;
        edx = t13;
    }
    *out_edi = (uintptr_t)((uintptr_t *)edi);
    *out_eax = eax;
    *out_edx = edx;
    t18 = ((struct o_10205890_0 *)self)->f_8;
    {
        pnx_callee_eax = (*out_eax);
        t19 = (CTkMenuCtrlData_set_button_state(-24, t18, 3u, eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    *out_edx = t21;
    t22 = gcConfFlagGet(0xbu);
    t23 = (*out_edx);
    if (((uint8_t)t22) == 0u)
    {
        edx = t23;
        t26 = ((struct o_10205890_v43 *)(*((uintptr_t *)edi)))->f_c28;
        ((struct o_10205890_0 *)self)->f_2f = (uint8_t)0u;
        eax = t26;
    }
    else
    {
        t24 = ((struct o_10205890_v43 *)(*((uintptr_t *)edi)))->f_c30;
        t25 = *((uintptr_t *)edi);
        ((struct o_10205890_0 *)self)->f_2f = (uint8_t)1u;
        eax = t24;
        edx = t25;
    }
    *out_edi = (uintptr_t)((uintptr_t *)edi);
    *out_edx = edx;
    t27 = ((struct o_10205890_0 *)self)->f_8;
    {
        pnx_callee_eax = (*out_eax);
        (CTkMenuCtrlData_set_button_state(-24, t27, 5u, eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        edx = t29;
        goto L_1020598b;
    }
    eax = g_104dfd98;
    ecx = t28;
    edx = t29;
    t30 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_10014220_v6 *)eax)->f_3c350_2;
    *out_eax = eax;
    *out_edx = edx;
    t31 = (uint32_t)FFWCaSetQueryDefaultZone(t30);
    t32 = (*out_edx);
    if ((t31 & 8u) != 0u)
    {
        eax = t31;
        edx = t32;
        goto L_1020598b;
    }
    eax = t31;
    edx = t32;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t33 = (XI_AT(-20) CTkMenuCtrlData_GetButtonStatus((struct o_101181d0_0 *)((struct o_10205890_0 *)self)->f_8, 3u, (*out_edi), (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t34 = (*out_edx);
    if (t33 == 5u)
    {
        eax = t33;
        edx = t34;
    }
    else
    {
        eax = t33;
        edx = t34;
        *out_eax = eax;
        *out_edx = edx;
        t35 = (XI_AT(-24) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)((struct o_10205890_0 *)self)->f_8, 5u, 3u, (*out_edi), (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t36 = (*out_edx);
        eax = t35;
        edx = t36;
    }
    ((struct o_10205890_0 *)self)->f_2e = (uint8_t)1u;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_1020598b:;
    ((struct o_10205890_0 *)self)->f_2e = (uint8_t)0u;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef CTkMenuCtrlData_set_button_state

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartySolo1_OnCalc(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndPartySolo1_OnCalc((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
