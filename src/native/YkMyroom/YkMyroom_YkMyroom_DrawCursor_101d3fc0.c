/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d3fc0 */
#define XI_TYPED
#include "YkMyroom_YkMyroom_DrawCursor_101d3fc0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "YkMyroom_draw_cursor_model_101c8da0.h"
#include "YmMenuShape_Draw_1011fb60.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void YkMyroom_YkMyroom_DrawCursor(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_n22418 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_n22418 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    double d10;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t loc_8;
    struct o_10014390_v530 *t1;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_101d3fd0;
        case 2:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101d3ff8;
        case 3:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_4 = l_4.f_0_4;
            goto E_101d3ffc;
        case 4:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_4 = l_4.f_0_4;
            goto E_101d4004;
        case 5:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_4 = l_4.f_0_4;
            goto E_101d4008;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101d4025;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101d4031;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101d403a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101d403c;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101d4041;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101d404d;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0_4;
            goto E_101d4075;
        default:
            break;
    }
    l_4.f_0_4 = self;
    l_8.f_0 = in_esi;
    if (arg_0x4 == 0)
    {
        loc_4 = self;
        loc_8 = in_esi;
    }
    else
    {
        ecx = arg_0x4;
    E_101d3fd0:;
        l_c.f_0 = (uintptr_t)(&arg_at_4);
        l_10.f_0 = (uintptr_t)(&l_4);
        *out_eax = (uintptr_t)(*((struct o_10014390_v530 **)ecx));
        *out_edx = (uintptr_t)(&l_4);
        t1 = *((struct o_10014390_v530 **)ecx);
        t2 = XI_CALL_AT(-8, (uintptr_t)(*(uint32_t *)((unsigned char *)t1 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)ecx), (uintptr_t)0u, 2u, (uintptr_t)(&l_4), (uintptr_t)(&arg_at_4));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        l_14.f_0 = t2;
        *out_ecx = t3;
        *out_edx = t4;
        ((XI_AT(-24) YkMyroom_draw_cursor_model(t2, (struct o_100af180_3 *)(&l_4), (uint16_t *)(&arg_at_4), (*out_edx), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (((int16_t)self) >= 0)
        {
            ecx = t5;
            edx = t6;
            loc_4 = self;
        }
        else
        {
            ecx = t5;
            edx = t6;
        E_101d3ff8:;
            l_4.f_0_4 = 0x64u;
            loc_4 = 0x64u;
        }
    E_101d3ffc:;
        if (((int16_t)((uint16_t)arg_0x4)) < 0)
        {
        E_101d4004:;
            arg_0x4 = 0x64u;
        }
    E_101d4008:;
        *out_ecx = ecx;
        *out_edx = edx;
        t7 = CTkInputCtrl_fn_10014cf0(0x64u, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        d10 = xi_fpop(pnx_st, pnx_top);
        *out_ecx = t8;
        *out_edx = t9;
        xi_fpush(pnx_st, pnx_top, d10);
        t11 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        t14 = ((struct o_101d3fc0_1 *)self)->f_858;
        ((struct o_101d3fc0_1 *)self)->f_858 = (uint8_t)((uint8_t)(((uint8_t)t11) + t14));
        if (((int8_t)(((uint8_t)t11) + t14)) >= 3)
        {
            eax = t11;
            ecx = ((uint32_t)t12 & 0xffffff00u) | ((uint8_t)(((uint8_t)t11) + t14));
            edx = t13;
        E_101d4025:;
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101d3fc0_1 *)self)->f_859;
            edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_101d3fc0_1 *)self)->f_85a;
        L_101d4031:;
        E_101d4031:;
            if (((int8_t)(((uint8_t)eax) + 1u)) < ((int8_t)edx))
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 1u));
                ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(((uint8_t)ecx) + 0xfdu));
            }
            else
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 1u));
                ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(((uint8_t)ecx) + 0xfdu));
            E_101d403a:;
                eax = (uint32_t)eax & 0xffffff00u;
            }
        E_101d403c:;
            if (((int8_t)ecx) >= 3)
            {
                goto L_101d4031;
            }
        E_101d4041:;
            ((struct o_101d3fc0_1 *)self)->f_858 = (uint8_t)((uint8_t)ecx);
            ((struct o_101d3fc0_1 *)self)->f_859 = (uint8_t)((uint8_t)eax);
        }
    E_101d404d:;
        l_c.f_0 = 0u;
        l_10.f_0 = 0u;
        l_14.f_0 = 0x80808080u;
        t15 = (uint32_t)((int16_t)((uint16_t)arg_0x4));
        l_18.f_0 = t15;
        t16 = (uint32_t)((int16_t)l_4.f_0_2);
        l_1c.f_0 = t16;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-32) YmMenuShape_Draw(0u, ((struct o_101d3fc0_1 *)self)->a_818[(int32_t)((uint32_t)((int8_t)((struct o_101d3fc0_1 *)self)->f_859))], 0u, t16, t15, 0x80808080u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        loc_4 = l_4.f_0_4;
        loc_8 = l_8.f_0;
    }
E_101d4075:;
    *out_esi = loc_8;
    return;
}

#undef free_ftol_10311c6c
#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_DrawCursor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a8) YkMyroom_YkMyroom_DrawCursor(((a0) == 0x101d3fd0u ? 1u : (a0) == 0x101d3ff8u ? 2u : (a0) == 0x101d3ffcu ? 3u : (a0) == 0x101d4004u ? 4u : (a0) == 0x101d4008u ? 5u : (a0) == 0x101d4025u ? 6u : (a0) == 0x101d4031u ? 7u : (a0) == 0x101d403au ? 8u : (a0) == 0x101d403cu ? 9u : (a0) == 0x101d4041u ? 10u : (a0) == 0x101d404du ? 11u : (a0) == 0x101d4075u ? 12u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
