/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c5560 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_ctor_alt_100c5560.h"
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
void XiSkeletonActor_XiSkeletonActor_ctor_alt(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, struct o_100c52a0_5 *in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    *out_eax = ((uint32_t)CXiCollisionActor_Constructor(-20, param_1, (*out_edx), &pnx_callee_ecx, out_edx));
    *out_eax = ((XI_AT(-20) CYyModel_Constructor((uint32_t)(((int)param_1) + 0x674), 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    ((struct o_100c52a0_0 *)param_1)->f_734 = 0;
    ((struct o_100c52a0_0 *)param_1)->f_750 = 0;
    ((struct o_100c52a0_0 *)param_1)->f_744 = 0x3dcccccd;
    ((struct o_100c52a0_0 *)param_1)->f_740 = 0;
    ((struct o_100c52a0_0 *)param_1)->f_73c = 0;
    ((struct o_100c52a0_0 *)param_1)->f_74c = 0;
    ((struct o_100c52a0_0 *)param_1)->f_730 = 0x48;
    ((struct o_100c52a0_0 *)param_1)->f_738 = 0;
    *out_eax = (ActorHandle_Constructor((struct o_100814a0_0 *)(&in_esi->a_7a8[0])), 0u);
    *out_eax = Actor_InitIndexTable((struct o_10022230_0 *)(param_1 + 2168), (*out_edx), out_edx);
    *out_eax = (LinkNode_Init((struct o_10055240_0 *)(param_1 + 2248), out_eax, &pnx_callee_ecx), (uint32_t)(*out_eax));
    *out_eax = (OcclusionQuery_Init((struct o_1006c260_0 *)(param_1 + 2288)), 0u);
    *out_eax = (MathVector_ReturnThis((uintptr_t)(&in_esi->p_998), out_eax), (*out_eax));
    ((struct o_100c52a0_0 *)param_1)->f_0 = (struct o_100d4560_v312 *)c_10330f40;
    *out_eax = ((XI_AT(-20) CXiSkeletonActor_Init(0u, (struct o_100c5d60_1 *)param_1, param_1, in_ebp, in_ebx, in_edi, (uintptr_t)in_esi, in_fswx, in_edi, (struct o_100c5d60_1 *)in_esi, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    ((struct o_100c52a0_0 *)param_1)->f_8c4 = param_3;
    *out_eax = fn_10026e90((struct o_10026e90_0 *)(param_1 + 1532), (struct o_10026e90_1 *)param_2, out_edx);
    ((struct o_100c52a0_0 *)param_1)->f_608 = 0x3f800000;
    *out_eax = fn_10026e90((struct o_10026e90_0 *)(param_1 + 2520), (struct o_10026e90_1 *)param_2, out_edx);
    ((struct o_100c52a0_0 *)param_1)->f_9e4 = 0x3f800000;
    *out_eax = fn_10026e90((struct o_10026e90_0 *)(&in_esi->p_678), (struct o_10026e90_1 *)(&in_esi->p_5fc), out_edx);
    *out_eax = CTkInputCtrl_KeyEventRecvCallBack(1u, 269243408u, (uintptr_t)((void *)(*out_ecx)), 269243408u, &pnx_callee_ecx);
    *out_eax = CTkInputCtrl_KeyEventRecvCallBack(0u, 269243456u, (uintptr_t)((void *)(*out_ecx)), 269243456u, &pnx_callee_ecx);
    *out_eax = CTkInputCtrl_KeyEventRecvCallBack(4u, 269243584u, (uintptr_t)((void *)(*out_ecx)), 269243584u, &pnx_callee_ecx);
    iVar2 = (XiActor_GetGameStatus((struct o_10084390_0 *)in_esi, out_eax), (*out_eax));
    if (iVar2 == 1)
    {
        iVar2 = CXiActor_GetModelByteEE((struct o_10084400_0 *)in_esi);
        if (iVar2 != 0)
        {
            iVar2 = CXiActor_GetModelByteEE((struct o_10084400_0 *)in_esi);
            if (iVar2 != 6)
            {
                goto L_100c5686;
            }
        }
    }
    else
    {
    L_100c5686:;
        iVar2 = CXiActor_GetModelByteEE((struct o_10084400_0 *)((void *)(*out_ecx)));
        if (iVar2 != 2)
        {
            iVar2 = CXiActor_GetModelByteEE((struct o_10084400_0 *)((void *)(*out_ecx)));
            if (iVar2 != 7)
            {
                goto L_100c56b0;
            }
        }
        cVar1 = (XiActor_XiActor_GetRenderFlags0_Bit13((struct o_10084140_0 *)param_1, out_eax), (uint32_t)(*out_eax));
        if (cVar1 != '\x01')
        {
            goto L_100c56b0;
        }
    }
    ((struct o_100c52a0_0 *)param_1)->f_83c_1 = (uint8_t)1;
L_100c56b0:;
    *out_eax = ((XI_AT(-24) glow_tasks_walk(param_1, 4u, in_edi, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    cVar1 = send_0x00C_gameok(((void *)(*out_ecx)), (*out_edx), &pnx_callee_ecx, out_edx);
    if (cVar1 != '\0')
    {
        *out_eax = (XI_AT(-24) XiSkeletonActor_XiSkeletonActor_Create(0u, (struct o_100d4330_1 *)param_1, 0xffffffff, 0xffffffff, in_ebx, in_edi, (uintptr_t)in_esi, in_fswx, in_ebx, in_edi, (struct o_100d4330_1 *)in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_eax = param_1;
    return;
}

#undef CXiCollisionActor_Constructor

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_ctor_alt(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) XiSkeletonActor_XiSkeletonActor_ctor_alt((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_100c52a0_5 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
