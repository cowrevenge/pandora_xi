/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10173b50 */
#define XI_TYPED
#include "shadow_texture_load_step_AllocObject_10173b50.h"
#include "Mem_AllocObject_10028640.h"

void shadow_texture_load_step_AllocObject(struct o_10173b50_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_edx = g_10621a08;
    *out_edi = 0u;
    uintptr_t puVar1;
    uintptr_t puVar2;
    uintptr_t pcVar3;
    uintptr_t puVar4;
    uintptr_t puVar5;
    uintptr_t iVar6;
    uintptr_t puVar7;
    uint32_t iVar8;
    iVar8 = 0;
    for (puVar1 = g_10621a08; ((struct o_10173ae0_v0 *)puVar1) != 0; puVar1 = (uintptr_t)((struct o_10173ae0_v0 *)puVar1)->f_0)
    {
        iVar6 = ((struct o_10173ae0_v0 *)puVar1)->f_8;
        if (0 < (uint32_t)iVar6)
        {
            pcVar3 = (uint32_t)((uint32_t)((struct o_10173ae0_v0 *)puVar1)->f_4 + 100);
            do
            {
                if (((((struct o_10173b50_v6 *)pcVar3)->f_0 == 'Z') || (((struct o_10173b50_v6 *)pcVar3)->f_0 == 'z')) && (((int32_t)((struct o_10173b50_v6 *)pcVar3)->f_4) != 0))
                {
                    iVar8 = iVar8 + 1;
                }
                pcVar3 = (uintptr_t)((((struct o_10173b50_v6 *)pcVar3) + (1)));
                iVar6 = (uint32_t)iVar6 + (-1);
            }
            while (((uint32_t)iVar6) != 0);
        }
    }
    param_1->f_c = 0;
    param_1->f_10 = iVar8;
    if (iVar8 != 0)
    {
        puVar4 = (uintptr_t)((struct x_YmKeyFrame *)(XI_AT(-12) Mem_AllocObject((*out_ecx), iVar8 << 6, 4, (*out_edx), &pnx_callee_ecx, out_edx)));
        param_1->f_c = puVar4;
        for (puVar1 = g_10621a08; ((struct o_10173b50_v20 *)puVar1) != 0; puVar1 = (uintptr_t)((struct o_10173b50_v20 *)puVar1)->f_0)
        {
            iVar8 = 0;
            puVar5 = (uintptr_t)((struct o_10173a20_v167 *)puVar4);
            puVar2 = (uintptr_t)((struct o_10173b50_v20 *)puVar1)->f_4;
            if (0 < ((int)((struct o_10173b50_v20 *)puVar1)->f_8))
            {
                do
                {
                    puVar4 = (uintptr_t)((struct o_10173a20_v167 *)puVar5);
                    if (((((int8_t)((struct o_10173b50_v28 *)puVar2)[1].f_24) == 'Z') || (((int8_t)((struct o_10173b50_v28 *)puVar2)[1].f_24) == 'z')) && (((struct o_10173b50_v28 *)puVar2)[1].f_28 != 0))
                    {
                        puVar4 = (uintptr_t)((((struct o_10173a20_v167 *)puVar5) + (1)));
                        puVar7 = (uintptr_t)((((struct o_10173b50_v28 *)puVar2) + (1)));
                        for (iVar6 = 0x10; ((uint32_t)iVar6) != 0; iVar6 = ((uint32_t)iVar6) + (-1))
                        {
                            *((uint32_t *)puVar5) = *((uint32_t *)puVar7);
                            puVar7 = (uintptr_t)(((uint32_t *)puVar7) + (1));
                            puVar5 = (uintptr_t)(((uint32_t *)puVar5) + (1));
                        }
                    }
                    iVar8 = iVar8 + 1;
                    puVar5 = (uintptr_t)((struct o_10173a20_v167 *)puVar4);
                    puVar2 = (uintptr_t)((((struct o_10173b50_v28 *)puVar2) + (1)));
                }
                while (iVar8 < ((int)((struct o_10173b50_v20 *)puVar1)->f_8));
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define shadow_texture_load_step_AllocObject(a0, a1, a2, a3, a4, a5) (XI_SP(a2) shadow_texture_load_step_AllocObject((struct o_10173b50_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
