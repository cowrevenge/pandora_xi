/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003cc80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmCameraTask_ctor_1003cc80.h"
#include "AttachNotify_CopyFields_1003c740.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "CMoPathObject_ctor_10055780.h"
#include "CMoTask_Constructor_10074740.h"
#include "Mem_AllocObject_10028640.h"
#include "YmCameraManager_GetDefaultCamera_10021280.h"
#include "YmGenerater_BuildAttachMatrix_1003be10.h"
#include "YmResource_AddRef_10071e90.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "camera_manager_get_fov_100152d0.h"

uintptr_t YmCameraTask_ctor(uint32_t pnx_entry, struct o_1003cc80_1 *self, uintptr_t arg4, struct o_1003cc80_3 *arg1, uintptr_t arg3, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1003cc80_1 *machine_ebp, struct o_10002760_0 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_n23027 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_10003710_v59 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_n23027 l_20;
    struct o_10003710_v59 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d13;
    double d38;
    double d39;
    double d50;
    double d52;
    double d56;
    double d57;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t t1;
    uintptr_t t10;
    struct o_1003cc80_v156 *t11;
    uintptr_t t12;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_1003cc80_v156 *t18;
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
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    struct o_1003cc80_v283 *t35;
    uintptr_t t36;
    struct o_1003cc80_v286 *t37;
    uint32_t t4;
    struct o_1003cc80_v156 *t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t5;
    struct o_1003cc80_v156 *t51;
    uintptr_t t53;
    uintptr_t t54;
    struct o_1003cc80_v286 *t55;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            *out_ebp = l_28.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1003cd11;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1003cd28;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1003cd51;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1003cd58;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1003cd71;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1003cda3;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1003cdc8;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003cdea;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003ce50;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003ce68;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003ce6f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003cf46;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1003cf58;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_1003cfb1;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_1003cfc3;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1003cfd5;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_1003cfe3;
        default:
            break;
    }
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_ebp;
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    t1 = (XI_AT(-52) CMoTask_Constructor((struct o_10074740_0 *)self, in_eax, in_edx, &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        (CMoAttachments_Construct((uintptr_t)(&self->f_34), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t3 = (*out_edx);
    self->f_0 = (struct o_10037730_v6 *)c_1032ab60;
    self->f_34 = (uintptr_t)c_1032ab44;
    l_34.f_0 = (uintptr_t)(&arg1->p_30);
    *out_eax = (uintptr_t)(&arg1->p_30);
    *out_edx = t3;
    t4 = AttachNotify_CopyFields((struct o_1003c740_0 *)(&self->f_34), (uintptr_t)(&arg1->p_30), out_edx);
    t5 = (*out_edx);
    l_34.f_0 = arg3;
    t6 = (XI_AT(-56) CMoAttachments_SetCaster((uintptr_t)(&self->f_34), (struct o_1003b7b0_1 *)arg3, (*out_edx), &pnx_callee_eax, out_edx));
    l_34.f_0 = arg4;
    *out_edx = arg4;
    (XI_AT(-56) CMoAttachments_SetTarget((uintptr_t)(&self->f_34), (struct o_1003b830_1 *)arg4, (*out_edx), &pnx_callee_eax, out_edx));
    t7 = (*out_edx);
    t8 = arg_0x8;
    self->f_74 = (struct o_1003cc80_v156 *)arg1;
    self->f_78 = (struct o_1003d160_v83 *)t8;
    self->f_7c = t8;
    *out_edx = t7;
    t9 = (YmResource_AddRef((uintptr_t)arg1, t8, (uintptr_t)arg1, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t10 = (*out_edx);
    l_34.f_0 = 0u;
    l_38.f_0 = 0u;
    l_3c.f_0 = (uintptr_t)(&self->a_80[0]);
    t11 = self->f_74;
    self->f_c4 = 0;
    (XI_AT(-64) YmGenerater_BuildAttachMatrix(0u, (struct o_1003be10_1 *)(&t11->a_0[12]), (uintptr_t)(&self->a_80[0]), 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (struct o_1003be10_1 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t12 = (*out_ecx);
    d13 = xi_fpop(pnx_st, pnx_top);
    if (((uint32_t)self->f_74->f_70_4 >> 0x14u) & 1u)
    {
        eax = (uint32_t)self->f_74->f_70_4 >> 0x14u;
        ecx = t12;
        edx = (uintptr_t)self->f_74;
    E_1003cd11:;
        *out_eax = eax;
        t14 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
        l_34.f_0 = (uintptr_t)(&l_10);
        l_38.f_0 = (uintptr_t)(&l_20);
        ((XI_AT(-60) YmCameraManager_GetDefaultCamera((struct o_10021280_0 *)(&l_20), (struct o_10020ba0_v534 *)(&l_10), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
E_1003cd28:;
    t15 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
    t16 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
    ((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 = t15;
    t17 = self->f_74->f_70_4;
    if (((uint32_t)t17 >> 0x14u) & 1u)
    {
        eax = t17;
        ebx = t16;
        goto L_1003cd58;
    }
    eax = t17;
    ebx = t16;
E_1003cd51:;
    if (!(((uint32_t)eax >> 0x13u) & 1u))
    {
        goto L_1003cd71;
    }
    eax = (uint32_t)eax >> 0x13u;
L_1003cd58:;
E_1003cd58:;
    esi = (uintptr_t)(&self->a_80[0]);
    edi = ebx;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_34.f_0 = ebx;
    XI_CALL_AT(-48, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 1u, (uintptr_t)ebx);
L_1003cd71:;
E_1003cd71:;
    t18 = self->f_74;
    self->f_c0 = 0;
    t19 = t18->f_70_4;
    if (((int32_t)((((uint8_t)t19) + (((uint32_t)t19 >> 0x13u) & 1u)) + (((uint32_t)t19 >> 0x14u) & 1u))) > 2)
    {
        eax = (uint8_t)t19;
        edx = (((uint8_t)t19) + (((uint32_t)t19 >> 0x13u) & 1u)) + (((uint32_t)t19 >> 0x14u) & 1u);
    E_1003cfd5:;
        *out_eax = eax;
        t58 = (uintptr_t)(XI_AT(-52) CMoPathObject_ctor((uintptr_t)(((unsigned char *)arg1 + 112)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
        self->f_c0 = (struct o_1003d030_v20 *)t58;
        loc_24 = in_ebx;
        loc_28 = in_ebp;
        loc_2c = in_esi;
        loc_30 = in_edi;
    }
    else
    {
        ecx = (uintptr_t)t18;
    E_1003cda3:;
        t20 = ((struct o_1003cc80_v232 *)ecx)->f_70;
        if (((((uint8_t)t20) + (((uint32_t)t20 >> 0x13u) & 1u)) + (((uint32_t)t20 >> 0x14u) & 1u)) != 2u)
        {
            loc_24 = in_ebx;
            loc_28 = in_ebp;
            loc_2c = in_esi;
            loc_30 = in_edi;
        }
        else
        {
            eax = (uint8_t)t20;
            ecx = (((uint8_t)t20) + (((uint32_t)t20 >> 0x13u) & 1u)) + (((uint32_t)t20 >> 0x14u) & 1u);
            edx = ((uint32_t)t20 >> 0x13u) & 1u;
        E_1003cdc8:;
            l_34.f_0 = 4u;
            l_38.f_0 = 0x60u;
            t21 = (XI_AT(-60) Mem_AllocObject(ecx, 0x60u, 4u, edx, out_ecx, out_edx));
            t22 = (*out_edx);
            self->f_c4 = (struct o_1003cc80_v286 *)t21;
            if (!(((uint32_t)self->f_74->f_70_4 >> 0x13u) & 1u))
            {
                esi = 0u;
            }
            else
            {
                eax = (uintptr_t)self->f_74;
                ecx = (uint32_t)self->f_74->f_70_4 >> 0x13u;
                edx = t22;
            E_1003cdea:;
                *out_eax = eax;
                t23 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
                l_34.f_0 = (uint32_t)((uint32_t)t23 + 0x8cu);
                l_38.f_0 = ebx;
                t24 = (uintptr_t)self->f_c4;
                l_3c.f_0 = t24;
                *out_eax = (uint32_t)t23 + 0x8cu;
                *out_edx = t24;
                t25 = g_1047cf7c;
                t26 = XI_CALL_AT(-48, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)t25)->f_0)->a_0[0].f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)t25, (uintptr_t)0u, 3u, (uintptr_t)t24, (uintptr_t)ebx, (uintptr_t)((uint32_t)t23 + 0x8cu));
                t27 = (*out_ecx);
                t28 = (*out_edx);
                t29 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
                l_34.f_0 = (uint32_t)((uint32_t)t29 + 0x98u);
                l_38.f_0 = ebx;
                t30 = (uintptr_t)(&self->f_c4->a_10[0]);
                l_3c.f_0 = t30;
                *out_eax = (uint32_t)t29 + 0x98u;
                *out_edx = t30;
                t31 = g_1047cf7c;
                t32 = XI_CALL_AT(-48, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)t31)->f_0)->a_0[0].f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)t31, (uintptr_t)0u, 3u, (uintptr_t)t30, (uintptr_t)ebx, (uintptr_t)((uint32_t)t29 + 0x98u));
                t33 = (*out_ecx);
                t34 = (*out_edx);
                *out_ecx = t33;
                t35 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_1003cc80_v283 *)pnx_callee_eax));
                t36 = (*out_ecx);
                t37 = self->f_c4;
                d38 = (double)t35->f_a4;
                t37->f_20_4 = (float)((float)d38);
                camera_manager_get_fov(pnx_st, pnx_top, pnx_fcw);
                d39 = xi_fpop(pnx_st, pnx_top);
                self->f_c4->a_20_16[0].f_4 = (float)((float)d39);
                esi = 3u;
            }
        E_1003ce50:;
            t40 = self->f_74;
            arg_0x8 = 0u;
            if (((int32_t)((uint8_t)t40->f_70_4)) > 0)
            {
                edx = (uintptr_t)t40;
            E_1003ce68:;
                eax = (uint32_t)esi << 4u;
                ecx = 0u;
            L_1003ce6f:;
            E_1003ce6f:;
                t41 = *(uint32_t *)(ecx + edx + 128);
                *(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->f_c4) + ((int32_t)((uint32_t)eax)))) = t41;
                t42 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->f_74) + XI_BY(0x84, 0x108) + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5)));
                *(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->f_c4) + 4 + ((int32_t)((uint32_t)eax)))) = t42;
                t43 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->f_74) + XI_BY(0x88, 0x110) + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5)));
                *(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->f_c4) + 8 + ((int32_t)((uint32_t)eax)))) = t43;
                t44 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->f_74) + XI_BY(0x8c, 0x118) + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5)));
                *(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->f_c4) + 12 + ((int32_t)((uint32_t)eax)))) = t44;
                t45 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->f_74) + XI_BY(0x90, 0x120) + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5)));
                *(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->f_c4) + 16 + ((int32_t)((uint32_t)eax)))) = t45;
                t46 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->f_74) + XI_BY(0x94, 0x128) + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5)));
                *(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->f_c4) + 20 + ((int32_t)((uint32_t)eax)))) = t46;
                t47 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->f_74) + XI_BY(0x98, 0x130) + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5)));
                *(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->f_c4) + 24 + ((int32_t)((uint32_t)eax)))) = t47;
                t48 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->f_74) + XI_BY(0x9c, 0x138) + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5)));
                *(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->f_c4) + 28 + ((int32_t)((uint32_t)eax)))) = t48;
                t49 = arg_0x8;
                d50 = (double)(*(float *)&(*(uint8_t *)((unsigned char *)(self->f_74) + XI_BY(0x9c, 0x138) + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5))));
                *(float *)&(*(uint8_t *)((unsigned char *)(self->f_c4) + 32 + ((int32_t)((uint32_t)eax)))) = (float)((float)d50);
                t51 = self->f_74;
                arg_0x8 = t49 + 1u;
                d52 = (double)(*(float *)&(*(uint8_t *)((unsigned char *)t51 + XI_BY(0x8c, 0x118) + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5))));
                *(float *)&(*(uint8_t *)((unsigned char *)(self->f_c4) + 36 + ((int32_t)((uint32_t)eax)))) = (float)((float)d52);
                if (((int32_t)arg_0x8) < ((int32_t)((uint8_t)self->f_74->f_70_4)))
                {
                    eax = (uint32_t)eax + 0x30u;
                    ecx = (uint32_t)ecx + 0x30u;
                    edx = (uintptr_t)self->f_74;
                    esi = (uint32_t)esi + 3u;
                    goto L_1003ce6f;
                }
                esi = (uint32_t)esi + 3u;
            }
        E_1003cf46:;
            if (!(((uint32_t)self->f_74->f_70_4 >> 0x14u) & 1u))
            {
                loc_24 = l_24.f_0;
                loc_28 = l_28.f_0;
                loc_2c = l_2c.f_0;
                loc_30 = l_30.f_0;
            }
            else
            {
            E_1003cf58:;
                l_34.f_0 = (uintptr_t)(&l_20);
                l_38.f_0 = ebx;
                t53 = (uintptr_t)(&self->f_c4->a_0[(int32_t)((uint32_t)esi)]);
                l_3c.f_0 = t53;
                XI_CALL_AT(-48, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)t53, (uintptr_t)ebx, (uintptr_t)(&l_20));
                l_34.f_0 = (uintptr_t)(&l_10);
                l_38.f_0 = ebx;
                t54 = (uintptr_t)(&self->f_c4->a_10[(int32_t)((uint32_t)esi)]);
                l_3c.f_0 = t54;
                XI_CALL_AT(-48, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)t54, (uintptr_t)ebx, (uintptr_t)(&l_10));
                t55 = self->f_c4;
                t55->a_20_16[(int32_t)((uint32_t)esi)].f_0 = 0u;
                if (((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1 == 0u)
                {
                    esi = ((uint32_t)esi * 0x10u) + 0x20u;
                E_1003cfc3:;
                    d57 = (double)g_1032a3dc;
                    *(float *)&(*(uint8_t *)((unsigned char *)(self->f_c4) + 4 + ((int32_t)((uint32_t)esi)))) = (float)((float)d57);
                    loc_24 = l_24.f_0;
                    loc_28 = l_28.f_0;
                    loc_2c = l_2c.f_0;
                    loc_30 = l_30.f_0;
                }
                else
                {
                    esi = ((uint32_t)esi * 0x10u) + 0x20u;
                E_1003cfb1:;
                    d56 = (double)g_1032ab40;
                    *(float *)&(*(uint8_t *)((unsigned char *)(self->f_c4) + 4 + ((int32_t)((uint32_t)esi)))) = (float)((float)d56);
                    loc_24 = l_24.f_0;
                    loc_28 = l_28.f_0;
                    loc_2c = l_2c.f_0;
                    loc_30 = l_30.f_0;
                }
            }
        }
    }
E_1003cfe3:;
    t59 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
    t60 = g_1047cf7c;
    ((struct o_10027de0_v40 *)t60)->f_a90 = t59;
    ((struct o_10027de0_v40 *)t60)->a_a10[(int32_t)((uint32_t)t59)].f_0 = ebx;
    *out_ebx = loc_24;
    *out_esi = loc_2c;
    *out_edi = loc_30;
    *out_ebp = loc_28;
    return (uintptr_t)self;
}

#undef l_10
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraTask_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uint32_t)(uintptr_t)(XI_SP(a16) YmCameraTask_ctor(((a0) == 0x1003cd11u ? 1u : (a0) == 0x1003cd28u ? 2u : (a0) == 0x1003cd51u ? 3u : (a0) == 0x1003cd58u ? 4u : (a0) == 0x1003cd71u ? 5u : (a0) == 0x1003cda3u ? 6u : (a0) == 0x1003cdc8u ? 7u : (a0) == 0x1003cdeau ? 8u : (a0) == 0x1003ce50u ? 9u : (a0) == 0x1003ce68u ? 10u : (a0) == 0x1003ce6fu ? 11u : (a0) == 0x1003cf46u ? 12u : (a0) == 0x1003cf58u ? 13u : (a0) == 0x1003cfb1u ? 14u : (a0) == 0x1003cfc3u ? 15u : (a0) == 0x1003cfd5u ? 16u : (a0) == 0x1003cfe3u ? 17u : 0u), (struct o_1003cc80_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_1003cc80_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_1003cc80_1 *)(uintptr_t)(a12), (struct o_10002760_0 *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (a17), (a18), (a19), (a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27))))
