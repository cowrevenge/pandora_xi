/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002b4b0 */
#define XI_TYPED
#include "CYyModel_Constructor_1002b4b0.h"
#include "BoneShadow_Construct_10033710.h"
#include "EnvMapProjTex_ClearCounter_10025bf0.h"
#include "PostCapture_Init_10038a20.h"
#include "ProjTexTarget_Init_10025260.h"

/* not converted yet: ModelTranslucent_Construct */
#ifdef XI_JUDGE32
#include "ModelTranslucent_Construct_1001d170.h"
#ifdef XI_STACK
#define ModelTranslucent_Construct(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(ModelTranslucent_Construct)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define ModelTranslucent_Construct(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(ModelTranslucent_Construct)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t ModelTranslucent_Construct(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define ModelTranslucent_Construct(sp, ...) (ModelTranslucent_Construct)(__VA_ARGS__)
#endif
void CYyModel_Constructor(uintptr_t param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    ((struct o_1002b4b0_0 *)param_1)->f_0 = (uintptr_t)c_103299f0;
    t1 = (XI_AT(-8) BoneShadow_Construct((struct o_10033710_0 *)(param_1 + 0x48u), in_edx, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    t3 = ModelTranslucent_Construct(-8, param_1 + 0x74u, edx, out_ecx, out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    EnvMapProjTex_ClearCounter((struct o_10002780_0 *)(param_1 + 0x8cu));
    t5 = 0u;
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    *out_eax = (uint32_t)eax;
    t7 = (XI_AT(-8) ProjTexTarget_Init((struct o_10025260_0 *)(param_1 + 0x90u), edx, &pnx_callee_eax, out_ecx, out_edx));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    *out_edx = edx;
    PostCapture_Init((struct o_10038a20_0 *)(param_1 + 0x9cu));
    t9 = (*out_edx);
    edx = t9;
    ((struct o_1002b4b0_0 *)param_1)->f_0 = (uintptr_t)c_1032a75c;
    ((struct o_1002b4b0_0 *)param_1)->f_30 = 0u;
    ((struct o_1002b4b0_0 *)param_1)->f_40 = 0x40000000u;
    ((struct o_1002b4b0_0 *)param_1)->f_44 = 0;
    ((struct o_1002b4b0_0 *)param_1)->f_a8 = 0u;
    ((struct o_1002b4b0_0 *)param_1)->f_ac = 0u;
    ((struct o_1002b4b0_0 *)param_1)->f_b0 = (uint8_t)0u;
    ((struct o_1002b4b0_0 *)param_1)->f_b4 = 0u;
    ((struct o_1002b4b0_0 *)param_1)->f_b8 = (uint8_t)0u;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = param_1;
        return;
    }
}

#undef ModelTranslucent_Construct

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyModel_Constructor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) CYyModel_Constructor((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
