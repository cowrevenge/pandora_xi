/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101baed0 */
#define XI_TYPED
#include "FsWordCompletion_Construct_101baed0.h"
#include "FsWordCategory_ctor_101ba570.h"
#include "FsWordEntry_ctor_101bc740.h"

void FsWordCompletion_Construct(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    t1 = FsWordEntry_ctor((struct o_101bc740_0 *)(param_1 + 0x18u));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    ((struct o_101baed0_0 *)param_1)->f_1f8 = (uint8_t)0u;
    ((struct o_101baed0_0 *)param_1)->f_1f9 = (uint8_t)0u;
    ((struct o_101baed0_0 *)param_1)->f_1fa = (uint8_t)0u;
    ((struct o_101baed0_0 *)param_1)->f_1fb = (uint8_t)0u;
    ebp = 0x40u;
    edi = param_1 + 0x22cu;
L_101baf03:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t3 = (FsWordCategory_ctor((struct o_101ba570_0 *)((struct o_101baed0_v18 *)edi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    if (ebp != 1u)
    {
        ebp = ebp - 1u;
        edi = (uintptr_t)((((struct o_101baed0_v18 *)edi) + (1)));
        goto L_101baf03;
    }
    ((struct o_101baed0_0 *)param_1)->f_8 = 0u;
    ((struct o_101baed0_0 *)param_1)->f_c = 0u;
    ((struct o_101baed0_0 *)param_1)->f_200 = 0u;
    ((struct o_101baed0_0 *)param_1)->f_208 = 0u;
    ((struct o_101baed0_0 *)param_1)->f_20c = 0u;
    ((struct o_101baed0_0 *)param_1)->f_210 = 0u;
    ((struct o_101baed0_0 *)param_1)->f_0_1 = (uint8_t)0u;
    ((struct o_101baed0_0 *)param_1)->f_4 = 1u;
    ((struct o_101baed0_0 *)param_1)->f_10 = 0u;
    ((struct o_101baed0_0 *)param_1)->f_14 = 0u;
    edi = param_1 + 0x30u;
    eax = 0u;
    ecx = 0x70u;
    while (ecx)
    {
        ((struct o_10008020_v122 *)edi)->f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10008020_v122 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)((uint32_t)eax)));
    ((struct o_101baed0_0 *)param_1)->f_1f4 = 0u;
    ((struct o_101baed0_0 *)param_1)->f_214 = 0xffffffffu;
    ((struct o_101baed0_0 *)param_1)->f_218 = 0xffffffffu;
    ((struct o_101baed0_0 *)param_1)->f_21c = 0xffffffffu;
    ((struct o_101baed0_0 *)param_1)->f_220 = 0xffffffffu;
    ((struct o_101baed0_0 *)param_1)->f_1fc = 0u;
    ((struct o_101baed0_0 *)param_1)->f_204 = 0u;
    ((struct o_101baed0_0 *)param_1)->f_224 = 0u;
    ((struct o_101baed0_0 *)param_1)->f_228 = 0u;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    {
        *out_eax = param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCompletion_Construct(a0, a1, a2, a3, a4) FsWordCompletion_Construct((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
