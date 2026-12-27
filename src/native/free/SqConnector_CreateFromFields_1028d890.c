/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028d890 */
#define XI_TYPED
#include "SqConnector_CreateFromFields_1028d890.h"

/* not converted yet: SqcoConnector_Create */
#ifdef XI_JUDGE32
#include "SqcoConnector_Create_1028d6f0.h"
#define SqcoConnector_Create(a1, a2, a3) (SqcoConnector_Create)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void SqcoConnector_Create(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void SqConnector_CreateFromFields(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    struct o_1028d890_v3 *iVar1;
    iVar1 = (SqcoConnector_Create(&pnx_callee_eax, &pnx_callee_ecx, out_edx), ((struct o_1028d890_v3 *)pnx_callee_eax));
    if (iVar1 != 0)
    {
        iVar1->f_20 = param_1;
        iVar1->f_1c = param_2;
        iVar1->f_24 = param_3;
        iVar1->f_28 = param_4;
        iVar1->f_2c = param_5;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqConnector_CreateFromFields(a0, a1, a2, a3, a4, a5, a6, a7, a8) SqConnector_CreateFromFields((a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
