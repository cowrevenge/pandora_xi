/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003f130 */
#define XI_TYPED
#include "YmVuAnmElem_OnDraw_1003f130.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"
#include "CMoDX_SetWorldMatrix_1006a480.h"
#include "CMoVuElem_Draw_10043f40.h"
#include "DynVB_Create_10043e50.h"
#include "DynVB_Unlock_100441a0.h"
#include "Mem_AllocObject_10028640.h"
#include "TextureHolder_BindWarped_10075700.h"
#include "YmElem_ForEachInstance_10063c80.h"
#include "YmElem_GetRefMatrix_100440f0.h"
#include "YmGenerater_MakeRefMatrix_100473f0.h"
#include "YmMmdElem_fn_1003e9a0_1003e9a0.h"
#include "YmVuAnmElem_wraps_ReturnZero_100440a0.h"
#include "YmVuAnmElem_wraps_ReturnZero_a_10044070.h"

void YmVuAnmElem_OnDraw(uint32_t pnx_entry, uintptr_t self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(float *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(float *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(float *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    float l_1c;
    float l_18;
    float l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_4;
    uint32_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = *(uint32_t *)&l_18;
            in_ebx = *(uint32_t *)&l_14;
            *out_ebp = *(uint32_t *)&l_18;
            *out_ebx = *(uint32_t *)&l_14;
            goto E_1003f147;
        case 2:
            eax = (uint32_t)(*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = *(uint32_t *)&l_1c;
            in_ebp = *(uint32_t *)&l_18;
            in_ebx = *(uint32_t *)&l_14;
            loc_10 = l_10.f_0;
            *out_ebp = *(uint32_t *)&l_18;
            *out_ebx = *(uint32_t *)&l_14;
            *out_edi = l_20.f_0;
            *out_esi = *(uint32_t *)&l_1c;
            goto E_1003f160;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = *(uint32_t *)&l_1c;
            in_ebp = *(uint32_t *)&l_18;
            in_ebx = *(uint32_t *)&l_14;
            loc_10 = l_10.f_0;
            *out_ebp = *(uint32_t *)&l_18;
            *out_ebx = *(uint32_t *)&l_14;
            *out_edi = l_20.f_0;
            *out_esi = *(uint32_t *)&l_1c;
            goto E_1003f1d2;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = *(uint32_t *)&l_1c;
            in_ebp = *(uint32_t *)&l_18;
            in_ebx = *(uint32_t *)&l_14;
            loc_10 = l_10.f_0;
            *out_ebp = *(uint32_t *)&l_18;
            *out_ebx = *(uint32_t *)&l_14;
            *out_edi = l_20.f_0;
            *out_esi = *(uint32_t *)&l_1c;
            goto E_1003f1e3;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = *(uint32_t *)&l_1c;
            in_ebp = *(uint32_t *)&l_18;
            in_ebx = *(uint32_t *)&l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_18;
            *out_ebx = *(uint32_t *)&l_14;
            *out_edi = l_20.f_0;
            *out_esi = *(uint32_t *)&l_1c;
            goto E_1003f1e7;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_20.f_0;
            in_esi = *(uint32_t *)&l_1c;
            in_ebp = *(uint32_t *)&l_18;
            in_ebx = *(uint32_t *)&l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_18;
            *out_ebx = *(uint32_t *)&l_14;
            *out_edi = l_20.f_0;
            *out_esi = *(uint32_t *)&l_1c;
            goto E_1003f1f9;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_20.f_0;
            in_esi = *(uint32_t *)&l_1c;
            in_ebp = *(uint32_t *)&l_18;
            in_ebx = *(uint32_t *)&l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_18;
            *out_ebx = *(uint32_t *)&l_14;
            *out_edi = l_20.f_0;
            *out_esi = *(uint32_t *)&l_1c;
            goto E_1003f1fb;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_20.f_0;
            in_esi = *(uint32_t *)&l_1c;
            in_ebp = *(uint32_t *)&l_18;
            in_ebx = *(uint32_t *)&l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_18;
            *out_ebx = *(uint32_t *)&l_14;
            *out_edi = l_20.f_0;
            *out_esi = *(uint32_t *)&l_1c;
            goto E_1003f240;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = *(uint32_t *)&l_1c;
            in_ebp = *(uint32_t *)&l_18;
            in_ebx = *(uint32_t *)&l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_18;
            *out_ebx = *(uint32_t *)&l_14;
            *out_edi = l_20.f_0;
            *out_esi = *(uint32_t *)&l_1c;
            goto E_1003f254;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = *(uint32_t *)&l_1c;
            in_ebp = *(uint32_t *)&l_18;
            in_ebx = *(uint32_t *)&l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_18;
            *out_ebx = *(uint32_t *)&l_14;
            *out_edi = l_20.f_0;
            *out_esi = *(uint32_t *)&l_1c;
            goto E_1003f25e;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = *(uint32_t *)&l_1c;
            in_ebp = *(uint32_t *)&l_18;
            in_ebx = *(uint32_t *)&l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_18;
            *out_ebx = *(uint32_t *)&l_14;
            *out_edi = l_20.f_0;
            *out_esi = *(uint32_t *)&l_1c;
            goto E_1003f295;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = *(uint32_t *)&l_1c;
            in_ebp = *(uint32_t *)&l_18;
            in_ebx = *(uint32_t *)&l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_18;
            *out_ebx = *(uint32_t *)&l_14;
            *out_edi = l_20.f_0;
            *out_esi = *(uint32_t *)&l_1c;
            goto E_1003f2c3;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = *(uint32_t *)&l_1c;
            in_ebp = *(uint32_t *)&l_18;
            in_ebx = *(uint32_t *)&l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_18;
            *out_ebx = *(uint32_t *)&l_14;
            *out_edi = l_20.f_0;
            *out_esi = *(uint32_t *)&l_1c;
            goto E_1003f2c7;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = *(uint32_t *)&l_1c;
            in_ebp = *(uint32_t *)&l_18;
            in_ebx = *(uint32_t *)&l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_18;
            *out_ebx = *(uint32_t *)&l_14;
            *out_edi = l_20.f_0;
            *out_esi = *(uint32_t *)&l_1c;
            goto E_1003f2d2;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = *(uint32_t *)&l_1c;
            in_ebp = *(uint32_t *)&l_18;
            in_ebx = *(uint32_t *)&l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_18;
            *out_ebx = *(uint32_t *)&l_14;
            *out_edi = l_20.f_0;
            *out_esi = *(uint32_t *)&l_1c;
            goto E_1003f318;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = *(uint32_t *)&l_1c;
            in_ebp = *(uint32_t *)&l_18;
            in_ebx = *(uint32_t *)&l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_18;
            *out_ebx = *(uint32_t *)&l_14;
            *out_edi = l_20.f_0;
            *out_esi = *(uint32_t *)&l_1c;
            goto E_1003f332;
        case 17:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = *(uint32_t *)&l_1c;
            in_ebp = *(uint32_t *)&l_18;
            in_ebx = *(uint32_t *)&l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_18;
            *out_ebx = *(uint32_t *)&l_14;
            *out_edi = l_20.f_0;
            *out_esi = *(uint32_t *)&l_1c;
            goto E_1003f339;
        case 18:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = *(uint32_t *)&l_1c;
            in_ebp = *(uint32_t *)&l_18;
            in_ebx = *(uint32_t *)&l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_18;
            *out_ebx = *(uint32_t *)&l_14;
            *out_edi = l_20.f_0;
            *out_esi = *(uint32_t *)&l_1c;
            goto E_1003f360;
        case 19:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = *(uint32_t *)&l_1c;
            in_ebp = *(uint32_t *)&l_18;
            in_ebx = *(uint32_t *)&l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_18;
            *out_ebx = *(uint32_t *)&l_14;
            *out_edi = l_20.f_0;
            *out_esi = *(uint32_t *)&l_1c;
            goto E_1003f367;
        case 20:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = *(uint32_t *)&l_1c;
            in_ebp = *(uint32_t *)&l_18;
            in_ebx = *(uint32_t *)&l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_18;
            *out_ebx = *(uint32_t *)&l_14;
            *out_edi = l_20.f_0;
            *out_esi = *(uint32_t *)&l_1c;
            goto E_1003f3c6;
        case 21:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = *(uint32_t *)&l_1c;
            in_ebp = *(uint32_t *)&l_18;
            in_ebx = *(uint32_t *)&l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_18;
            *out_ebx = *(uint32_t *)&l_14;
            *out_edi = l_20.f_0;
            *out_esi = *(uint32_t *)&l_1c;
            goto E_1003f3fd;
        case 22:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = *(uint32_t *)&l_18;
            in_ebx = *(uint32_t *)&l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = *(uint32_t *)&l_18;
            *out_ebx = *(uint32_t *)&l_14;
            goto E_1003f418;
        default:
            break;
    }
    if (((struct o_1003f130_1 *)self)->f_104 == 0)
    {
        eax = ((struct o_1003f130_1 *)self)->f_104;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_1003f130_1 *)self)->f_104;
    E_1003f147:;
        t1 = ((struct o_100013c0_t3 *)eax)->f_0 + 0x30u;
        if (((struct o_1003f130_1 *)self)->f_1dc != 0u)
        {
            esi = t1;
            loc_10 = t1;
        }
        else
        {
            esi = t1;
            loc_10 = t1;
        E_1003f160:;
            ((struct o_1003f130_1 *)self)->f_1dc = (uint8_t)1u;
            t2 = ((uint32_t)((int8_t)((struct o_1003f130_v130 *)esi)->f_5)) * 0x30u;
            t3 = (uint32_t)(XI_AT(-44) Mem_AllocObject(self, t2, 4u, in_edx, out_ecx, out_edx));
            ((struct o_1003f130_1 *)self)->f_22d = t3;
            t4 = (((uint32_t)((int16_t)((struct o_1003f130_1 *)self)->f_1d8_2)) * 4u) - 2u;
            t5 = ((struct o_1003f130_1 *)self)->f_1d8_2;
            ((struct o_1003f130_1 *)self)->f_225 = t4;
            t6 = ((uint32_t)((int16_t)t5)) * 6u;
            ((struct o_1003f130_1 *)self)->f_229 = t6;
            t7 = ((uint32_t)((int16_t)((struct o_1003f130_v130 *)esi)->f_2)) * t6;
            *out_ebp = self;
            *out_eax = t6;
            *out_edx = t7;
            {
                l_24.f_0 = 0u;
                t8 = (XI_AT(-48) DynVB_Create((struct o_10043e50_0 *)(self + 0x1ddu), t7, 0x152u, in_df, (*out_ebx), (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
            }
            t9 = (*out_edx);
            *out_edx = t9;
            {
                pnx_callee_eax = (*out_eax);
                t10 = (YmVuAnmElem_wraps_ReturnZero_a((*out_ecx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t11 = (*out_edx);
            *out_edx = t11;
            t12 = (XI_AT(-36) YmElem_GetRefMatrix(0u, (struct o_100440f0_1 *)(self + 0x1ddu), (struct o_100440f0_2 *)(*out_eax), (*out_esi), (*out_esi), out_ecx, &pnx_callee_esi));
            t13 = (*out_edx);
            if (t12 == 0)
            {
                eax = t12;
                edx = t13;
            }
            else
            {
                eax = t12;
            E_1003f1d2:;
                if (((int16_t)((struct o_1003f130_v171 *)esi)->f_2) <= 0)
                {
                    edx = (uintptr_t)(&((struct o_1003f130_v171 *)esi)->p_18);
                }
                else
                {
                    edx = (uintptr_t)(&((struct o_1003f130_v171 *)esi)->p_18);
                E_1003f1e3:;
                    loc_8 = 0u;
                    loc_4 = 0u;
                L_1003f1e7:;
                E_1003f1e7:;
                    if (((int16_t)((struct o_1003f130_1 *)self)->f_1d8_2) <= 0)
                    {
                        goto L_1003f254;
                    }
                    loc_c = 0u;
                L_1003f1f9:;
                E_1003f1f9:;
                    ecx = 0u;
                L_1003f1fb:;
                E_1003f1fb:;
                    t14 = ((struct o_1003f130_v174 *)edx)->a_10[(int32_t)((uint32_t)((int8_t)g_10352218[(int32_t)((uint32_t)ecx)]))].f_0;
                    ((struct o_1003f130_v176 *)eax)->f_18 = t14;
                    t15 = ((struct o_1003f130_v174 *)edx)->a_10[(int32_t)((uint32_t)((int8_t)g_10352218[(int32_t)((uint32_t)ecx)]))].f_4;
                    ((struct o_1003f130_v176 *)eax)->f_1c = t15;
                    t16 = ((struct o_1003f130_v174 *)edx)->a_10[(int32_t)((uint32_t)((int8_t)g_10352218[(int32_t)((uint32_t)ecx)]))].f_8;
                    ((struct o_1003f130_v176 *)eax)->f_10 = 0u;
                    ((struct o_1003f130_v176 *)eax)->f_20 = t16;
                    ((struct o_1003f130_v176 *)eax)->f_c = 0u;
                    ((struct o_1003f130_v176 *)eax)->f_14 = 0xbf800000u;
                    if (((int32_t)((uint32_t)ecx + 1u)) < 6)
                    {
                        eax = (uintptr_t)(&((struct o_1003f130_v176 *)eax)->p_24);
                        ecx = (uint32_t)ecx + 1u;
                        goto L_1003f1fb;
                    }
                    eax = (uintptr_t)(&((struct o_1003f130_v176 *)eax)->p_24);
                E_1003f240:;
                    if (((int32_t)(((uint32_t)loc_c) + 1u)) < ((int16_t)((struct o_1003f130_1 *)self)->f_1d8_2))
                    {
                        loc_c = ((uint32_t)loc_c) + 1u;
                        goto L_1003f1f9;
                    }
                L_1003f254:;
                E_1003f254:;
                    ecx = 0u;
                    edi = loc_4;
                    loc_c = loc_4;
                L_1003f25e:;
                E_1003f25e:;
                    t17 = ((struct o_1003f130_v197 *)edx)->a_4[(int32_t)((uint32_t)((int8_t)g_10352219[(int32_t)((uint32_t)ecx)]))].f_0;
                    t18 = ((struct o_1003f130_1 *)self)->f_22d;
                    t19 = g_10352219[(int32_t)((uint32_t)ecx)];
                    *(uint32_t *)(edi + t18) = t17;
                    t20 = ((struct o_1003f130_v197 *)edx)->a_4[(int32_t)((uint32_t)((int8_t)t19))].f_4;
                    *(uint32_t *)(edi + t18 + 4) = t20;
                    t21 = ((struct o_1003f130_v197 *)edx)->a_4[(int32_t)((uint32_t)((int8_t)t19))].f_8;
                    *(uint32_t *)(edi + t18 + 8) = t21;
                    if (((int32_t)((uint32_t)ecx + 1u)) < 4)
                    {
                        ecx = (uint32_t)ecx + 1u;
                        edi = (uint32_t)loc_c + 0xcu;
                        loc_c = (uint32_t)loc_c + 0xcu;
                        goto L_1003f25e;
                    }
                    edi = (uint32_t)loc_c + 0xcu;
                E_1003f295:;
                    if (((int32_t)(loc_8 + 1u)) < ((int16_t)((struct o_10023bd0_v525 *)loc_10)->f_2))
                    {
                        edx = (uintptr_t)(&((struct o_1003e6b0_v56 *)edx)->a_4[((struct o_1003e6b0_v56 *)edx)->f_2]);
                        loc_8 = loc_8 + 1u;
                        loc_4 = (uint32_t)edi;
                        goto L_1003f1e7;
                    }
                    edx = (uintptr_t)(&((struct o_1003e6b0_v56 *)edx)->a_4[((struct o_1003e6b0_v56 *)edx)->f_2]);
                E_1003f2c3:;
                    esi = loc_10;
                }
            }
        E_1003f2c7:;
            DynVB_Unlock(((struct o_1003e6b0_v181 *)(*out_ecx)));
        }
    E_1003f2d2:;
        t22 = ((struct o_1003f130_1 *)self)->f_148;
        t23 = ((struct o_1003f130_1 *)self)->f_144;
        t24 = ((struct o_1003f130_1 *)self)->f_140;
        *out_ebx = 0u;
        *out_edx = t22;
        ((XI_AT(-52) TextureHolder_BindWarped(0u, (struct o_100224d0_v1165 **)(&((struct o_1002a830_0 *)esi)->p_8), 0u, t23, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (struct o_100224d0_v1165 **)(*out_esi), xi_as_f32((uint32_t)t24), xi_as_f32((uint32_t)t23), t22, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t25 = (*out_edx);
        t26 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
        t27 = g_1047cf7c;
        t28 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
        ((struct o_10027de0_v40 *)t27)->f_a90 = t26;
        *out_eax = t27;
        *out_edx = t25;
        t29 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)self, (*out_eax), (struct o_100473f0_1 *)self, (*out_edx), out_edx);
        t30 = (*out_edx);
        if (t29 == 0)
        {
            eax = t29;
            edx = t30;
            edi = t28;
        E_1003f332:;
            {
                *out_ecx = edi;
                BeginEffectOffscreenPass_shared_step((*out_eax), out_ecx, out_edx);
            }
        }
        else
        {
            eax = t29;
            edx = t30;
            edi = t28;
            loc_4 = t28;
        E_1003f318:;
            *out_eax = eax;
            t31 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)self, (*out_eax), (struct o_100473f0_1 *)self, (*out_edx), out_edx);
            esi = t31;
            ecx = 0x10u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            esi = loc_10;
            edi = loc_4;
        }
    E_1003f339:;
        ((struct o_10027cd0_0 *)edi)->f_30 = 0u;
        ((struct o_10027cd0_0 *)edi)->f_34 = 0u;
        ((struct o_10027cd0_0 *)edi)->f_38 = 0u;
        ((struct o_10027cd0_0 *)edi)->f_3c = 0x3f800000u;
        g_1047bf34 = (uintptr_t)((struct o_10027cd0_0 *)edi);
        if (((int32_t)((struct o_1003f130_1 *)self)->f_170_2) < ((int16_t)((struct o_10023bd0_v525 *)esi)->f_2))
        {
            edx = (uint32_t)((int16_t)((struct o_10023bd0_v525 *)esi)->f_2);
        }
        else
        {
            edx = (uint32_t)((int16_t)((struct o_10023bd0_v525 *)esi)->f_2);
        E_1003f360:;
            ((struct o_1003f130_1 *)self)->f_170_2 = (uint16_t)0u;
        }
    E_1003f367:;
        t32 = ((struct o_1003f130_1 *)self)->f_229;
        t33 = ((struct o_1003f130_1 *)self)->f_170_2 * ((struct o_1003f130_1 *)self)->f_229;
        *out_eax = t32;
        *out_edx = edx;
        t34 = (XI_AT(-44) YmVuAnmElem_wraps_ReturnZero(0u, ((struct o_1003f130_v291 *)(*out_ecx)), (uint32_t)(*out_eax), (uint32_t)(*out_edi), (*out_esi), t33, t32, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
        t35 = (*out_edx);
        g_1047b9d4 = (struct o_1003efc0_v17 *)t34;
        *out_edx = t35;
        {
            l_28.f_0 = (uintptr_t)c_1003efc0;
            l_24.f_0 = self;
            t36 = (XI_AT(-44) YmElem_ForEachInstance(0u, (struct o_10063c80_1 *)(self + 0x194u), in_df, t34, (*out_ebp), (*out_ebx), (uint32_t)(*out_edi), (*out_edx), (*out_esi), (*out_ebp), (struct o_10063c80_1 *)(*out_ebx), (uint32_t)(*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t37 = (*out_edx);
        *out_ecx = self + 0x1ddu;
        DynVB_Unlock((struct o_1003e6b0_v181 *)(*out_ecx));
        t38 = (*out_ecx);
        t39 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        *out_eax = t39;
        *out_edx = *((uintptr_t *)t39);
        t40 = *((uintptr_t *)t39);
        t41 = XI_CALL_AT(-32, (uintptr_t)((struct o_1003d9a0_v172 *)t40)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t38, (uintptr_t)0u, 3u, (uintptr_t)t39, (uintptr_t)0xeu, (uintptr_t)0u);
        t42 = (*out_edx);
        if (t36 == 0)
        {
            edx = t42;
        }
        else
        {
            eax = t41;
            edx = t42;
            loc_4 = t36;
        E_1003f3c6:;
            (XI_AT(-36) YmMmdElem_fn_1003e9a0((struct o_1003e9a0_0 *)self, (*out_ebx), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
            t43 = (*out_edx);
            t44 = g_1047cf7c + 0x810u;
            *out_eax = t44;
            t45 = (CMoDX_SetWorldMatrix((struct o_1006a480_0 *)g_1047bfa8, t44, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t46 = ((uint32_t)loc_4 * 4u) - 2u;
            *out_edx = t46;
            {
                l_24.f_0 = 0xffffffffu;
                (XI_AT(-56) CMoVuElem_Draw((struct o_10043f40_0 *)(self + 0x1ddu), 0u, 1u, t46, 5u, (*out_ebx), &pnx_callee_ebx, out_ecx, out_edx));
            }
            t47 = (*out_edx);
            edx = t47;
        }
    E_1003f3fd:;
        t48 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
        t49 = g_1047cf7c;
        ((struct o_10027de0_v40 *)t49)->f_a90 = t48;
        ((struct o_10027de0_v40 *)t49)->a_a10[(int32_t)((uint32_t)t48)].f_0 = edi;
        eax = t49;
    }
E_1003f418:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmVuAnmElem_OnDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) YmVuAnmElem_OnDraw(((a0) == 0x1003f147u ? 1u : (a0) == 0x1003f160u ? 2u : (a0) == 0x1003f1d2u ? 3u : (a0) == 0x1003f1e3u ? 4u : (a0) == 0x1003f1e7u ? 5u : (a0) == 0x1003f1f9u ? 6u : (a0) == 0x1003f1fbu ? 7u : (a0) == 0x1003f240u ? 8u : (a0) == 0x1003f254u ? 9u : (a0) == 0x1003f25eu ? 10u : (a0) == 0x1003f295u ? 11u : (a0) == 0x1003f2c3u ? 12u : (a0) == 0x1003f2c7u ? 13u : (a0) == 0x1003f2d2u ? 14u : (a0) == 0x1003f318u ? 15u : (a0) == 0x1003f332u ? 16u : (a0) == 0x1003f339u ? 17u : (a0) == 0x1003f360u ? 18u : (a0) == 0x1003f367u ? 19u : (a0) == 0x1003f3c6u ? 20u : (a0) == 0x1003f3fdu ? 21u : (a0) == 0x1003f418u ? 22u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
