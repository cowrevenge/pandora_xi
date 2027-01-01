/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10119c00 */
#define XI_TYPED
#include "CTkDrawCtrlButton_ShapeCalc_10119c00.h"
#include "CTkDrawCtrlButton_fn_10119bc0_10119bc0.h"
#include "CTkMenuMng_CTkMenuMng_GetWinCoefficient_101601d0.h"
#include "menu_button_kind_is_clickable_10119870.h"

/* not converted yet: CTkDrawCtrlButton_SetMenuCtrlID */
#ifdef XI_JUDGE32
#include "CTkDrawCtrlButton_SetMenuCtrlID_10119970.h"
#define CTkDrawCtrlButton_SetMenuCtrlID(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(CTkDrawCtrlButton_SetMenuCtrlID)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t CTkDrawCtrlButton_SetMenuCtrlID(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: ShapeMng_FindShape */
#ifdef XI_JUDGE32
#include "ShapeMng_FindShape_10120450.h"
#ifdef XI_STACK
#define ShapeMng_FindShape(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(ShapeMng_FindShape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define ShapeMng_FindShape(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(ShapeMng_FindShape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t ShapeMng_FindShape(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define ShapeMng_FindShape(sp, ...) (ShapeMng_FindShape)(__VA_ARGS__)
#endif
uintptr_t CTkDrawCtrlButton_ShapeCalc(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(uintptr_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uintptr_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uintptr_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10119c00_v220 *)(uintptr_t)(xi_my + (-40)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint8_t *)(uintptr_t)(xi_my + (-16)))
#else
    uintptr_t l_40;
    uintptr_t l_3c;
    struct o_10010020_4 l_38;
    uintptr_t l_34;
    struct o_10010020_4 l_30;
    uintptr_t l_2c;
    struct o_10119c00_v220 l_28;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    uint8_t l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_38;
    uintptr_t loc_3c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_38.f_0;
            in_esi = l_34;
            in_ebx = l_2c;
            *out_ebx = l_2c;
            *out_edi = l_38.f_0;
            *out_esi = l_34;
            goto E_10119c14;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_38.f_0;
            in_esi = l_34;
            in_ebx = l_2c;
            *out_ebx = l_2c;
            *out_edi = l_38.f_0;
            *out_esi = l_34;
            goto E_10119c1d;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_38.f_0;
            in_esi = l_34;
            in_ebx = l_2c;
            *out_ebx = l_2c;
            *out_edi = l_38.f_0;
            *out_esi = l_34;
            goto E_10119c27;
        case 4:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_38.f_0;
            in_esi = l_34;
            in_ebx = l_2c;
            *out_ebx = l_2c;
            *out_edi = l_38.f_0;
            *out_esi = l_34;
            goto E_10119c2e;
        case 5:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_38.f_0;
            in_esi = l_34;
            in_ebx = l_2c;
            *out_ebx = l_2c;
            *out_edi = l_38.f_0;
            *out_esi = l_34;
            goto E_10119c32;
        case 6:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            loc_3c = l_3c;
            in_edi = l_38.f_0;
            in_esi = l_34;
            in_ebx = l_2c;
            *out_ebx = l_2c;
            *out_edi = l_38.f_0;
            *out_esi = l_34;
            goto E_10119c33;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_38.f_0;
            in_esi = l_34;
            in_ebx = l_2c;
            *out_ebx = l_2c;
            *out_edi = l_38.f_0;
            *out_esi = l_34;
            goto E_10119c38;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_38.f_0;
            in_esi = l_34;
            in_ebx = l_2c;
            *out_ebx = l_2c;
            *out_edi = l_38.f_0;
            *out_esi = l_34;
            goto E_10119c3e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_38.f_0;
            in_esi = l_34;
            in_ebx = l_2c;
            *out_ebx = l_2c;
            *out_edi = l_38.f_0;
            *out_esi = l_34;
            goto E_10119c47;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_38.f_0;
            in_esi = l_34;
            in_ebx = l_2c;
            loc_28 = l_28.f_0;
            *out_ebx = l_2c;
            *out_edi = l_38.f_0;
            *out_esi = l_34;
            goto E_10119c55;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10119c65;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            goto E_10119c71;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            goto E_10119c76;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            goto E_10119c84;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            goto E_10119c9a;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            goto E_10119c9e;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            goto E_10119ca9;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            goto E_10119cb1;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            goto E_10119cc4;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            goto E_10119cf2;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            goto E_10119d04;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            goto E_10119d0b;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            goto E_10119d1c;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            goto E_10119d22;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            goto E_10119d26;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            goto E_10119d44;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            goto E_10119d4b;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            goto E_10119d4e;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            goto E_10119d56;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28.f_0;
            goto E_10119d68;
        default:
            break;
    }
    l_2c = in_ebx;
    l_30.f_0 = in_ebp;
    l_34 = in_esi;
    l_38.f_0 = in_edi;
    if (((struct o_10119c00_1 *)self)->f_c == 0)
    {
        eax = in_eax;
        loc_2c = in_ebx;
        loc_30 = in_ebp;
        loc_34 = in_esi;
        loc_38 = in_edi;
    }
    else
    {
    E_10119c14:;
        if (((int16_t)((struct o_10119c00_1 *)self)->f_28) <= 0)
        {
            edx = in_edx;
        }
        else
        {
            eax = ((uint32_t)in_eax & 0xffff0000u) | ((struct o_10119c00_1 *)self)->f_28;
        E_10119c1d:;
            ((struct o_10119c00_1 *)self)->f_28 = (uint16_t)((uint16_t)((uint32_t)eax - 1u));
            if (((int16_t)((uint32_t)eax - 1u)) > 0)
            {
                edx = in_edx;
            }
            else
            {
                eax = (uint32_t)eax - 1u;
            E_10119c27:;
                if (((struct o_10119c00_1 *)self)->f_24 == 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10119c00_1 *)self)->f_24;
                E_10119c32:;
                    l_3c = 0u;
                    loc_3c = 0u;
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10119c00_1 *)self)->f_24;
                E_10119c2e:;
                    l_3c = 3u;
                    loc_3c = 3u;
                }
            E_10119c33:;
                *out_edx = in_edx;
                CTkDrawCtrlButton_SetMenuCtrlID((*out_ecx), loc_3c, (*out_edx), out_edx);
                t1 = (*out_edx);
                edx = t1;
            }
        }
    E_10119c38:;
        if (((int16_t)((struct o_10119c00_1 *)self)->f_28) >= 0)
        {
            loc_2c = in_ebx;
            loc_30 = in_ebp;
            loc_34 = in_esi;
            loc_38 = in_edi;
        }
        else
        {
        E_10119c3e:;
            if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) != 0)
            {
                eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
            E_10119c47:;
                t2 = ((struct o_10119c00_v216 *)eax)->f_4;
                l_28.f_0 = t2;
                t3 = ((struct o_10119c00_v216 *)eax)->f_8;
                ((struct o_10002780_0 *)&l_28.f_4)->f_0 = t3;
                edx = t3;
            }
        E_10119c55:;
            l_3c = (uintptr_t)(&l_28);
            *out_eax = (uintptr_t)(&l_28);
            *out_edx = edx;
            t4 = CTkDrawCtrlButton_fn_10119bc0((struct o_10119bc0_0 *)self, (struct o_100ad950_2 *)(&l_28), (*out_eax));
            t5 = (*out_edx);
            if (((uint8_t)t4) != 0u)
            {
                edx = t5;
                loc_2c = in_ebx;
                loc_30 = in_ebp;
                loc_34 = in_esi;
                loc_38 = in_edi;
            }
            else
            {
                eax = t4;
                edx = t5;
            E_10119c65:;
                l_3c = 0u;
                ((struct o_10119c00_1 *)self)->f_28 = (uint16_t)0u;
                *out_edx = edx;
                CTkDrawCtrlButton_SetMenuCtrlID((*out_ecx), 0u, (*out_edx), out_edx);
                t6 = (*out_edx);
                edx = t6;
                loc_2c = l_2c;
                loc_30 = l_30.f_0;
                loc_34 = l_34;
                loc_38 = l_38.f_0;
            }
        }
    E_10119c71:;
        if (((struct o_10119c00_1 *)self)->f_4 == 0)
        {
            goto L_10119c84;
        }
    E_10119c76:;
        if (((struct o_10119c00_1 *)self)->f_14 == ((struct o_10119c00_1 *)self)->f_10)
        {
            goto L_10119d44;
        }
    L_10119c84:;
    E_10119c84:;
        t7 = ((struct o_10119c00_1 *)self)->f_10;
        t8 = ((struct o_10119c00_1 *)self)->f_c;
        ((struct o_10119c00_1 *)self)->f_14 = t7;
        if (((struct o_n18998 *)(*t8))->f_1b == 0u)
        {
            edx = ((uint32_t)t7 & 0xffffff00u) | ((struct o_n18998 *)(*t8))->f_1b;
            goto L_10119d44;
        }
        eax = (uintptr_t)t8;
        ecx = *t8;
    E_10119c9a:;
        l_28.f_0 = 0u;
        ebx = 0u;
        ebp = in_ebp;
        loc_28 = 0u;
    L_10119c9e:;
    E_10119c9e:;
        if (((uint32_t)loc_28 + ((struct o_1000be50_v51 *)eax)->f_4) == 0u)
        {
            goto L_10119d26;
        }
        esi = (uint32_t)loc_28 + ((struct o_1000be50_v51 *)eax)->f_4;
        eax = loc_28;
    E_10119ca9:;
        if ((*((uint16_t *)esi)) == 0u)
        {
            goto L_10119cc4;
        }
        ecx = ((uint32_t)ecx & 0xffff0000u) | (*((uint16_t *)esi));
    E_10119cb1:;
        t9 = ((struct o_10119c00_1 *)self)->f_10;
        l_3c = t9;
        *out_eax = eax;
        *out_ecx = ecx;
        {
            pnx_callee_eax = (*out_eax);
            t10 = (menu_button_kind_is_clickable(t9, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t11 = (*out_ecx);
        if (((uint32_t)((int16_t)t11)) != t10)
        {
            loc_2c = l_2c;
            loc_30 = l_30.f_0;
            loc_34 = l_34;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
            goto L_10119d26;
        }
        loc_2c = l_2c;
        loc_30 = l_30.f_0;
        loc_34 = l_34;
        loc_38 = l_38.f_0;
        loc_28 = l_28.f_0;
    L_10119cc4:;
    E_10119cc4:;
        t12 = ((struct o_10119550_v356 *)esi)->f_2;
        l_10 = (uint8_t)0u;
        t13 = ((struct o_10119550_v356 *)esi)->f_4;
        l_20.f_0 = t13;
        t14 = ((struct o_10119550_v356 *)esi)->f_8;
        l_1c.f_0 = t14;
        t15 = ((struct o_10119550_v356 *)esi)->f_c;
        l_18.f_0 = t15;
        t16 = ((struct o_10119550_v356 *)esi)->f_10;
        l_14.f_0 = t16;
        if (((struct o_10119550_v356 *)esi)->f_18 != 0)
        {
            ebp = ((uint32_t)ebp & 0xffff0000u) | t12;
        }
        else
        {
            eax = ((struct o_10119550_v356 *)esi)->f_18;
            ebp = ((uint32_t)ebp & 0xffff0000u) | t12;
        E_10119cf2:;
            l_3c = (uintptr_t)(&l_20);
            *out_eax = eax;
            t17 = ((uint32_t)ShapeMng_FindShape(-64, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&l_20), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            ((struct o_100013c0_v172 *)esi)->f_18 = t17;
            loc_2c = l_2c;
            loc_30 = l_30.f_0;
            loc_34 = l_34;
            loc_38 = l_38.f_0;
            loc_28 = l_28.f_0;
        }
    E_10119d04:;
        if (((struct o_100013c0_v172 *)esi)->f_18 == 0u)
        {
            eax = ((struct o_100013c0_v172 *)esi)->f_18;
            goto L_10119d68;
        }
        eax = ((struct o_100013c0_v172 *)esi)->f_18;
    E_10119d0b:;
        t18 = (*((uint32_t **)eax))[(int32_t)((uint32_t)((int16_t)ebp))];
        ((struct o_10119c00_1 *)self)->f_4 = t18;
        if ((*((uint16_t *)esi)) != 0u)
        {
        E_10119d22:;
            ((struct o_10119c00_1 *)self)->f_48 = (uint8_t)1u;
        }
        else
        {
        E_10119d1c:;
            ((struct o_10119c00_1 *)self)->f_48 = (uint8_t)0u;
        }
    L_10119d26:;
    E_10119d26:;
        l_28.f_0 = (uint32_t)((uint32_t)loc_28 + 0x1cu);
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)((struct o_n18998 *)(*((struct o_10119c00_1 *)self)->f_c))->f_1b))
        {
            eax = (uintptr_t)((struct o_10119c00_1 *)self)->f_c;
            ecx = *((struct o_10119c00_1 *)self)->f_c;
            ebx = (uint32_t)ebx + 1u;
            loc_28 = (uint32_t)loc_28 + 0x1cu;
            goto L_10119c9e;
        }
        edx = ((struct o_n18998 *)(*((struct o_10119c00_1 *)self)->f_c))->f_1b;
    L_10119d44:;
    E_10119d44:;
        if (((struct o_10119c00_1 *)self)->f_8 == 0)
        {
            eax = ((struct o_10119c00_1 *)self)->f_8;
        }
        else
        {
            eax = ((struct o_10119c00_1 *)self)->f_8;
        E_10119d4b:;
            ((struct o_10119c00_1 *)self)->f_4 = eax;
        }
    E_10119d4e:;
        if (((uint8_t)arg1) == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg1);
        }
        else
        {
        E_10119d56:;
            l_3c = self + 0x20u;
            l_40 = self + 0x1cu;
            *out_eax = self + 0x20u;
            t19 = (uint32_t)CTkMenuMng_CTkMenuMng_GetWinCoefficient((struct o_101601d0_0 *)(&g_10621838), self + 0x20u, self + 0x1cu, pnx_callee_st, &pnx_callee_top, 0x27fu, out_edx);
            eax = t19;
            loc_2c = l_2c;
            loc_30 = l_30.f_0;
            loc_34 = l_34;
            loc_38 = l_38.f_0;
        }
    }
L_10119d68:;
E_10119d68:;
    *out_ebx = loc_2c;
    *out_esi = loc_34;
    *out_edi = loc_38;
    *out_ebp = loc_30;
    return eax;
}

#undef CTkDrawCtrlButton_SetMenuCtrlID
#undef ShapeMng_FindShape
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawCtrlButton_ShapeCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a13) CTkDrawCtrlButton_ShapeCalc(((a0) == 0x10119c14u ? 1u : (a0) == 0x10119c1du ? 2u : (a0) == 0x10119c27u ? 3u : (a0) == 0x10119c2eu ? 4u : (a0) == 0x10119c32u ? 5u : (a0) == 0x10119c33u ? 6u : (a0) == 0x10119c38u ? 7u : (a0) == 0x10119c3eu ? 8u : (a0) == 0x10119c47u ? 9u : (a0) == 0x10119c55u ? 10u : (a0) == 0x10119c65u ? 11u : (a0) == 0x10119c71u ? 12u : (a0) == 0x10119c76u ? 13u : (a0) == 0x10119c84u ? 14u : (a0) == 0x10119c9au ? 15u : (a0) == 0x10119c9eu ? 16u : (a0) == 0x10119ca9u ? 17u : (a0) == 0x10119cb1u ? 18u : (a0) == 0x10119cc4u ? 19u : (a0) == 0x10119cf2u ? 20u : (a0) == 0x10119d04u ? 21u : (a0) == 0x10119d0bu ? 22u : (a0) == 0x10119d1cu ? 23u : (a0) == 0x10119d22u ? 24u : (a0) == 0x10119d26u ? 25u : (a0) == 0x10119d44u ? 26u : (a0) == 0x10119d4bu ? 27u : (a0) == 0x10119d4eu ? 28u : (a0) == 0x10119d56u ? 29u : (a0) == 0x10119d68u ? 30u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
