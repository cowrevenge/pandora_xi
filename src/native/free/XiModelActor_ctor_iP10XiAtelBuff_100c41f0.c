/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c41f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_ctor_iP10XiAtelBuff_100c41f0.h"
#include "CXiControlActor_Constructor_100a89e0.h"
#include "ModelTranslucent_Construct_1001d170.h"
#include "XiActor_XiActor_set_shadow_flag_100849e0.h"
#include "XiModelActor_XiModelActor_load_model_resource_100c43c0.h"
#include "XiModelActor_XiModelActor_load_model_resource_alt_100c4380.h"

void XiModelActor_ctor_iP10XiAtelBuff(uint32_t param_1, uint32_t param_2, uint32_t *param_3, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    *out_eax = CXiControlActor_Constructor(XI_CAST(unsigned char *, param_1), 0u, (*out_eax), (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx);
      *out_eax = ModelTranslucent_Construct(XI_CAST(unsigned char *, (in_esi + 1916u)), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10330aa0u));
      *(uint32_t *)((char *)(param_3) + 160u) = (uint32_t)(param_1);
;
      xi_st32(XI_PTR(unsigned char *, param_1) + (1476), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (112), (uint32_t)(uintptr_t)(param_3));
      if ((int32_t)(*(uint32_t *)((char *)(param_3) + 368u)) == 0x37) {
        *out_eax = (XiModelActor_XiModelActor_load_model_resource_alt(XI_CAST(struct XiModelActor *, (*out_ecx)), param_2, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        *out_eax = (uint32_t)(param_1); return;
      }
      if ((XI_GLOBAL(uint32_t, 0x1035d648u)) != -1) {
        puVar2 = 0x1035d648u;
        iVar1 = (XI_GLOBAL(uint32_t, 0x1035d648u));
        while (param_2 != iVar1) {
          iVar1 = xi_ld32(XI_PTR(unsigned char *, puVar2) + (4));
          puVar2 = puVar2 + 4u * (uint32_t)(1);
          if (iVar1 == -1) {
            *out_eax = (XiModelActor_XiModelActor_load_model_resource(XI_CAST(struct XiModelActor *, (*out_ecx)), param_2, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), 0u);
            *out_eax = (uint32_t)(param_1); return;
          }
        }
        *out_eax = (XiActor_XiActor_set_shadow_flag(XI_CAST(struct XiActor *, (*out_ecx)), 1u), 0u);
      }
      *out_eax = (XiModelActor_XiModelActor_load_model_resource(XI_CAST(struct XiModelActor *, (*out_ecx)), param_2, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
