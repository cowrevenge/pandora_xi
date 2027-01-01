/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029a3a0 */
#define XI_TYPED
#include "SqinSkinAppend_Append_1029a3a0.h"

/* not converted yet: SqinSkin_ResizeItemArray */
#ifdef XI_JUDGE32
#include "SqinSkin_ResizeItemArray_1029a350.h"
#ifdef XI_STACK
#define SqinSkin_ResizeItemArray(sp, a0, a1, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(SqinSkin_ResizeItemArray)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define SqinSkin_ResizeItemArray(sp, a0, a1, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(SqinSkin_ResizeItemArray)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t SqinSkin_ResizeItemArray(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define SqinSkin_ResizeItemArray(sp, ...) (SqinSkin_ResizeItemArray)(__VA_ARGS__)
#endif
void SqinSkinAppend_Append(struct o_1029a3a0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t iVar1;
    uintptr_t iVar2;
    if ((param_1 != 0) && (param_2 != 0))
    {
        iVar1 = (int32_t)param_1->f_3c;
        if ((param_1->f_38 == 0) || ((((int32_t)param_1->f_40) == 0) || (((int32_t)((int32_t)param_1->f_40)) <= ((int32_t)iVar1))))
        {
            iVar2 = ((int32_t)param_1->f_40) + 0x10;
            if ((uint32_t)iVar2 < (uint32_t)iVar1)
            {
                iVar2 = iVar1;
            }
            ((uint32_t)SqinSkin_ResizeItemArray(-24, (uintptr_t)param_1, iVar2, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u));
        }
        if (param_1->f_38 != 0)
        {
            param_1->f_3c = (uint32_t)(((int32_t)param_1->f_3c) + 1);
            param_1->f_38[(int32_t)((uint32_t)iVar1)] = param_2;
            *out_eax = iVar1;
            return;
        }
    }
    *out_eax = -1;
    return;
}

#undef SqinSkin_ResizeItemArray

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqinSkinAppend_Append(a0, a1, a2, a3, a4, a5) (XI_SP(a2) SqinSkinAppend_Append((struct o_1029a3a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
