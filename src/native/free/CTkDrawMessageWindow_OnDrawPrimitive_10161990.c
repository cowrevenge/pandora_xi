/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161990 */
#define XI_TYPED
#include "CTkDrawMessageWindow_OnDrawPrimitive_10161990.h"
#include "CTkDrawMessageWindow_fn_10162510_10162510.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_fn_10160290_10160290.h"
#include "CTkSubWindow_GetChatMode_1014ff70.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "config_get_value_10193850.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t CTkDrawMessageWindow_OnDrawPrimitive(struct o_10161990_0 *self, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d14;
    double d18;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_edi;
    t1 = (XI_AT(-24) CTkDrawMessageWindow_fn_10162510((struct o_10162510_0 *)self, in_eax, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_fswx));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((int8_t)self->f_31) <= 0)
    {
        eax = (t1 & 0xffffff00u) | self->f_31;
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
        l_18.f_0 = in_ebx;
        l_1c.f_0 = in_esi;
        l_20.f_0 = 0xb4u;
        l_8 = (uint16_t)0u;
        l_6 = (uint16_t)0u;
        l_4 = (uint16_t)0u;
        l_2 = (uint16_t)0u;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = 0u;
            t4 = (config_get_value(0xb4u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t5 = (uint32_t)(*out_edx);
        t6 = (XI_AT(-32) CTkSubWindow_GetChatMode(reg_edi, (uint32_t)(*out_edx), reg_esi, out_ecx, out_edx));
        l_20.f_0 = (uintptr_t)(&l_8);
        *out_edx = g_10578474;
        t7 = g_10578474;
        t8 = *(uint32_t *)&((struct o_1012ccd0_v68 *)g_10578474)->a_5c[(int32_t)((t6 * 4u) + ((t4 != 0) * 0x24u))];
        t9 = (XI_AT(-36) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)self->f_8, reg_edi, reg_esi, (uintptr_t)(&l_8), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
        t10 = (*out_edx);
        l_20.f_0 = 0u;
        t11 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
        t12 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
        t13 = self->f_32;
        CTkMenuMng_fn_10160290((struct o_10160290_0 *)(&g_10621838), 0u, pnx_st, pnx_top, pnx_fcw);
        d14 = xi_fpop(pnx_st, pnx_top);
        t15 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
        l_c.f_0 = t15;
        t16 = (((uint32_t)((int16_t)((uint32_t)t11 - (uint32_t)t12))) - ((uint32_t)((int16_t)t13))) - 0xa0u;
        l_c.f_0 = t16;
        t17 = (uint32_t)((int16_t)l_8);
        l_c.f_0 = t17;
        *out_edx = t17;
        d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - d14) * ((double)((int32_t)t15))) - ((double)g_1032a698)) - ((double)((int32_t)t16))) + ((double)((int32_t)t17)));
        xi_fpush(pnx_st, pnx_top, d18);
        t19 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t20 = (uint32_t)(*out_edx);
        l_8 = (uint16_t)((uint16_t)t19);
        if (t8 == 0u)
        {
            eax = t19;
            edx = t20;
        }
        else
        {
            eax = t19;
            ebp = t8;
            l_18.f_0 = 0u;
            l_1c.f_0 = 0u;
            l_20.f_0 = 0x80808080u;
            t21 = (uint32_t)((int16_t)l_6);
            l_24.f_0 = t21;
            l_28.f_0 = (uint32_t)((uint32_t)((int16_t)((uint32_t)eax)));
            *out_eax = (uint32_t)eax;
            *out_edx = (uint32_t)((int16_t)((uint32_t)eax));
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t22 = (XI_AT(-44) YmMenuShape_Draw(0u, ebp, 0u, (uint32_t)((int16_t)((uint32_t)eax)), t21, 0x80808080u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t23 = (*out_edx);
            eax = t22;
            edx = t23;
        }
    }
    *out_edx = edx;
    return eax;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a8) CTkDrawMessageWindow_OnDrawPrimitive((struct o_10161990_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
