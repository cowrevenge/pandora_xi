/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ac8e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiDoorActor_ctor_100ac8e0.h"
#include "CXiControlActor_Constructor_100a89e0.h"
#include "OcclusionQuery_Init_1006c260.h"
#include "XiActor_SetModel_10085010.h"
#include "XiActor_fn_10085000_10085000.h"
#include "glow_tasks_walk_100749b0.h"

void XiDoorActor_ctor(struct o_100ac8e0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    t1 = (XI_AT(-16) CXiControlActor_Constructor((struct o_100a89e0_0 *)param_1, 0u, in_eax, (*out_edx), (*out_esi), out_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    OcclusionQuery_Init((struct o_1006c260_0 *)(&param_1->a_88c[0]));
    param_1->f_0 = (struct o_100a57f0_v369 *)c_1032fd58;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x664, 0xcc8)) = 0u;
    param_1->f_878 = (uint8_t)0u;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x668, 0xcd0)) = 0u;
    param_1->f_884 = 0u;
    param_1->f_888 = 0u;
    eax = (uintptr_t)(&param_1->a_628[0]);
    ecx = 4u;
L_100ac92b:;
    ((struct o_100ac8e0_v24 *)eax)->f_4 = 0u;
    ((struct o_100ac8e0_v24 *)eax)->f_0 = 0u;
    ((struct o_100ac8e0_v24 *)eax)[-1].f_c = 0u;
    ((struct o_100ac8e0_v24 *)eax)->f_8 = 0x3f800000u;
    ((struct o_100ac8e0_v24 *)eax)[-4].f_4 = 0u;
    ((struct o_100ac8e0_v24 *)eax)[-4].f_0 = 0u;
    ((struct o_100ac8e0_v24 *)eax)[-5].f_c = 0u;
    ((struct o_100ac8e0_v24 *)eax)[-4].f_8 = 0x3f800000u;
    if (((uint32_t)ecx) != 1u)
    {
        eax = (uintptr_t)((((struct o_100ac8e0_v24 *)eax) + (1)));
        ecx = ((uint32_t)ecx) - 1u;
        goto L_100ac92b;
    }
    eax = (uintptr_t)((((struct o_100ac8e0_v24 *)eax) + (1)));
    *out_edx = 0x3f800000u;
    XiActor_fn_10085000((struct o_10085000_0 *)param_1, 0x3f800000u);
    t3 = (*out_edx);
    edx = t3;
    param_1->f_87c = 0xffffffffu;
    param_1->f_880 = 0u;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x870, 0x10e0)) = 0u;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x874, 0x10e8)) = 0u;
    if (((struct o_1003d9a0_v19 *)g_1065cb04)->f_1ac == 0)
    {
        eax = (uintptr_t)param_1;
    }
    else
    {
        eax = ((struct o_1003d9a0_v19 *)g_1065cb04)->f_1ac;
        eax = ((struct o_10028cd0_v255 *)eax)->f_14;
    }
    *out_eax = eax;
    *out_edx = edx;
    t4 = XiActor_SetModel((struct o_10085010_0 *)param_1, eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    param_1->f_b2_1 = (uint8_t)(param_1->f_b2_1 | 1u);
    param_1->f_b0_1 = (uint8_t)1u;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-20) glow_tasks_walk((uintptr_t)param_1, 4u, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_ctor(a0, a1, a2, a3, a4, a5) (XI_SP(a1) XiDoorActor_ctor((struct o_100ac8e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
