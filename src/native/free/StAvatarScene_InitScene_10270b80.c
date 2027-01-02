/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10270b80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StAvatarScene_InitScene_10270b80.h"
#include "SqQuat_SetIdentity_1027ae70.h"
#include "SqrdCamera_Init_10291130.h"
#include "SqsdGeneric_Init_10290930.h"
#include "SqsnScene_AddCamera_1028ed20.h"
#include "SqsnScene_AddLight_1028ed70.h"
#include "SqsnScene_Init_1028e370.h"
#include "SqsnScene_LayerAddItem_1028ee00.h"
#include "SqsnScene_SetItemByte19_1028ec70.h"
#include "StAvatarScene_InitScene_shared_step_1028ece0.h"
#include "StAvatarScene_NoOpA_102720c0.h"
#include "StAvatarScene_NoOpB_10272bc0.h"
#include "StAvatar_InitEntry_10271f40.h"
#include "StAvatar_SelectIndex_10272a30.h"
#include "StAvatar_SetFlag3_10272700.h"
#include "StAvatar_UpdateTransform_10270ee0.h"
#include "sqrdLight_Init_1026e310.h"
#include "sqsnSceneAddLight_1028f300.h"
#include "sqsnScenePreallocate_10290630.h"
#include "sqxfXformTD_Init_1026df20.h"
#include "sqxfXformTD_Update_1026e210.h"

uint32_t StAvatarScene_InitScene(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, struct o_10270b80_8 *machine_ebx, struct o_10270b80_9 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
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
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uintptr_t loc_4;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    struct o_10270b80_v138 *t17;
    uintptr_t t18;
    struct o_10270b80_v138 *t19;
    void *t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    struct o_10270b80_v196 *t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    void *t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    struct o_10270b80_v242 *t43;
    uintptr_t t44;
    uint32_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    void *t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    struct o_1026e2b0_v13 *t55;
    uint32_t t56;
    struct o_1026e2b0_v13 *t57;
    uintptr_t t58;
    struct o_1026e2b0_v13 *t59;
    uintptr_t t6;
    uintptr_t t60;
    struct o_10270b80_v324 *t61;
    uintptr_t t62;
    struct o_1026e2b0_v13 *t63;
    uintptr_t t64;
    uint32_t t65;
    void *t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uint32_t t7;
    uintptr_t t70;
    uint32_t t71;
    uintptr_t t72;
    uintptr_t t73;
    void *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10270caa;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10270d30;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10270d90;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10270dde;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10270de2;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10270de4;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10270e2d;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10270e60;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10270e6b;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10270eb3;
        default:
            break;
    }
    g_1099b0d8.f_0_4 = 1u;
    g_1099b0dc = 0x1c0u;
    g_1099b0e0 = 0x180u;
    g_1099b0e4[0] = 0u;
    g_1099b0ec[0] = 0u;
    g_1099b0e8 = 0u;
    g_1099b0f0 = 0u;
    g_1099b0f4 = 0u;
    g_1099b0f8 = 0u;
    g_1099b0fc = 0u;
    g_1099b100 = 0u;
    *(uint32_t *)&g_1099b104 = 0x41100000u;
    *(uint32_t *)&g_1099b108 = 0x41800000u;
    *(uint32_t *)&g_1099b10c = 0x41100000u;
    *(uint32_t *)&g_1099b110 = 0x42200000u;
    *(uint32_t *)&g_1099b114 = 0x41900000u;
    *(uint32_t *)&g_1099b118 = 0x41d00000u;
    *(uint32_t *)&g_1099b11c = 0x41f00000u;
    *(uint32_t *)&g_1099b120 = 0u;
    *(uint32_t *)&g_1099b124 = 0u;
    g_1099b128 = 0xdu;
    g_1099c510 = 0x41a00000u;
    g_1099b1ac = 0u;
    g_1099b1b0 = 0u;
    g_1099bb70 = 0u;
    g_1099b12c = 0u;
    g_1099b130 = 0u;
    *(uint32_t *)&g_1099b134 = 0u;
    *(uint32_t *)&g_1099b138 = 0u;
    *out_eax = 0u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    SqsnScene_Init((*out_edx), (uintptr_t)(&g_1099b13c));
    t1 = 0u;
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    ((struct o_1099b168 *)&g_1099b13c.a_2c[0])->f_0_1 = (uint8_t)0u;
    *(&g_1099b13c.a_2c[1]) = 0x100u;
    *(uint32_t *)&g_1099cdb4 = 0u;
    *(uint32_t *)&g_1099cdb8 = 0x3f800000u;
    *out_ecx = (uintptr_t)t2;
    *out_edx = t3;
    t4 = ((XI_AT(-48) sqsnScenePreallocate(((void *)(*out_ecx)), 4u, 1u, (struct o_10290630_3 *)(&g_1099b13c), 7u, 6u, 0u, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_edx), (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    eax = t4;
    ecx = (uintptr_t)t5;
    edx = t6;
    esi = (uintptr_t)(((struct o_1099b39c *)&g_1099b1d0.a_188[17]));
    edi = (uintptr_t)(((struct o_1099b1e4 *)&g_1099b1d0.a_14[0]));
    loc_4 = (uintptr_t)(&g_1099b1b4);
L_10270caa:;
E_10270caa:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    SqrdCamera_Init((struct o_10291130_0 *)(((struct o_n22651 *)((unsigned char *)((struct o_10270b80_v93 *)edi) - XI_BY(20, 40)))));
    t7 = 0u;
    t8 = ((void *)(*out_ecx));
    t9 = (*out_edx);
    *out_ecx = (uintptr_t)t8;
    *out_edx = t9;
    {
        l_18.f_0 = (uintptr_t)(((struct o_n22651 *)((unsigned char *)((struct o_10270b80_v93 *)edi) - XI_BY(20, 40))));
        l_14.f_0 = in_edi;
        ((XI_AT(-32) sqxfXformTD_Init(((void *)(*out_ecx)), (uintptr_t)(((struct o_n22652 *)((unsigned char *)((struct o_10270b80_v101 *)esi) - XI_BY(96, 192)))), (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    ((struct o_10270b80_v93 *)edi)->f_4 = 0x3f800000u;
    ((struct o_10270b80_v93 *)edi)->f_0 = 0x42200000u;
    ((struct o_10270b80_v93 *)edi)->f_8 = 0x49212200u;
    ((struct o_n22653 *)((unsigned char *)((struct o_10270b80_v101 *)esi) - 4))->f_0 = 0u;
    ((struct o_10270b80_v101 *)esi)->f_0 = 0u;
    ((struct o_10270b80_v101 *)esi)->f_4 = 0u;
    ((struct o_10270b80_v101 *)esi)->f_18 = 0x44480000u;
    *out_ecx = t10;
    *out_edx = t11;
    (XI_AT(-36) sqxfXformTD_Update((uintptr_t)(((struct o_n22652 *)((unsigned char *)((struct o_10270b80_v101 *)esi) - XI_BY(96, 192)))), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_eax = (uintptr_t)(((struct o_n22654 *)((unsigned char *)((struct o_10270b80_v101 *)esi) - 68)));
    *out_edx = t13;
    t14 = (XI_AT(-48) SqsnScene_AddCamera((struct o_1028ed20_0 *)(&g_1099b13c), (struct o_1028ed20_1 *)(((struct o_n22651 *)((unsigned char *)((struct o_10270b80_v93 *)edi) - XI_BY(20, 40)))), (uintptr_t)(((struct o_n22654 *)((unsigned char *)((struct o_10270b80_v101 *)esi) - 68))), (*out_eax), (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax));
    t15 = (*out_edx);
    *((uintptr_t *)loc_4) = t14;
    *out_ecx = (uintptr_t)(&((struct o_10270b80_v93 *)edi)->a_4bc[0]);
    SqrdCamera_Init((struct o_10291130_0 *)(&((struct o_10270b80_v93 *)edi)->a_4bc[0]));
    t16 = 0u;
    t17 = ((struct o_10270b80_v138 *)(*out_ecx));
    *out_ecx = (uintptr_t)t17;
    *out_edx = (uintptr_t)(&((struct o_10270b80_v101 *)esi)->p_470);
    {
        l_30.f_0 = (uintptr_t)(&((struct o_10270b80_v93 *)edi)->a_4bc[0]);
        l_2c.f_0 = (uintptr_t)(&g_1099b13c);
        t18 = ((XI_AT(-56) sqxfXformTD_Init((void *)((struct o_10270b80_v138 *)(*out_ecx)), (uintptr_t)(&((struct o_10270b80_v101 *)esi)->p_470), (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t19 = ((struct o_10270b80_v138 *)(*out_ecx));
    t20 = (*out_edx);
    if ((uintptr_t)(&((struct o_10270b80_v93 *)edi)->a_c[10]) < (uintptr_t)(&g_1099b350))
    {
        eax = t18;
        ecx = (uintptr_t)t19;
        edx = t20;
        esi = (uintptr_t)(&((struct o_10270b80_v101 *)esi)->a_5c[2].f_8_4);
        edi = (uintptr_t)(&((struct o_10270b80_v93 *)edi)->a_c[10]);
        loc_4 = (uintptr_t)(((uintptr_t *)loc_4) + (1));
        goto L_10270caa;
    }
    eax = t18;
    ecx = (uintptr_t)t19;
    edx = t20;
E_10270d30:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    StAvatarScene_NoOpB();
    t21 = 0u;
    t22 = (*out_ecx);
    t23 = (*out_edx);
    *out_ecx = t22;
    *out_edx = t23;
    sqrdLight_Init((struct o_1026e310_0 *)(&g_1099cd00));
    t24 = 0u;
    t25 = (*out_ecx);
    t26 = (*out_edx);
    *((uint32_t *)&g_1099cd00.p_24) = 0x42700000u;
    *((uint32_t *)&g_1099cd00.p_14) = 0x3f800000u;
    *((uint32_t *)&g_1099cd00.p_18) = 0x3f800000u;
    *((uint32_t *)&g_1099cd00.p_1c) = 0x3f800000u;
    *out_ecx = t25;
    *out_edx = t26;
    t27 = (XI_AT(-40) SqsnScene_AddLight((struct o_1028ed70_0 *)(&g_1099b13c), (uintptr_t)(&g_1099cd00), (uintptr_t)(&g_1099cd54), (*out_eax), (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    g_1099ccfc = t27;
    *out_ecx = t28;
    *out_edx = t29;
    t30 = ((XI_AT(-24) StAvatar_UpdateTransform(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    g_1099ccf8 = 0u;
    eax = t30;
    ecx = t31;
    edx = t32;
    esi = 0u;
L_10270d90:;
E_10270d90:;
    t33 = &g_1099bb9c.a_0[(int32_t)((uint32_t)esi)];
    *out_ecx = ecx;
    *out_edx = edx;
    sqrdLight_Init((struct o_1026e310_0 *)t33);
    t34 = (*out_ecx);
    t35 = (*out_edx);
    t33->f_24 = 0x42700000u;
    t36 = (uintptr_t)((r_1099bcb4 + XI_BY(0x1c, 0x38) + ((int32_t)((uint32_t)esi)) * XI_BY(124, 248)));
    *out_eax = t36;
    *out_ecx = t34;
    *out_edx = t35;
    t37 = (XI_AT(-40) SqsnScene_AddLight((struct o_1028ed70_0 *)(&g_1099b13c), (uintptr_t)t33, t36, (*out_eax), (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx));
    t38 = ((void *)(*out_ecx));
    t39 = (*out_edx);
    g_1099bb74[(int32_t)((uint32_t)esi)] = t37;
    if (esi != 4u)
    {
        eax = t37;
        ecx = (uintptr_t)t38;
        edx = t39;
        ebx = (uintptr_t)t33;
        ebp = (uint32_t)esi * 0x7cu;
        loc_4 = (uint32_t)esi * 0x38u;
    E_10270de2:;
        loc_18 = 1u;
    }
    else
    {
        eax = t37;
        ecx = (uintptr_t)t38;
        edx = t39;
        ebx = (uintptr_t)t33;
        ebp = (uint32_t)esi * 0x7cu;
        loc_4 = (uint32_t)esi * 0x38u;
    E_10270dde:;
        loc_18 = 0u;
    }
E_10270de4:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t40 = (StAvatarScene_InitScene_shared_step_1028ece0((struct o_1028ece0_0 *)(&g_1099b13c), eax, loc_18, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    t43 = &g_1099c578.a_0[(int32_t)((uint32_t)esi)];
    SqsdGeneric_Init((uintptr_t)t43, out_edx);
    t44 = ((struct o_10270b80_v244 *)ebx)->f_14;
    t43->f_28 = t44;
    t45 = ((struct o_10270b80_v244 *)ebx)->f_18;
    t43->f_2c = t45;
    t46 = ((struct o_10270b80_v244 *)ebx)->f_1c;
    t43->f_30 = t46;
    t43->f_34 = 0x3f000000u;
    t43->f_38 = 0x3f000000u;
    if (g_1099ccf8 == 0u)
    {
        eax = g_1099ccf8;
        ecx = t44;
        edx = t45;
    E_10270e60:;
        g_1099bb88[(int32_t)((uint32_t)esi)] = 0u;
    }
    else
    {
        eax = g_1099ccf8;
        edx = t45;
        edi = (uintptr_t)t43;
    E_10270e2d:;
        t47 = (uintptr_t)((r_1099bf20 + XI_BY(0x1c, 0x38) + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5)));
        *out_eax = eax;
        *out_ecx = t47;
        t48 = (XI_AT(-44) SqsnScene_LayerAddItem(edi, 3u, eax, t47, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (uintptr_t)(&g_1099b13c), out_ecx));
        t49 = (*out_ecx);
        g_1099bb88[(int32_t)((uint32_t)esi)] = t48;
        *out_ecx = t49;
        *out_edx = g_1099ccfc;
        t50 = g_1099ccfc;
        t51 = ((XI_AT(-56) sqsnSceneAddLight((struct o_102789b0_3 *)(&g_1099b13c), t48, t50, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t52 = (*out_ecx);
        t53 = (*out_edx);
        eax = t51;
        ecx = t52;
        edx = t53;
    }
E_10270e6b:;
    *out_edx = edx;
    ((XI_AT(-28) StAvatar_InitEntry(((void *)(*out_ecx)), esi, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t54 = (*out_edx);
    t55 = (struct o_1026e2b0_v13 *)((r_1099c18c + ((int32_t)((uint32_t)loc_4))));
    *out_eax = loc_4;
    *out_ecx = (uintptr_t)t55;
    sqrdLight_Init((struct o_1026e310_0 *)t55);
    t56 = 0u;
    t57 = ((struct o_1026e2b0_v13 *)(*out_ecx));
    t58 = (uintptr_t)((r_1099c2a4 + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5)));
    *out_ecx = (uintptr_t)t57;
    *out_edx = t58;
    {
        l_1c.f_0 = (uintptr_t)t55;
        l_18.f_0 = esi;
        ((XI_AT(-36) sqxfXformTD_Init((void *)((struct o_1026e2b0_v13 *)(*out_ecx)), t58, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t59 = ((struct o_1026e2b0_v13 *)(*out_ecx));
    t60 = (*out_edx);
    *(uint32_t *)(r_1099c514 + ((int32_t)((uint32_t)esi)) * XI_BY(20, 36)) = 1u;
    t61 = &((struct o_1099c518 *)&g_1099c514.a_4[0])->a_0[(int32_t)((uint32_t)esi)];
    *out_eax = (uintptr_t)t61;
    *out_ecx = (uintptr_t)t59;
    *out_edx = t60;
    t62 = SqQuat_SetIdentity((struct o_1001b990_1 *)t61);
    t63 = ((struct o_1026e2b0_v13 *)(*out_ecx));
    t64 = (*out_edx);
    if (((int32_t)((uint32_t)esi + 1u)) < 5)
    {
        eax = t62;
        ecx = (uintptr_t)t63;
        edx = t64;
        esi = (uint32_t)esi + 1u;
        goto L_10270d90;
    }
    eax = t62;
    ecx = (uintptr_t)t63;
    edx = t64;
E_10270eb3:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    StAvatarScene_NoOpA();
    t65 = 0u;
    t66 = ((void *)(*out_ecx));
    t67 = (*out_edx);
    *out_edx = t67;
    t68 = StAvatar_SetFlag3((uintptr_t)t66, 0u);
    t69 = (uintptr_t)((void *)(*out_ecx));
    t70 = (*out_edx);
    *out_ecx = t69;
    *out_edx = t70;
    (XI_AT(-32) StAvatar_SelectIndex(4u, (*out_eax), out_ecx, out_edx));
    t71 = 0u;
    t72 = (*out_ecx);
    t73 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        (SqsnScene_SetItemByte19((struct o_102789b0_3 *)(&g_1099b13c), 2u, 1u, &pnx_callee_eax), pnx_callee_eax);
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatarScene_InitScene(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) StAvatarScene_InitScene(((a0) == 0x10270caau ? 1u : (a0) == 0x10270d30u ? 2u : (a0) == 0x10270d90u ? 3u : (a0) == 0x10270ddeu ? 4u : (a0) == 0x10270de2u ? 5u : (a0) == 0x10270de4u ? 6u : (a0) == 0x10270e2du ? 7u : (a0) == 0x10270e60u ? 8u : (a0) == 0x10270e6bu ? 9u : (a0) == 0x10270eb3u ? 10u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10270b80_8 *)(uintptr_t)(a8), (struct o_10270b80_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
