/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023fe40 */
#define XI_TYPED
#include "menu_lobbywinSubA_OnInitialUpdatePrimitive_1023fe40.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetButtonScale_10118980.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t menu_lobbywinSubA_OnInitialUpdatePrimitive(uintptr_t self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1022f8a0_v97 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6653 l_1c;
    struct o_10005a40_v6653 l_18;
    struct o_100013c0_t3 l_14;
    uint32_t l_10;
    uint32_t l_c;
    struct o_1022f8a0_v97 l_8;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d12;
    double d13;
    double d18;
    double d23;
    double d27;
    double d32;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t edx;
    uintptr_t esi;
    double loc_18_f;
    double loc_1c_f;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uintptr_t t5;
    struct o_1013e880_t32 *t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_ebp;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    ((struct o_1023fe40_v4 *)((struct o_1023fe40_0 *)self)->f_8)->f_5d = (uint8_t)0u;
    ((struct o_1023fe40_v4 *)((struct o_1023fe40_0 *)self)->f_8)->f_85 = (uint8_t)0u;
    t1 = ((struct o_1023fe40_0 *)self)->f_8;
    ((struct o_1023fe40_v4 *)t1)->f_86 = (uint8_t)0u;
    t2 = ((struct o_1023fe40_0 *)self)->f_8;
    ((struct o_1023fe40_v4 *)t2)->f_84 = (uint8_t)0u;
    eax = t2;
    edx = t1;
    esi = 0u;
L_1023fe72:;
    l_30.f_0 = 0u;
    l_34.f_0 = (uint32_t)(((uint32_t)esi) + 1u);
    *out_edi = self;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-56) CTkMenuCtrlData_DisableDrawButton((void *)((struct o_1023fe40_0 *)self)->f_8, ((uint32_t)esi) + 1u, 0u, (*out_edx), out_edx));
    t4 = (*out_edx);
    if (((int32_t)(((uint32_t)esi) + 1u)) < 5)
    {
        eax = t3;
        edx = t4;
        esi = ((uint32_t)esi) + 1u;
        goto L_1023fe72;
    }
    eax = t3;
    t5 = ((struct o_1023fe40_0 *)self)->f_8;
    ((struct o_1023fe40_v4 *)t5)->f_d0 = (uint8_t)1u;
    *out_eax = eax;
    *out_edx = t5;
    t6 = ((struct o_1013e880_t32 *)(XI_AT(-48) CTkMenuCtrlData_GetDrawCtrlFrame((struct o_101181d0_0 *)((struct o_1023fe40_0 *)self)->f_8, (*out_eax), ((struct o_1023fe40_0 *)self)->f_8, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi)));
    t7 = (*out_edx);
    t6->f_4c = (uint8_t)1u;
    t8 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
    *(uint32_t *)&l_18.f_0 = t8;
    t9 = *((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2));
    t10 = *((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2));
    l_8.f_0_2 = (uint16_t)0u;
    t11 = (uint32_t)((int16_t)(t9 - t10));
    *(uint32_t *)&l_18.f_0 = t11;
    d12 = xi_fr(pnx_fcw, ((double)((int32_t)t8)) * ((double)g_10337eb0));
    *((uint16_t *)((unsigned char *)&l_8.f_0_4 + 2)) = (uint16_t)0u;
    ((struct o_100bdbe0_2 *)&l_8.f_4)->f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_8.f_4 + 2)) = (uint16_t)0u;
    l_1c.f_0 = (float)((float)((double)((float)d12)));
    d13 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)t11)) * ((double)g_1033cae8)));
    l_18.f_0 = (float)((float)d13);
    eax = t11;
    edx = ((uint32_t)t7 & 0xffff0000u) | ((uint16_t)(t9 - t10));
    ebx = 0u;
    ebp = in_ebp;
    esi = 1u;
    loc_18_f = d13;
    loc_1c_f = (double)((float)d12);
L_1023fef9:;
    l_30.f_0 = 1u;
    l_34.f_0 = 1u;
    l_38.f_0 = esi;
    l_3c.f_0 = (uintptr_t)(&l_8);
    *out_ebx = ebx;
    *out_edi = self;
    t14 = ((struct o_1023fe40_0 *)self)->f_8;
    (XI_AT(-64) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)t14, 1u, (uintptr_t)(&l_8), esi, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    t15 = (uint32_t)(*out_ecx);
    t16 = (uint32_t)((int16_t)l_8.f_0_2);
    l_10 = t16;
    t17 = ((uint32_t)((int16_t)((struct o_100bdbe0_2 *)&l_8.f_4)->f_0_2)) - ((uint32_t)((int16_t)l_8.f_0_2));
    l_14.f_0 = t17;
    *out_edx = t17;
    d18 = xi_fr(pnx_fcw, ((double)((int32_t)t17)) * ((double)l_1c.f_0));
    xi_fpush(pnx_st, pnx_top, d18);
    t19 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t20 = (uint32_t)(*out_edx);
    t21 = (uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_8.f_0_4 + 2))));
    l_c = t21;
    t22 = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_8.f_4 + 2))))) - ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_8.f_0_4 + 2)))));
    l_14.f_0 = t22;
    *out_ecx = t22;
    *out_edx = t20;
    d23 = xi_fr(pnx_fcw, ((double)((int32_t)t22)) * ((double)l_18.f_0));
    xi_fpush(pnx_st, pnx_top, d23);
    t24 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t25 = (uint32_t)(*out_ecx);
    t26 = (uint32_t)(*out_edx);
    *out_ecx = t25;
    *out_edx = t26;
    d27 = xi_fr(pnx_fcw, ((double)((int32_t)l_10)) * ((double)l_1c.f_0));
    xi_fpush(pnx_st, pnx_top, d27);
    t28 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t29 = (uint32_t)(*out_ecx);
    t30 = (uint32_t)(*out_edx);
    t31 = l_c;
    l_8.f_0_2 = (uint16_t)((uint16_t)t28);
    d32 = xi_fr(pnx_fcw, ((double)((int32_t)t31)) * ((double)l_18.f_0));
    xi_fpush(pnx_st, pnx_top, d32);
    t33 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    l_30.f_0 = esi;
    l_34.f_0 = (uintptr_t)(&l_8);
    t34 = ((struct o_1023fe40_0 *)self)->f_8;
    t35 = l_8.f_0_2;
    *((uint16_t *)((unsigned char *)&l_8.f_0_4 + 2)) = (uint16_t)((uint16_t)t33);
    ((struct o_100bdbe0_2 *)&l_8.f_4)->f_0_2 = (uint16_t)((uint16_t)(((uint16_t)t19) + t35));
    *((uint16_t *)((unsigned char *)&l_8.f_4 + 2)) = (uint16_t)((uint16_t)(((uint16_t)t24) + ((uint16_t)t33)));
    *out_edx = (uintptr_t)(&l_8);
    (XI_AT(-56) CTkMenuCtrlData_GetButtonScale((struct o_10118980_0 *)t34, (struct o_10117020_2 *)(&l_8), esi, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_edi, out_edx));
    t36 = (*out_edx);
    if (((int32_t)esi) < 5)
    {
        eax = esi;
        edx = t36;
        ebx = ((uint32_t)ebx & 0xffff0000u) | ((uint16_t)(((uint16_t)t24) + ((uint16_t)t33)));
        ebp = (ebp & 0xffff0000u) | ((uint16_t)(((uint16_t)t19) + t35));
        esi = (uint32_t)esi + 1u;
        loc_18_f = (double)l_18.f_0;
        loc_1c_f = (double)l_1c.f_0;
        goto L_1023fef9;
    }
    eax = esi;
    l_30.f_0 = 0xau;
    l_34.f_0 = 0u;
    l_38.f_0 = 0u;
    l_3c.f_0 = 0u;
    l_40.f_0 = 0x78u;
    l_44.f_0 = 5u;
    l_48.f_0 = 0u;
    l_4c.f_0 = 2u;
    *out_edx = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t37 = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    XI_CALL_AT(-44, (uintptr_t)((struct o_10017f10_v227 *)t37)->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)g_10662d40, (uintptr_t)0u, 8u, (uintptr_t)2u, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0x78u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0xau);
    t38 = (*out_edx);
    t39 = ((struct o_1023fe40_0 *)self)->f_8;
    t40 = l_24.f_0;
    t41 = l_28.f_0;
    t42 = l_2c.f_0;
    ((struct o_1023fe40_v4 *)t39)->f_69 = (uint8_t)0u;
    *out_ebx = l_20.f_0;
    *out_esi = t41;
    *out_edi = t42;
    *out_ebp = t40;
    *out_edx = t38;
    return t39;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_lobbywinSubA_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a5) menu_lobbywinSubA_OnInitialUpdatePrimitive((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
