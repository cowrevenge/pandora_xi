/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d2cc0 */
#define XI_TYPED
#include "YkMyroom_ctor_101d2cc0.h"
#include "Acter_CopySixDwordsTo7C_10093430.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkInputCtrl_SetTargetMyroomCallBack_101594d0.h"
#include "FurnitureLocatedInfo_ctor_101cece0.h"
#include "Mem_AllocDefault_1002c890.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "XiAtelBuff_SetName_1008a140.h"
#include "YkMyroom_YkMyroom_CreateDoorActor_101d2ff0.h"
#include "YkMyroom_YkMyroom_LoadMyroomFile_101d3120.h"
#include "YkMyroom_ctor_step_ClearWords_101d6be0.h"
#include "YkMyroom_wraps_InitBase_101d6740.h"

uintptr_t YkMyroom_ctor(uint32_t pnx_entry, struct o_101d2cc0_1 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, struct o_101d2cc0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double d18;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t4;
    uint32_t t5;
    struct o_101d2cc0_v200 *t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2cd4;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2cdd;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2ce9;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2ceb;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2ced;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2d21;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2d28;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2d32;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2d39;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2d40;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2d42;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2d44;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2dbb;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2dc0;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2dd2;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2dd5;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2e08;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2e18;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2e28;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2e2f;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2e38;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2e40;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2e64;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2e6a;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2e74;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2e7b;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2e82;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2e89;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2e90;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2e96;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2e9e;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2ea5;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2eac;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2eb3;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2ebf;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101d2ec5;
        default:
            break;
    }
    self->f_0 = (uintptr_t)c_103384a4;
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-16) Mem_AllocDefault(0x2acu, (*out_edx), out_ecx, out_edx));
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
E_101d2cd4:;
    if (eax == 0)
    {
    E_101d2ceb:;
        eax = 0u;
    }
    else
    {
    E_101d2cdd:;
        *out_eax = (uintptr_t)((struct o_10001240_v336 *)eax);
        *out_edx = edx;
        {
            pnx_callee_esi = (*out_esi);
            t3 = ((XI_AT(-16) XiAtelBuff_SetName((struct o_1000d3d0_0 *)((struct o_10001240_v336 *)eax), 0x1000000u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    E_101d2ce9:;
    }
E_101d2ced:;
    self->f_4 = (struct o_101d2cc0_v200 *)eax;
    g_10482ef0 = eax;
    self->f_4->f_ee = (uint8_t)3u;
    t5 = self->f_4->f_12c | 0x20000u;
    t6 = self->f_4;
    t6->f_12c = t5;
    *out_eax = (uintptr_t)t6;
    *out_edx = edx;
    Acter_CopySixDwordsTo7C((struct o_10093430_0 *)self->f_4, 0u);
    t7 = 0u;
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_101d2d21:;
    *out_eax = eax;
    *out_edx = edx;
    t9 = ((XI_AT(-12) YkMyroom_YkMyroom_LoadMyroomFile((uintptr_t)self, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_101d2d28:;
    *out_eax = eax;
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t12 = (uint32_t)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x120cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
E_101d2d32:;
    if (eax == 0)
    {
    E_101d2d42:;
        eax = 0u;
    }
    else
    {
    E_101d2d39:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            pnx_callee_esi = (*out_esi);
            t15 = (FurnitureLocatedInfo_ctor(eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t16 = (*out_ecx);
        t17 = (uint32_t)(*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
    E_101d2d40:;
    }
E_101d2d44:;
    self->f_14 = eax;
    self->f_1c_2 = (uint16_t)0u;
    self->f_1e_2 = (uint16_t)0u;
    self->f_7e6 = (uint16_t)0u;
    self->f_7e4 = (uint8_t)0u;
    self->f_7ec = 0u;
    self->f_7e8 = 0u;
    g_106631d0 = (uint8_t)0u;
    self->f_22_1 = (uint8_t)0u;
    self->f_26_2 = (uint16_t)((uint16_t)arg1);
    self->f_28_2 = (uint16_t)((uint16_t)arg2);
    self->f_3c = 0xffffffffu;
    self->f_40 = 0u;
    self->f_24_1 = (uint8_t)0u;
    self->f_44 = 0u;
    d18 = (double)((struct o_10001520_v99 *)g_104568fc)->f_2f4;
    self->f_7f4 = (float)((float)d18);
    self->f_23_1 = (uint8_t)0u;
    self->f_30 = 0u;
    self->f_34 = 0u;
    self->f_2c = 0u;
    eax = (uintptr_t)(&self->a_4c[2]);
    edx = 2u;
L_101d2dbb:;
E_101d2dbb:;
    ecx = 0x51u;
L_101d2dc0:;
E_101d2dc0:;
    ((uint32_t *)eax)[-162] = 0u;
    *((uint32_t *)eax) = 0xbf800000u;
    if (ecx != 1u)
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (1));
        ecx = (uint32_t)ecx - 1u;
        goto L_101d2dc0;
    }
    eax = (uintptr_t)(((uint32_t *)eax) + (1));
E_101d2dd2:;
    if (edx != 1u)
    {
        edx = (uint32_t)edx - 1u;
        goto L_101d2dbb;
    }
    edx = (uint32_t)edx - 1u;
E_101d2dd5:;
    edi = (uintptr_t)(&self->a_4c[4]);
    eax = 0u;
    ecx = 0xa2u;
    while ((uint32_t)ecx)
    {
        ((struct o_10005a40_v6732 *)edi)->f_0 = (uintptr_t)((struct o_101d2cc0_v262 *)eax);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    self->f_48_2 = (uint16_t)0u;
    self->f_811 = (uint8_t)0u;
    self->f_812 = (uint8_t)0u;
    self->f_813 = (uint8_t)0u;
    self->f_814 = (uint8_t)0u;
    *out_eax = (uintptr_t)((struct o_101d2cc0_v262 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_101d2cc0_v262 *)(*out_eax));
        t19 = ((XI_AT(-16) YkMyroom_YkMyroom_CreateDoorActor(0u, (struct o_101d2ff0_1 *)self, in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_101d2cc0_v262 *)(*out_edi), (struct o_101d2ff0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_101d2e08:;
    *out_edx = edx;
    t21 = g_1057876c;
    CTkInputCtrl_SetTargetMyroomCallBack((struct o_101594d0_0 *)t21, (uintptr_t)c_101d6040);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    ecx = t22;
    edx = t23;
E_101d2e18:;
    self->f_18 = 0x14u;
    if (g_106631dc == 0)
    {
        eax = (uintptr_t)g_106631dc;
    E_101d2e28:;
        *out_eax = eax;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t24 = (uint32_t)(XI_AT(-20) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t25 = (uint32_t)(*out_ecx);
        t26 = (uint32_t)(*out_edx);
        eax = t24;
        ecx = t25;
        edx = t26;
    E_101d2e2f:;
        if (eax == 0)
        {
        E_101d2e64:;
            g_106631dc = 0;
        }
        else
        {
            edi = eax;
        E_101d2e38:;
            *out_edx = edx;
            NetCellFont_ClearWords((struct o_100224d0_v747 *)(edi + 4));
            t27 = (*out_ecx);
            t28 = (*out_edx);
            ecx = t27;
            edx = t28;
        E_101d2e40:;
            ((struct o_101d2cc0_v316 *)edi)->f_e = (uint16_t)0xffffu;
            ((struct o_101d2cc0_v316 *)edi)->f_8 = 0;
            ((struct o_101d2cc0_v316 *)edi)->f_c = (uint8_t)1u;
            ((struct o_101d2cc0_v316 *)edi)->f_0 = (uintptr_t)c_10338460;
            ((struct o_101d2cc0_v316 *)edi)->f_14 = (uint8_t)0u;
            ((struct o_101d2cc0_v316 *)edi)->f_1b = (uint8_t)0u;
            ((struct o_101d2cc0_v316 *)edi)->f_15 = (uint8_t)0u;
            g_106631dc = (struct o_101d2f00_v20 *)((struct o_101d2cc0_v316 *)edi);
        }
    }
E_101d2e6a:;
    if (g_106631e0 != 0)
    {
        eax = (uintptr_t)g_106631e0;
    }
    else
    {
        eax = (uintptr_t)g_106631e0;
    E_101d2e74:;
        *out_eax = eax;
        {
            l_8.f_0 = in_esi;
            l_4.f_0 = in_ebx;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t29 = (uint32_t)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x64u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t30 = (uint32_t)(*out_ecx);
        t31 = (uint32_t)(*out_edx);
        eax = t29;
        ecx = t30;
        edx = t31;
    E_101d2e7b:;
        if (eax == 0)
        {
        E_101d2e90:;
            g_106631e0 = 0;
        }
        else
        {
        E_101d2e82:;
            *out_eax = (uintptr_t)((struct o_101d2cc0_v335 *)eax);
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t32 = (YkMyroom_wraps_InitBase((struct o_101d6740_0 *)((struct o_101d2cc0_v335 *)eax), &pnx_callee_eax, out_edx), pnx_callee_eax);
            }
            t33 = (*out_ecx);
            t34 = (*out_edx);
            eax = t32;
            ecx = t33;
            edx = t34;
        E_101d2e89:;
            g_106631e0 = (struct o_101d2f00_v45 *)eax;
        }
    }
E_101d2e96:;
    if (g_106631e4 != 0)
    {
        goto L_101d2ec5;
    }
E_101d2e9e:;
    *out_eax = eax;
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t35 = (uint32_t)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t36 = (uint32_t)(*out_edx);
    eax = t35;
    edx = t36;
E_101d2ea5:;
    if (eax == 0)
    {
        goto L_101d2ebf;
    }
E_101d2eac:;
    *out_eax = (uintptr_t)((struct o_101d2cc0_v356 *)eax);
    {
        pnx_callee_eax = (*out_eax);
        t37 = (YkMyroom_ctor_step_ClearWords((struct o_101d6be0_0 *)((struct o_101d2cc0_v356 *)eax), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    eax = t37;
E_101d2eb3:;
    g_106631e4 = (struct o_101d2f00_v45 *)eax;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uintptr_t)self;
L_101d2ebf:;
E_101d2ebf:;
    g_106631e4 = 0;
L_101d2ec5:;
E_101d2ec5:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uintptr_t)self;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a18) YkMyroom_ctor(((a0) == 0x101d2cd4u ? 1u : (a0) == 0x101d2cddu ? 2u : (a0) == 0x101d2ce9u ? 3u : (a0) == 0x101d2cebu ? 4u : (a0) == 0x101d2cedu ? 5u : (a0) == 0x101d2d21u ? 6u : (a0) == 0x101d2d28u ? 7u : (a0) == 0x101d2d32u ? 8u : (a0) == 0x101d2d39u ? 9u : (a0) == 0x101d2d40u ? 10u : (a0) == 0x101d2d42u ? 11u : (a0) == 0x101d2d44u ? 12u : (a0) == 0x101d2dbbu ? 13u : (a0) == 0x101d2dc0u ? 14u : (a0) == 0x101d2dd2u ? 15u : (a0) == 0x101d2dd5u ? 16u : (a0) == 0x101d2e08u ? 17u : (a0) == 0x101d2e18u ? 18u : (a0) == 0x101d2e28u ? 19u : (a0) == 0x101d2e2fu ? 20u : (a0) == 0x101d2e38u ? 21u : (a0) == 0x101d2e40u ? 22u : (a0) == 0x101d2e64u ? 23u : (a0) == 0x101d2e6au ? 24u : (a0) == 0x101d2e74u ? 25u : (a0) == 0x101d2e7bu ? 26u : (a0) == 0x101d2e82u ? 27u : (a0) == 0x101d2e89u ? 28u : (a0) == 0x101d2e90u ? 29u : (a0) == 0x101d2e96u ? 30u : (a0) == 0x101d2e9eu ? 31u : (a0) == 0x101d2ea5u ? 32u : (a0) == 0x101d2eacu ? 33u : (a0) == 0x101d2eb3u ? 34u : (a0) == 0x101d2ebfu ? 35u : (a0) == 0x101d2ec5u ? 36u : 0u), (struct o_101d2cc0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (struct o_101d2cc0_1 *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
