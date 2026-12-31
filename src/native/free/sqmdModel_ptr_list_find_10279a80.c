/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10279a80 */
#define XI_TYPED
#include "sqmdModel_ptr_list_find_10279a80.h"

/* not converted yet: sqScript_TokenEquals */
#ifdef XI_JUDGE32
#include "sqScript_TokenEquals_1028a170.h"
#ifdef XI_STACK
#define sqScript_TokenEquals(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(sqScript_TokenEquals)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define sqScript_TokenEquals(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(sqScript_TokenEquals)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t sqScript_TokenEquals(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define sqScript_TokenEquals(sp, ...) (sqScript_TokenEquals)(__VA_ARGS__)
#endif
void sqmdModel_ptr_list_find(struct o_10279a80_0 *param_1, struct o_1024da30_v400 *param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = 0u;
    uint32_t iVar1;
    uintptr_t uVar2;
    uint32_t iVar3;
    iVar3 = 0;
    uVar2 = param_1->f_7c;
    if (0 < ((int)uVar2))
    {
        do
        {
            if ((((int32_t)param_1->f_74[(int32_t)iVar3]) == param_3) && (iVar1 = ((uint32_t)sqScript_TokenEquals(-28, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)param_1->f_70[(int32_t)iVar3], (*out_eax), 0u, (*out_edx), (uintptr_t)param_2, &pnx_callee_ecx, out_edx)), iVar1 == 0))
            {
                *out_eax = 0xff;
                return;
            }
            uVar2 = param_1->f_7c;
            iVar3 = iVar3 + 1;
        }
        while (iVar3 < ((int)uVar2));
    }
    *out_eax = (uint32_t)((uint32_t)uVar2 & 0xffffff00);
    return;
}

#undef sqScript_TokenEquals

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdModel_ptr_list_find(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) sqmdModel_ptr_list_find((struct o_10279a80_0 *)(uintptr_t)(a0), (struct o_1024da30_v400 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
