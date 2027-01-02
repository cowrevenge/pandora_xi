/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024cf70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StAvatarInit_1024cf70.h"
#include "PackVec4_10274d60.h"
#include "SceneRecord_InitRecord_102738f0.h"
#include "StAvatarInit_step_InitDefaults_1026e420.h"
#include "StAvatarScene_InitScene_10270b80.h"
#include "StAvatar_AllocArrays_1026e480.h"
#include "StAvatar_InitEntriesFromTables_1024d150.h"
#include "StAvatar_InitIndices_10250da0.h"
#include "StAvatar_InitSlotRecord_102524d0.h"
#include "StAvatar_SetSceneValue1_10271c80.h"
#include "StAvatar_SetSceneValue2_10271ca0.h"
#include "StModelItem_Init_10252ca0.h"
#include "scnFini_10271b60.h"
#include "sqTimerNow_102750b0.h"

uint32_t StAvatarInit(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1024cf70_7 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1024cf70_11 *t1;
    uint32_t t10;
    struct o_1024cf70_v133 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    void *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    void *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    void *t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uint32_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024d03e;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024d05f;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024d070;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024d095;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024d0ad;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024d0d7;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024d0e0;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024d0e8;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024d0f0;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024d107;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024d129;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024d136;
        default:
            break;
    }
    t1 = ((struct o_1024cf70_11 *)arg_0x4);
    t1->f_0 = 1u;
    t1->f_4 = 0u;
    t1->f_8 = 0xffffffffu;
    t1->f_c = 0xffffffffu;
    t1->f_10 = 0u;
    t1->f_14 = 0u;
    t1->f_18 = 0u;
    t1->f_1c = 0u;
    t1->f_20 = 0xffffffffu;
    t1->a_28[6].a_0[0].f_0 = 0x1eu;
    t1->f_24 = 0xffffffffu;
    *out_eax = 0xffffffffu;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (XI_AT(-20) sqTimerNow(0u, self, in_edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t3 = (*out_edx);
    t1->a_28[0].a_0[0].f_0 = t2;
    t1->a_28[1].a_0[0].f_0 = 0u;
    t1->a_28[2].a_0[0].f_0 = 0u;
    t1->a_28[3].a_0[0].f_0 = 0u;
    t1->a_28[4].a_0[0].f_0 = 0u;
    t1->a_28[5].a_0[0].f_0 = 0u;
    t1->a_28[7].a_0[0].f_0 = 0u;
    t1->a_28[8].a_0[0].f_0 = 0u;
    t1->a_28[9].a_0[0].f_0 = 0x47c35000u;
    t1->a_28[11].a_0[0].f_0 = 0x3f800000u;
    t1->a_28[12].a_0[0].f_0 = 0x3f800000u;
    t1->a_28[13].a_0[0].f_0 = 0u;
    t1->a_28[14].a_0[0].f_0 = 0x3f800000u;
    t1->a_28[15].a_0[0].f_0 = 0x3f800000u;
    t1->a_28[16].a_0[0].f_0 = 0u;
    t1->a_28[17].a_0[0].f_0 = 0x3f800000u;
    t1->a_28[18].a_0[0].f_0 = 0x3f800000u;
    t1->a_28[19].a_0[0].f_0 = 0u;
    *out_eax = 0u;
    *out_ecx = (uintptr_t)(&t1->a_28[24]);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t4 = (PackVec4((struct o_1001b990_1 *)(&t1->a_28[24]), 0u, 0u, 0x41a00000u, 0x3f800000u, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t5 = (uint32_t)(*out_ecx);
    *out_ecx = t5;
    *out_edx = (uintptr_t)(&t1->a_28[28]);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (PackVec4((struct o_1001b990_1 *)(&t1->a_28[28]), 0u, 0u, 0u, 0x3f800000u, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t6 = (uint32_t)(*out_ecx);
    t7 = (*out_edx);
    *out_eax = (uintptr_t)(&t1->a_f0[14].f_8);
    SceneRecord_InitRecord((struct o_102738f0_0 *)(&t1->a_f0[14].f_8));
    t8 = 0u;
    t9 = (*out_edx);
    *out_ecx = (uintptr_t)(&t1->a_28[32]);
    {
        pnx_callee_eax = (*out_eax);
        t10 = (StAvatar_InitSlotRecord((struct o_102524d0_0 *)(&t1->a_28[32]), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t11 = ((struct o_1024cf70_v133 *)(*out_ecx));
    *out_ecx = (uintptr_t)t11;
    *out_edx = (uintptr_t)(&t1->a_28[41]);
    {
        pnx_callee_eax = (*out_eax);
        (StAvatar_InitSlotRecord((struct o_102524d0_0 *)(&t1->a_28[41]), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    ecx = t12;
    edx = t13;
    ebx = (uintptr_t)(&t1->a_f0[0].f_8);
    esi = (uintptr_t)t1;
    edi = 0u;
L_1024d03e:;
E_1024d03e:;
    *out_edx = edx;
    StAvatar_InitIndices((uintptr_t)(&(((struct o_1024cf70_v147 *)ebx) + (-1))->a_4[4]));
    t14 = (*out_edx);
    t15 = 0xffffffffu - ((uint32_t)edi & 1u);
    ((struct o_1024cf70_v147 *)ebx)->f_0 = t15;
    if (((int32_t)((uint32_t)edi + 1u)) < 4)
    {
        ecx = (uint32_t)edi & 1u;
        edx = t15;
        ebx = (uintptr_t)((((struct o_1024cf70_v147 *)ebx) + (1)));
        edi = (uint32_t)edi + 1u;
        goto L_1024d03e;
    }
    ecx = (uint32_t)edi & 1u;
    edx = t15;
E_1024d05f:;
    arg_0x4 = 4u;
    ebx = (uint32_t)esi + 0x78u;
    edi = (uint32_t)esi + 0x1d0u;
L_1024d070:;
E_1024d070:;
    *((uint32_t *)ebx) = 0u;
    *out_eax = (uintptr_t)(((unsigned char *)((struct o_1024cf70_v162 *)edi) - XI_BY(112, 224)));
    *out_edx = edx;
    t16 = StAvatar_InitIndices((uintptr_t)(((unsigned char *)((struct o_1024cf70_v162 *)edi) - XI_BY(112, 224))));
    t17 = (uintptr_t)((void *)(*out_ecx));
    t18 = (*out_edx);
    *out_edx = t18;
    StAvatar_InitIndices((uintptr_t)((struct o_1024cf70_v162 *)edi));
    t19 = ((void *)(*out_ecx));
    t20 = (*out_edx);
    t21 = (uint32_t)arg_0x4 - 1u;
    t22 = arg_0x4;
    arg_0x4 = t21;
    if (t22 != 1u)
    {
        ecx = (uintptr_t)t19;
        edx = t20;
        ebx = (uintptr_t)(((uint32_t *)ebx) + (1));
        edi = (uintptr_t)(((unsigned char *)((struct o_1024cf70_v162 *)edi) + XI_BY(0x1c, 0x38)));
        goto L_1024d070;
    }
    eax = t21;
    ecx = (uintptr_t)t19;
    edx = t20;
E_1024d095:;
    *out_ecx = (uintptr_t)((void *)ecx);
    StModelItem_Init((uint32_t)esi + 0x240u);
    t23 = ((void *)(*out_ecx));
    t24 = (*out_edx);
    if ((*(uint32_t *)&(*((float *)&g_10668c78.a_0[0].p_4d4))) != 0u)
    {
        eax = *(uint32_t *)&(*((float *)&g_10668c78.a_0[0].p_4d4));
        ecx = (uintptr_t)t23;
        edx = t24;
    }
    else
    {
    E_1024d0ad:;
        t25 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *out_edx = ((struct o_10003890_t3 *)t25)->f_0;
        t26 = ((struct o_10003890_t3 *)t25)->f_0;
        XI_CALL_AT(-16, (uintptr_t)((struct o_10003b60_v170 *)t26)->f_e4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1045666c, (uintptr_t)0u, 3u, (uintptr_t)t25, (uintptr_t)1u, (uintptr_t)(((float *)&g_10668c78.a_0[0].p_4d4)));
        t27 = (*out_edx);
        t28 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *out_eax = t28;
        *out_edx = t27;
        t29 = ((struct o_10003890_t3 *)t28)->f_0;
        t30 = XI_CALL_AT(-16, (uintptr_t)((struct o_10003b60_v170 *)t29)->f_d0, 0x12u, (uintptr_t)0u, (uintptr_t)t29, (uintptr_t)0u, 1u, (uintptr_t)t28);
        t31 = ((void *)(*out_ecx));
        t32 = (*out_edx);
        eax = t30;
        ecx = (uintptr_t)t31;
        edx = t32;
    }
E_1024d0d7:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t33 = (XI_AT(-20) StAvatarScene_InitScene(0u, ((void *)ecx), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (struct o_10270b80_8 *)(*out_ebx), (struct o_10270b80_9 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if (t33 == 0u)
    {
        eax = t33;
        ecx = t34;
        edx = t35;
        goto L_1024d0e8;
    }
    eax = t33;
E_1024d0e0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_1024d0e8:;
E_1024d0e8:;
    if ((*(uint32_t *)&(*((float *)&g_10668c78.a_0[0].p_4d4))) != 0u)
    {
    E_1024d0f0:;
        t36 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *out_eax = t36;
        *out_edx = g_1045666c;
        t37 = ((struct o_10003890_t3 *)t36)->f_0;
        t38 = g_1045666c;
        t39 = XI_CALL_AT(-16, (uintptr_t)((struct o_10003b60_v170 *)t37)->f_d4, 0x12u, (uintptr_t)0u, (uintptr_t)t37, (uintptr_t)0u, 2u, (uintptr_t)t36, (uintptr_t)(((float *)&g_10668c78.a_0[0].p_4d4)));
        t40 = (*out_ecx);
        t41 = (*out_edx);
        eax = t39;
        ecx = t40;
        edx = t41;
    }
E_1024d107:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t42 = ((XI_AT(-28) StAvatar_SetSceneValue1(1u, 0x40u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t43 = (uint32_t)(*out_ecx);
    t44 = (*out_edx);
    *out_ecx = t43;
    *out_edx = t44;
    t45 = ((XI_AT(-36) StAvatar_SetSceneValue2(0u, 0x40u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t46 = (*out_ecx);
    t47 = (*out_edx);
    *out_ecx = t46;
    *out_edx = t47;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t48 = ((XI_AT(-20) StAvatar_InitEntriesFromTables(&pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t49 = (*out_ecx);
    t50 = (*out_edx);
    *out_ecx = t49;
    *out_edx = t50;
    {
        pnx_callee_eax = t48;
        t51 = (StAvatarInit_step_InitDefaults(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t52 = (*out_ecx);
    t53 = (*out_edx);
    if (t51 == 0u)
    {
        eax = t51;
        ecx = t52;
        edx = t53;
        goto L_1024d136;
    }
    eax = t51;
    ecx = t52;
    edx = t53;
E_1024d129:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        *out_edx = edx;
        t54 = ((XI_AT(-20) scnFini(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_1024d136:;
E_1024d136:;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        (XI_AT(-28) StAvatar_AllocArrays(8u, 8u, 0u, (*out_ebp), out_ecx, out_edx));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatarInit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a10) StAvatarInit(((a0) == 0x1024d03eu ? 1u : (a0) == 0x1024d05fu ? 2u : (a0) == 0x1024d070u ? 3u : (a0) == 0x1024d095u ? 4u : (a0) == 0x1024d0adu ? 5u : (a0) == 0x1024d0d7u ? 6u : (a0) == 0x1024d0e0u ? 7u : (a0) == 0x1024d0e8u ? 8u : (a0) == 0x1024d0f0u ? 9u : (a0) == 0x1024d107u ? 10u : (a0) == 0x1024d129u ? 11u : (a0) == 0x1024d136u ? 12u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_1024cf70_7 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
