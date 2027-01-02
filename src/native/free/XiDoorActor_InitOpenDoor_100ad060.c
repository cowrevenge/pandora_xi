/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ad060 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiDoorActor_InitOpenDoor_100ad060.h"
#include "Scheduler_Execute_10056c70.h"
#include "SqsSePlay_10072290.h"
#include "VCalibrate2_fn_1017ac40_1017ac40.h"
#include "XiDoorActor_ActivateEntModel_100acd30.h"
#include "XiDoorActor_OpenDoor_100ad1e0.h"
#include "YmResourceFile_FindResourceUnder_100724c0.h"
#include "YmScheduler_CalcTotalFrame_10056ae0.h"

uintptr_t XiDoorActor_InitOpenDoor(uintptr_t self, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t *t3;
    uintptr_t t4;
    struct o_10056bb0_0 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4 = self;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    if (((struct o_1003d9a0_v19 *)g_1065cb04)->f_1ac == 0)
    {
        eax = g_1065cb04;
        edx = in_edx;
        goto L_100ad121;
    }
    ecx = ((struct o_1003d9a0_v19 *)g_1065cb04)->f_1ac;
    edi = ((-(((struct o_100ad060_0 *)self)->a_13c[82].f_8_4 != 0)) & 0xfc000000u) + 0x73746e69u;
    t1 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x86c, 0x10cc));
    l_10.f_0 = t1;
    l_14.f_0 = 1u;
    l_18.f_0 = (uintptr_t)(&l_4);
    *out_edx = t1;
    (XI_AT(-28) SqsSePlay((void *)ecx, (struct x_XiDateTime *)(&l_4), 1u, t1, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx));
    t2 = (*out_edx);
    if (self == 0)
    {
        eax = self;
        edx = t2;
        goto L_100ad121;
    }
    l_10.f_0 = edi;
    l_14.f_0 = 7u;
    l_18.f_0 = (uintptr_t)(&l_4);
    *out_edx = (uintptr_t)(&l_4);
    {
        pnx_callee_eax = self;
        t3 = (YmResourceFile_FindResourceUnder((struct o_10072430_1 *)((struct o_100ad060_0 *)self)->f_0, &l_4, 7u, edi, &pnx_callee_eax, out_edx), ((uintptr_t *)pnx_callee_eax));
    }
    t4 = (*out_edx);
    if ((*t3) == 0)
    {
        eax = *t3;
        goto L_100ad10f;
    }
    eax = *t3;
    edx = t4;
    l_10.f_0 = 0u;
    l_14.f_0 = 0u;
    l_18.f_0 = self;
    l_1c.f_0 = self;
    *out_edx = edx;
    t5 = ((struct o_100ad060_v22 *)eax)->f_0;
    t6 = (XI_AT(-32) Scheduler_Execute((struct o_10056c70_0 *)t5, 0, self, self, 0u, eax, &pnx_callee_eax, out_edx));
    t7 = (*out_edx);
    *out_edx = t7;
    YmScheduler_CalcTotalFrame((struct o_10056ae0_0 *)t5);
    t8 = (*out_edx);
    l_10.f_0 = 1u;
    t9 = t5->f_7c;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x87c, 0x10ec)) = t9;
    *out_eax = t9;
    *out_edx = t8;
    t10 = (XI_AT(-20) XiDoorActor_ActivateEntModel((struct o_100acd30_0 *)self, 1u, (*out_edx), &reg_ecx, out_edx));
    t11 = (*out_edx);
    ((struct o_100ad060_0 *)self)->f_878_1 = (uint8_t)1u;
    if (((uint8_t)arg1) != 0u)
    {
        eax = ((uint32_t)t10 & 0xffffff00u) | ((uint8_t)arg1);
        goto L_100ad12a;
    }
    edx = t11;
    l_10.f_0 = 0u;
    t12 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x86c, 0x10cc));
    l_14.f_0 = t12;
    t13 = (uint32_t)VCalibrate2_fn_1017ac40((struct o_1017ac40_0 *)g_10631f24, t12, 0u, out_edx);
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return t13;
L_100ad10f:;
    l_10.f_0 = arg1;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (XI_AT(-20) XiDoorActor_OpenDoor(0u, (struct o_100ad1e0_1 *)self, arg1, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_100ad1e0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return t14;
L_100ad121:;
    l_10.f_0 = 0u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t15 = (XI_AT(-20) XiDoorActor_OpenDoor(0u, (struct o_100ad1e0_1 *)self, 0u, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_100ad1e0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t15;
L_100ad12a:;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_InitOpenDoor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) XiDoorActor_InitOpenDoor((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
