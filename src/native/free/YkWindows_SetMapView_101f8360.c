/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f8360 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWindows_SetMapView_101f8360.h"
#include "GotoCallBack_101f8650.h"
#include "YkCommon_LoadMenuShapeFile_101cc620.h"
#include "YkWindows_GetMapResourceId_101f85f0.h"
#include "YkWindows_UpdateScreenTransform_101ee040.h"
#include "chat_get_channel_label_string_101cbc10.h"
#include "config_get_value_10193850.h"
#include "get_font_by_index_101c8c30.h"

void YkWindows_SetMapView(uint32_t pnx_entry, uintptr_t self, uint32_t arg5, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_esi, uintptr_t arg_0xc, uint32_t arg_0xe, uintptr_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d24;
    double d25;
    double d26;
    double d32;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_100013c0_v109 *t10;
    uintptr_t t11;
    struct x_XiDateTime *t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    struct o_10049570_r *t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t *t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101f836e;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101f8376;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101f8380;
        case 4:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101f83b7;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101f83ee;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101f83f8;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101f8436;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101f843e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101f8447;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101f845b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101f8477;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101f8560;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101f857a;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101f85c6;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101f85dd;
        default:
            break;
    }
    if (((uint8_t)arg_0xc) != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg_0xc);
    E_101f83b7:;
        *out_eax = eax;
        *out_ecx = self;
        *out_edx = in_edx;
        t5 = YkWindows_GetMapResourceId(arg1);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        t8 = ((struct o_103821fc *)&g_103821f0.p_c)->a_0[(int32_t)((uint32_t)arg1)].f_0;
        arg_0x10 = t5;
        t9 = ((struct o_103821fa *)&g_103821f0.p_a)->a_0[(int32_t)((uint32_t)arg1)].f_0;
        arg_0xc = ((uint32_t)arg_0xc & (~(0xffffu << 0))) | (((uint32_t)((uint16_t)0u)) << 0);
        arg_0xc = (((uint32_t)arg_0xc) & (~(0xffffu << 16))) | (((uint32_t)((uint16_t)0u)) << 16);
        eax = 0u;
        ecx = t6;
        edx = t7;
        ebx = ((uint32_t)arg1 & 0xffff0000u) | t8;
        ebp = ((uint32_t)in_ebp & 0xffff0000u) | t9;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg_0xc);
    E_101f836e:;
        if (((uint8_t)arg_0x10) == 0u)
        {
            ecx = self;
            edx = in_edx;
        }
        else
        {
        E_101f8376:;
            *out_edx = in_edx;
            ((XI_AT(-24) GotoCallBack(0u, (struct o_101f8650_1 *)self, arg2, (*out_ebp), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            t1 = (*out_ecx);
            t2 = (*out_edx);
            ecx = t1;
            edx = t2;
        }
    E_101f8380:;
        arg_0x10 = 0x1592u;
        t3 = ((struct o_103821fa *)&g_103821f0.p_a)->a_0[(int32_t)((uint32_t)arg1)].f_0;
        t4 = ((struct o_103821fc *)&g_103821f0.p_c)->a_0[(int32_t)((uint32_t)arg1)].f_0;
        arg_0xc = ((uint32_t)arg_0xc & (~(0xffffu << 0))) | (((uint32_t)((uint16_t)((uint16_t)t3))) << 0);
        arg_0xc = (((uint32_t)arg_0xc) & (~(0xffffu << 16))) | (((uint32_t)((uint16_t)((uint16_t)t4))) << 16);
        eax = arg1;
        ecx = ((uint32_t)ecx & 0xffff0000u) | t3;
        edx = ((uint32_t)edx & 0xffff0000u) | t4;
        ebx = (uint32_t)in_ebx & 0xffff0000u;
        ebp = (uint32_t)in_ebp & 0xffff0000u;
    }
E_101f83ee:;
    if (((struct o_101f8360_1 *)self)->a_0_148[1].f_70_2 == 6u)
    {
    E_101f83f8:;
        *out_eax = self + 0x6c8u;
        t10 = ((struct o_100013c0_v109 *)(XI_AT(-28) YkCommon_LoadMenuShapeFile(ecx, 0xd0c2u, self + 0x6c8u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, &pnx_callee_eax, out_edx)));
        t11 = t10->f_0->f_0;
        ((struct o_101f8360_1 *)self)->a_0_148[0].f_7c_2 = (uint16_t)0x1eu;
        ((struct o_101f8360_1 *)self)->a_0_148[0].f_7e_2 = (uint16_t)0x1eu;
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x90, 0x120)) = t11;
        ((struct o_101f8360_1 *)self)->a_0_148[0].f_80_2 = (uint16_t)0x60u;
        ((struct o_101f8360_1 *)self)->a_0_148[0].f_82_2 = (uint16_t)0x60u;
        eax = 0x60u;
        edx = t11;
    }
E_101f8436:;
    if (((uint8_t)arg5) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg5);
    E_101f843e:;
        if (((struct o_103821f6 *)&g_103821f0.p_6)->a_0[(int32_t)((uint32_t)arg1)].f_0 & 1u)
        {
        E_101f8447:;
            ((struct o_101f8360_1 *)self)->a_0_148[1].f_59_1 = (uint8_t)0x80u;
            ((struct o_101f8360_1 *)self)->a_0_148[1].f_5a_1 = (uint8_t)0x80u;
            ((struct o_101f8360_1 *)self)->a_0_148[1].f_5b_1 = (uint8_t)0x80u;
        }
    }
E_101f845b:;
    t12 = ((struct x_XiDateTime *)arg_0x10);
    *out_eax = self + 0x6c4u;
    *out_edx = edx;
    t13 = (uint32_t)(XI_AT(-28) YkCommon_LoadMenuShapeFile((uintptr_t)t12, (uintptr_t)t12, self + 0x6c4u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, &pnx_callee_eax, out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (t13 != 0u)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
    E_101f8477:;
        t16 = (uint16_t)((uint32_t)arg_0xc >> 16);
        t17 = (uint16_t)arg_0xc;
        ((struct o_101f8360_1 *)self)->a_0_148[0].f_54_2 = (uint16_t)((uint16_t)ebp);
        ((struct o_101f8360_1 *)self)->a_0_148[0].f_56_2 = (uint16_t)((uint16_t)ebx);
        ((struct o_101f8360_1 *)self)->a_0_148[0].f_6c_2 = (uint16_t)((uint16_t)t17);
        ((struct o_101f8360_1 *)self)->a_0_148[0].f_6e_2 = (uint16_t)((uint16_t)t16);
        t18 = *(*((struct o_10049570_r ***)eax));
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x8c, 0x118)) = self + 0x168u;
        ((struct o_101f8360_1 *)self)->f_168 = (struct o_n22165 *)t18;
        ((struct o_101f8360_1 *)self)->a_0_148[0].f_14_2 = (uint16_t)(((struct o_101f8360_1 *)self)->a_0_148[0].f_14_2 | 1u);
        ((struct o_101f8360_1 *)self)->a_0_148[0].f_78_2 = (uint16_t)1u;
        ((struct o_101f8360_1 *)self)->a_0_148[1].f_e_1 = (uint8_t)1u;
        t19 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
        t20 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
        t21 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
        arg_0xc = t19;
        t22 = (uint32_t)((int16_t)((uint32_t)t20 - (uint32_t)t21));
        t23 = ((struct o_101f8360_1 *)self)->a_0_148[0].f_14_2;
        d24 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * ((double)g_1032ac88));
        arg_0xc = t22;
        ((struct o_101f8360_1 *)self)->a_0_148[0].f_14_2 = (uint16_t)((uint16_t)((t23 & 0xffffff00u) | ((uint8_t)(t23 | 2u))));
        d25 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * ((double)g_1032ac88));
        d26 = xi_fr(pnx_fcw, d24 * ((double)g_1032a3a0));
        ((struct o_101f8360_1 *)self)->a_0_148[0].f_60_4 = (float)((float)d25);
        ((struct o_101f8360_1 *)self)->f_64_4 = (float)((float)d26);
        t27 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
        t28 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
        {
            pnx_callee_eax = t27;
            t29 = (config_get_value(0x8au, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        arg_0xc = t29;
        t30 = (uint32_t)((int16_t)((uint32_t)t28 - (uint32_t)t27));
        t31 = arg_0xc;
        arg_0xc = t30;
        d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t31)) * xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * ((double)g_1032ac88))) * ((double)g_1032a22c));
        ((struct o_101f8360_1 *)self)->f_68_4 = (float)((float)d32);
        ((struct o_101f8360_1 *)self)->a_0_148[0].f_58_4 = (float)((float)d32);
        *out_edx = t30;
        t33 = YkWindows_UpdateScreenTransform((struct o_101ee040_0 *)self, 0u, pnx_st, pnx_top, pnx_fcw, (*out_eax));
        t34 = (*out_ecx);
        t35 = (uint32_t)(*out_edx);
        t36 = (get_font_by_index(2u, &pnx_callee_eax), pnx_callee_eax);
        eax = t36;
        ecx = (uintptr_t)(&g_1038214c);
        edx = self + 0x114u;
    L_101f8560:;
    E_101f8560:;
        t37 = (*((uint32_t **)eax))[(int32_t)((uint32_t)((int16_t)((struct o_1002ce20_v823 *)ecx)->f_0_2))];
        ((struct o_1000fdc0_v40 *)edx)->f_0 = t37;
        if ((uintptr_t)(((unsigned char *)((struct o_1002ce20_v823 *)ecx) + 2)) < (uintptr_t)(&g_10382174))
        {
            ecx = (uintptr_t)(((unsigned char *)((struct o_1002ce20_v823 *)ecx) + 2));
            edx = (uintptr_t)(&((struct o_1000fdc0_v40 *)edx)->p_4);
            goto L_101f8560;
        }
        ecx = (uintptr_t)(((unsigned char *)((struct o_1002ce20_v823 *)ecx) + 2));
        edx = (uintptr_t)(&((struct o_1000fdc0_v40 *)edx)->p_4);
    E_101f857a:;
        ((struct o_101f8360_1 *)self)->a_0_148[0].f_84_4 = self + 0x114u;
        ((struct o_101f8360_1 *)self)->a_0_148[0].f_74_2 = (uint16_t)0x14u;
        *out_eax = eax;
        t38 = (get_font_by_index(2u, &pnx_callee_eax), ((uintptr_t *)pnx_callee_eax));
        t39 = ((uintptr_t *)(*t38))[(int32_t)((uint32_t)((int16_t)g_10382174))];
        t40 = *t38;
        ((struct o_101f8360_1 *)self)->f_164 = t39;
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x88, 0x110)) = self + 0x164u;
        ((struct o_101f8360_1 *)self)->a_0_148[0].f_76_2 = (uint16_t)1u;
        ((struct o_101f8360_1 *)self)->a_0_148[0].f_16_2 = (uint16_t)0u;
        *out_ebx = 0u;
        *out_eax = t40;
        *out_ecx = self + 0x164u;
        *out_edx = t39;
        {
            l_14.f_0 = 2u;
            l_10.f_0 = in_edi;
            t41 = chat_get_channel_label_string((void *)(*out_ecx), (*out_eax), (*out_ebx), (*out_edx), arg2, 1u, &pnx_callee_eax, out_ecx, out_edx);
        }
        t42 = (*out_ecx);
        t43 = (*out_edx);
        if (t41 != 0)
        {
            eax = t41;
            ecx = t42;
            edx = t43;
        E_101f85c6:;
            *out_ebx = 0u;
            *out_eax = eax;
            {
                l_10.f_0 = in_edi;
                l_c.f_0 = in_esi;
                t44 = chat_get_channel_label_string((void *)(*out_ecx), (*out_eax), (*out_ebx), (*out_edx), arg2, 1u, &pnx_callee_eax, out_ecx, out_edx);
            }
            ((struct o_101f8360_1 *)self)->a_0_148[1].f_24_4 = 0u;
            ((struct o_101f8360_1 *)self)->a_0_148[1].f_20_4 = t44;
        }
    }
E_101f85dd:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_SetMapView(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) (XI_SP(a14) YkWindows_SetMapView(((a0) == 0x101f836eu ? 1u : (a0) == 0x101f8376u ? 2u : (a0) == 0x101f8380u ? 3u : (a0) == 0x101f83b7u ? 4u : (a0) == 0x101f83eeu ? 5u : (a0) == 0x101f83f8u ? 6u : (a0) == 0x101f8436u ? 7u : (a0) == 0x101f843eu ? 8u : (a0) == 0x101f8447u ? 9u : (a0) == 0x101f845bu ? 10u : (a0) == 0x101f8477u ? 11u : (a0) == 0x101f8560u ? 12u : (a0) == 0x101f857au ? 13u : (a0) == 0x101f85c6u ? 14u : (a0) == 0x101f85ddu ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a15), (a16), (uintptr_t)(uintptr_t)(a17), (a18), (a19), (a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27)))
