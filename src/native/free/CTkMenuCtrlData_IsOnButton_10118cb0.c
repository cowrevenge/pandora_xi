/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10118cb0 */
#define XI_TYPED
#include "CTkMenuCtrlData_IsOnButton_10118cb0.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

uintptr_t CTkMenuCtrlData_IsOnButton(struct o_10118cb0_0 *self, struct o_100ad950_2 *arg1, uint8_t *arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_n22159 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_n22159 *l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    double d1;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10118cb0_v40 **t6;
    uintptr_t t7;
    uintptr_t t8;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_8 = (struct o_n22159 *)self;
    d1 = (double)((struct o_100016c0_v725 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_48;
    if ((xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        goto L_10118d98;
    }
    eax = xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    if (((struct o_100016c0_v725 *)ecx)->f_4e == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_100016c0_v725 *)ecx)->f_4e;
        goto L_10118d98;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t2 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->p_14), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    l_4 = t2;
    if (t2 == 0u)
    {
        eax = t2;
        goto L_10118d98;
    }
    edx = t3;
    loc_4 = t2;
    esi = (uintptr_t)self;
L_10118cfc:;
    l_1c.f_0 = (uintptr_t)(&l_4);
    t4 = CTkObList_GetNext((struct o_100016c0_v553 **)(&l_4), edx, out_edx);
    t5 = (*out_edx);
    if (((struct o_10118cb0_v22 *)t4)->f_0 != 1u)
    {
        edx = t5;
        goto L_10118d8c;
    }
    eax = t4;
    t6 = ((struct o_10118cb0_v22 *)eax)->f_c;
    ((struct o_10118cb0_v22 *)eax)->f_49 = (uint8_t)0u;
    if (((int32_t)(((uint32_t)((int16_t)((struct o_10118cb0_v22 *)eax)->f_2a)) + ((uint32_t)((int16_t)(*t6)->f_e)))) > ((int32_t)arg1->f_0))
    {
        edx = (uint32_t)((int16_t)(*t6)->f_e);
        goto L_10118d88;
    }
    ecx = (uintptr_t)(*t6);
    edx = (uint32_t)((int16_t)(*t6)->f_e);
    esi = (uint32_t)((int16_t)((struct o_10118cb0_v22 *)eax)->f_2a);
    edi = arg1->f_0;
    if (((int32_t)(((uint32_t)edx + ((uint32_t)esi)) + ((uint32_t)((int16_t)((struct o_10118cb0_v22 *)eax)->f_2e)))) < ((int32_t)edi))
    {
        goto L_10118d88;
    }
    if (((int32_t)(((uint32_t)((int16_t)((struct o_10118cb0_v22 *)eax)->f_2c)) + ((uint32_t)((int16_t)((struct o_10118cb0_v40 *)ecx)->f_10)))) > ((int32_t)arg1->f_4))
    {
        edx = (uint32_t)((int16_t)((struct o_10118cb0_v22 *)eax)->f_2c);
        goto L_10118d88;
    }
    ecx = (uint32_t)((int16_t)((struct o_10118cb0_v40 *)ecx)->f_10);
    edx = (uint32_t)((int16_t)((struct o_10118cb0_v22 *)eax)->f_2c);
    esi = arg1->f_4;
    if (((int32_t)((((uint32_t)ecx) + (uint32_t)edx) + ((uint32_t)((int16_t)((struct o_10118cb0_v22 *)eax)->f_30)))) < ((int32_t)esi))
    {
        goto L_10118d88;
    }
    if (((struct o_10118cb0_v22 *)eax)->f_10 == 0x10u)
    {
        goto L_10118d88;
    }
    if (l_8->f_77 == 0u)
    {
        esi = (uintptr_t)l_8;
        goto L_10118d8c;
    }
    if (arg2 != 0)
    {
        *arg2 = (uint8_t)(((struct o_10118cb0_v22 *)eax)->f_10 != 5u);
    }
    t7 = l_14.f_0;
    t8 = l_18.f_0;
    ((struct o_10118cb0_v22 *)eax)->f_49 = (uint8_t)1u;
    *out_ebx = l_c.f_0;
    *out_esi = t7;
    *out_edi = t8;
    *out_ebp = l_10.f_0;
    return ((uint32_t)eax & 0xffff0000u) | ((struct o_10118cb0_v22 *)eax)->f_3a;
L_10118d88:;
    esi = (uintptr_t)l_8;
L_10118d8c:;
    if (l_4 != 0u)
    {
        goto L_10118cfc;
    }
    eax = l_4;
L_10118d98:;
    return (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)(((uint32_t)eax) | 0xffffu));
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_IsOnButton(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a10) CTkMenuCtrlData_IsOnButton((struct o_10118cb0_0 *)(uintptr_t)(a0), (struct o_100ad950_2 *)(uintptr_t)(a1), (uint8_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
