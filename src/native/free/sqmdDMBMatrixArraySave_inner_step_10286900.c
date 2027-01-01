/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10286900 */
#define XI_TYPED
#include "sqmdDMBMatrixArraySave_inner_step_10286900.h"

void sqmdDMBMatrixArraySave_inner_step(struct o_10286900_0 *param_1, uintptr_t param_2, struct o_100013c0_t3 *param_3, struct o_100013c0_t3 *param_4, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    struct o_10286900_v9 **edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    if (((int32_t)param_1->f_44) <= 0)
    {
        eax = (uintptr_t)param_1;
        goto L_10286951;
    }
    ebx = param_1->f_44;
    ebp = (uintptr_t)param_1->f_50[(int32_t)((uint32_t)param_2)];
    esi = 0u;
    edi = param_1->f_3c;
L_1028691e:;
    if ((*edi) == 0)
    {
        eax = (uintptr_t)(*edi);
        goto L_10286949;
    }
    eax = (uintptr_t)(*edi);
    t1 = ((struct o_10286900_v9 *)eax)->f_0;
    if (t1 != 0xb0001u)
    {
        goto L_10286949;
    }
    if (((int32_t)((struct o_10286900_v9 *)eax)->f_28) <= 0)
    {
        goto L_10286949;
    }
    edx = ((struct o_10286900_v9 *)eax)->f_28;
    eax = ((struct o_10286900_v9 *)eax)->f_20 + 0x24u;
    ecx = 0u;
L_1028693b:;
    if ((uint32_t)eax == ebp)
    {
        goto L_10286959;
    }
    if (((int32_t)(ecx + 1u)) < ((int32_t)edx))
    {
        eax = ((uint32_t)eax) + 0xf8u;
        ecx = ecx + 1u;
        goto L_1028693b;
    }
    eax = ((uint32_t)eax) + 0xf8u;
L_10286949:;
    if (((int32_t)(esi + 1u)) < ((int32_t)ebx))
    {
        esi = esi + 1u;
        edi = edi + (1);
        goto L_1028691e;
    }
L_10286951:;
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_10286959:;
    param_3->f_0 = esi;
    param_4->f_0 = ecx;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBMatrixArraySave_inner_step(a0, a1, a2, a3, a4, a5, a6) sqmdDMBMatrixArraySave_inner_step((struct o_10286900_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
