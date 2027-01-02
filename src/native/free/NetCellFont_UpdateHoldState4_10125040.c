/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10125040 */
#define XI_TYPED
#include "NetCellFont_UpdateHoldState4_10125040.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t NetCellFont_UpdateHoldState4(uintptr_t self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    double d11;
    double d15;
    double d19;
    double d4;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((struct o_10125040_0 *)self)->a_34[25] == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((struct o_10125040_0 *)self)->a_34[25];
        goto L_10125063;
    }
    eax = (in_eax & 0xffffff00u) | ((struct o_10125040_0 *)self)->a_34[25];
    if (((uint8_t)((uint32_t)eax)) <= 2u)
    {
        goto L_10125071;
    }
    if (((uint8_t)((uint32_t)eax)) == 4u)
    {
        if (((struct o_10125040_0 *)self)->f_88 != 0u)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10125040_0 *)self)->f_88;
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10125040_0 *)self)->f_88;
            ((struct o_10125040_0 *)self)->a_34[25] = (uint8_t)1u;
        }
    }
L_10125063:;
    *(uint32_t *)&((struct o_10125040_0 *)self)->f_74 = 0x41c80000u;
    loc_4 = self;
L_1012506a:;
    *out_ebx = in_ebx;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_10125071:;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        ebx = 0u;
        edi = 0x8bu;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        ebx = 2u;
        edi = 0x96u;
    }
    d4 = (double)((struct o_10125040_0 *)self)->f_74;
    if ((xi_fsw(d4, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d4, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        goto L_101250cd;
    }
    eax = xi_fsw(d4, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    *out_ebx = ebx;
    *out_edx = edx;
    {
        l_20.f_0 = 0x3eu;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebx;
        t5 = (XI_AT(-36) CTkInputCtrl_fn_10123a70(4u, eax, (*out_ebx), (*out_edx), edi, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        goto L_101250cd;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
    *out_ecx = ecx;
    *out_edx = edx;
    t8 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    d11 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t9;
    *out_edx = t10;
    xi_fpush(pnx_st, pnx_top, d11);
    t12 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    d15 = xi_fr(pnx_fcw, ((double)((struct o_10125040_0 *)self)->f_74) - ((double)((int32_t)((uint32_t)((int16_t)t12)))));
    ((struct o_10125040_0 *)self)->f_74 = (float)((float)d15);
    eax = (uint32_t)((int16_t)t12);
    ecx = t13;
    edx = t14;
    loc_4 = (uint32_t)((int16_t)t12);
L_101250d4:;
    *out_ebx = ebx;
    {
        l_20.f_0 = 0x3eu;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebx;
        t16 = (uint32_t)(XI_AT(-36) CTkInputCtrl_fn_10123a70(4u, eax, (*out_ebx), (*out_edx), edi, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    if (((uint8_t)t16) != 1u)
    {
        eax = t16;
        goto L_1012506a;
    }
    eax = t16;
    if (((struct o_10125040_0 *)self)->a_34[(int32_t)((uint32_t)ebx)] == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10125040_0 *)self)->a_34[(int32_t)((uint32_t)ebx)];
        goto L_1012506a;
    }
    t17 = ((struct o_10125040_0 *)self)->f_8 - (*(uint32_t *)((unsigned char *)self + 32 + ((int32_t)((uint32_t)ebx)) * 8));
    t18 = ((struct o_10125040_0 *)self)->f_4 - (*(uint32_t *)((unsigned char *)self + 28 + ((int32_t)((uint32_t)ebx)) * 8));
    if (((int32_t)((t17 * t17) + (t18 * t18))) > 64)
    {
        eax = t18;
        goto L_1012512a;
    }
    eax = t18;
    d19 = (double)((struct o_10125040_0 *)self)->f_74;
    if (!(d19 <= ((double)g_103295d8)))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d19, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1012506a;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d19, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
L_1012512a:;
    if (((struct o_10125040_0 *)self)->a_34[32] != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10125040_0 *)self)->a_34[32];
        goto L_1012506a;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10125040_0 *)self)->a_34[32];
    if (((struct o_10125040_0 *)self)->a_34[33] != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10125040_0 *)self)->a_34[33];
        goto L_1012506a;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10125040_0 *)self)->a_34[33];
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 != 0x60u)
    {
        goto L_1012506a;
    }
    if (((struct o_10125040_0 *)self)->f_88 == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10125040_0 *)self)->f_88;
        goto L_1012506a;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10125040_0 *)self)->f_88;
    ((struct o_10125040_0 *)self)->a_34[25] = (uint8_t)4u;
    *out_ebx = in_ebx;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_101250cd:;
    *(uint32_t *)&((struct o_10125040_0 *)self)->f_74 = 0x41c80000u;
    loc_4 = self;
    goto L_101250d4;
    return 0u;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_20
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_UpdateHoldState4(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) NetCellFont_UpdateHoldState4((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
