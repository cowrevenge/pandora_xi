/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c56e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CXiSkeletonActor_Constructor_3Arg_100c56e0.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "Actor_InitIndexTable_10022230.h"
#include "CTkInputCtrl_KeyEventRecvCallBack_10159400.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CXiSkeletonActor_Init_100c5d60.h"
#include "CYyModel_Constructor_1002b4b0.h"
#include "LinkNode_Init_10055240.h"
#include "MathVector_ReturnThis_10027990.h"
#include "OcclusionQuery_Init_1006c260.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_XiActor_GetRenderFlags0_Bit13_10084140.h"
#include "XiSkeletonActor_XiSkeletonActor_Create_100d4330.h"
#include "fn_10026e90_10026e90.h"
#include "glow_tasks_walk_100749b0.h"
#include "send_0x00C_gameok_10093db0.h"

/* not converted yet: CXiCollisionActor_Constructor */
#ifdef XI_JUDGE32
#include "CXiCollisionActor_Constructor_100a4c20.h"
#ifdef XI_STACK
#define CXiCollisionActor_Constructor(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(CXiCollisionActor_Constructor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define CXiCollisionActor_Constructor(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(CXiCollisionActor_Constructor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t CXiCollisionActor_Constructor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CXiCollisionActor_Constructor(sp, ...) (CXiCollisionActor_Constructor)(__VA_ARGS__)
#endif
void CXiSkeletonActor_Constructor_3Arg(struct o_100c56e0_0 *param_1, uintptr_t param_2, struct o_100c56e0_2 *param_3, uintptr_t param_4, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, struct o_100c56e0_7 *in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_esi = (uintptr_t)((void *)(*out_ecx));
    char cVar1;
    uintptr_t iVar2;
    *out_eax = ((uint32_t)CXiCollisionActor_Constructor(-20, (uintptr_t)param_1, (*out_edx), &pnx_callee_ecx, out_edx));
    *out_eax = ((XI_AT(-20) CYyModel_Constructor((uintptr_t)(&param_1->a_664[4]), 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    param_1->f_734 = 0;
    param_1->f_750 = 0;
    param_1->f_744 = 0x3dcccccd;
    param_1->f_740 = 0;
    param_1->f_73c = 0;
    param_1->f_74c = 0;
    param_1->f_730 = 0x48;
    param_1->f_738 = 0;
    *out_eax = (ActorHandle_Constructor((struct o_100814a0_0 *)(&in_esi->a_0[490])), 0u);
    *out_eax = Actor_InitIndexTable((struct o_10022230_0 *)(&param_1->a_840[14]), (*out_edx), out_edx);
    *out_eax = (LinkNode_Init((struct o_10055240_0 *)(((unsigned char *)param_1 + XI_BY(0x8c8, 0x1190))), out_eax, &pnx_callee_ecx), (uint32_t)(*out_eax));
    *out_eax = (OcclusionQuery_Init((struct o_1006c260_0 *)(&param_1->a_8dc[5])), 0u);
    *out_eax = (MathVector_ReturnThis((uintptr_t)(&in_esi->a_0[614]), out_eax), (*out_eax));
    param_1->f_0 = (struct o_100d4560_v312 *)c_10330f40;
    param_3->f_a0 = (uintptr_t)param_1;
    *out_eax = ((XI_AT(-20) CXiSkeletonActor_Init(0u, (struct o_100c5d60_1 *)param_1, (uintptr_t)param_1, in_ebp, in_ebx, in_edi, (uintptr_t)in_esi, in_fswx, in_edi, (struct o_100c5d60_1 *)in_esi, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    if ((param_4 == 0x706f7073) && (((int8_t)param_3->f_ee) != '\0'))
    {
        param_1->f_660 = 0x808080;
    }
    param_1->f_8c4 = param_4;
    *out_eax = fn_10026e90((struct o_10026e90_0 *)(&param_1->a_74[354]), (struct o_10026e90_1 *)param_2, out_edx);
    param_1->f_608 = 0x3f800000;
    *out_eax = fn_10026e90((struct o_10026e90_0 *)(&param_1->a_8dc[63]), (struct o_10026e90_1 *)param_2, out_edx);
    param_1->f_9e4 = 0x3f800000;
    *out_eax = fn_10026e90((struct o_10026e90_0 *)(&param_1->a_664[5]), (struct o_10026e90_1 *)(&param_1->a_74[354]), out_edx);
    param_1->f_70 = (struct o_10084140_v3 *)param_3;
    *out_eax = (XI_AT(-24) XiSkeletonActor_XiSkeletonActor_Create(0u, (struct o_100d4330_1 *)param_1, 0xffffffff, 0xffffffff, in_ebx, in_edi, (uintptr_t)in_esi, in_fswx, in_ebx, in_edi, (struct o_100d4330_1 *)in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_eax = CTkInputCtrl_KeyEventRecvCallBack(1u, 269243408u, (uintptr_t)((void *)(*out_ecx)), 269243408u, &pnx_callee_ecx);
    *out_eax = CTkInputCtrl_KeyEventRecvCallBack(0u, 269243456u, (uintptr_t)((void *)(*out_ecx)), 269243456u, &pnx_callee_ecx);
    *out_eax = CTkInputCtrl_KeyEventRecvCallBack(4u, 269243584u, (uintptr_t)((void *)(*out_ecx)), 269243584u, &pnx_callee_ecx);
    iVar2 = (XiActor_GetGameStatus((struct o_10084390_0 *)((void *)(*out_ecx)), out_eax), (*out_eax));
    if (iVar2 == 1)
    {
        iVar2 = CXiActor_GetModelByteEE((struct o_10084400_0 *)((void *)(*out_ecx)));
        if (iVar2 != 0)
        {
            iVar2 = CXiActor_GetModelByteEE((struct o_10084400_0 *)((void *)(*out_ecx)));
            if (iVar2 != 6)
            {
                goto L_100c583b;
            }
        }
    }
    else
    {
    L_100c583b:;
        iVar2 = CXiActor_GetModelByteEE((struct o_10084400_0 *)((void *)(*out_ecx)));
        if (iVar2 != 2)
        {
            iVar2 = CXiActor_GetModelByteEE((struct o_10084400_0 *)((void *)(*out_ecx)));
            if (iVar2 != 7)
            {
                goto L_100c5865;
            }
        }
        cVar1 = (XiActor_XiActor_GetRenderFlags0_Bit13((struct o_10084140_0 *)param_1, out_eax), (uint32_t)(*out_eax));
        if (cVar1 != '\x01')
        {
            goto L_100c5865;
        }
    }
    param_1->f_83c_1 = (uint8_t)1;
L_100c5865:;
    *out_eax = ((XI_AT(-24) glow_tasks_walk((uintptr_t)param_1, 4u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    *out_eax = send_0x00C_gameok(((void *)(*out_ecx)), (*out_edx), &pnx_callee_ecx, out_edx);
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef CXiCollisionActor_Constructor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_Constructor_3Arg(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) CXiSkeletonActor_Constructor_3Arg((struct o_100c56e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100c56e0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_100c56e0_7 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
