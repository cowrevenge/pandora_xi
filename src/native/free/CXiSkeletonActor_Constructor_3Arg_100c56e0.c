/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c56e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_Constructor_3Arg_100c56e0.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "Actor_InitIndexTable_10022230.h"
#include "CTkInputCtrl_KeyEventRecvCallBack_10159400.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CXiCollisionActor_Constructor_100a4c20.h"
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

void CXiSkeletonActor_Constructor_3Arg(uint32_t param_1, uint32_t param_2, uint32_t *param_3, uint32_t param_4, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    *out_eax = CXiCollisionActor_Constructor(XI_CAST(unsigned char *, param_1), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx);
      *out_eax = (CYyModel_Constructor((uint32_t)((int)param_1 + 0x674), 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (1844), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (1872), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (1860), (uint32_t)(0x3dcccccd));
      xi_st32(XI_PTR(unsigned char *, param_1) + (1856), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (1852), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (1868), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (1840), (uint32_t)(0x48));
      xi_st32(XI_PTR(unsigned char *, param_1) + (1848), (uint32_t)(0));
      *out_eax = (ActorHandle_Constructor(XI_CAST(uint32_t *, (in_esi + 1960u))), 0u);
      *out_eax = Actor_InitIndexTable(XI_CAST(unsigned char *, (uint32_t)((int)param_1 + 0x878)), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_edx);
      *out_eax = (LinkNode_Init(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0x8c8))), 0u);
      *out_eax = (OcclusionQuery_Init(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0x8f0))), 0u);
      *out_eax = (MathVector_ReturnThis((in_esi + 2456u), &pnx_callee_eax), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10330f40u));
      *(uint32_t *)((char *)(param_3) + 160u) = (uint32_t)(param_1);
;
      *out_eax = (CXiSkeletonActor_Init(0u, XI_CAST(unsigned char *, 0u), param_1, in_ebp, in_ebx, in_edi, in_esi, in_fswx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      if ((param_4 == 0x706f7073) && ((int8_t)(*(uint8_t *)((char *)(param_3) + 238u)) != '\0')) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (1632), (uint32_t)(0x808080));
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (2244), (uint32_t)(param_4));
      *out_eax = fn_10026e90((int)param_1 + 0x5fc, param_2, &pnx_callee_edx);
      xi_st32(XI_PTR(unsigned char *, param_1) + (1544), (uint32_t)(0x3f800000));
      *out_eax = fn_10026e90((int)param_1 + 0x9d8, param_2, &pnx_callee_edx);
      xi_st32(XI_PTR(unsigned char *, param_1) + (2532), (uint32_t)(0x3f800000));
      *out_eax = fn_10026e90((int)param_1 + 0x678, (int)param_1 + 0x5fc, &pnx_callee_edx);
      xi_st32(XI_PTR(unsigned char *, param_1) + (112), (uint32_t)(uintptr_t)(param_3));
      *out_eax = XiSkeletonActor_XiSkeletonActor_Create(0u, XI_CAST(struct XiSkeletonActor *, 0u), param_1, 0xffffffff, in_ebx, in_edi, in_esi, in_fswx, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      *out_eax = CTkInputCtrl_KeyEventRecvCallBack(1u, 269243408u, (*out_ecx), (pnx_esp - 0xcu), 269243408u, &pnx_callee_ecx);
      *out_eax = CTkInputCtrl_KeyEventRecvCallBack(0u, 269243456u, (*out_ecx), (pnx_esp - 0xcu), 269243456u, &pnx_callee_ecx);
      *out_eax = CTkInputCtrl_KeyEventRecvCallBack(4u, 269243584u, (*out_ecx), (pnx_esp - 0xcu), 269243584u, &pnx_callee_ecx);
      iVar2 = (XiActor_GetGameStatus((*out_ecx), &pnx_callee_eax), 0u);
      if (iVar2 == 1) {
        iVar2 = CXiActor_GetModelByteEE(XI_CAST(unsigned char *, (*out_ecx)));
        if (iVar2 != 0) {
          iVar2 = CXiActor_GetModelByteEE(XI_CAST(unsigned char *, (*out_ecx)));
          if (iVar2 != 6) goto L_100c583b;
        }
      }
      else {
    L_100c583b:
        iVar2 = CXiActor_GetModelByteEE(XI_CAST(unsigned char *, (*out_ecx)));
        if (iVar2 != 2) {
          iVar2 = CXiActor_GetModelByteEE(XI_CAST(unsigned char *, (*out_ecx)));
          if (iVar2 != 7) goto L_100c5865;
        }
        cVar1 = (XiActor_XiActor_GetRenderFlags0_Bit13(param_1, &pnx_callee_eax), 0u);
        if (cVar1 != '\x01') goto L_100c5865;
      }
      xi_st8(XI_PTR(unsigned char *, param_1) + (2108), (uint8_t)(1));
    L_100c5865:
      *out_eax = (glow_tasks_walk(param_1, 4u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = send_0x00C_gameok(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
