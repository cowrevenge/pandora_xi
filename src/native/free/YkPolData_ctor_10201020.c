/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10201020 */
#define XI_TYPED
#include "YkPolData_ctor_10201020.h"

/* not converted yet: get_font_by_index */
#ifdef XI_JUDGE32
#include "get_font_by_index_101c8c30.h"
#define get_font_by_index(a0, a1) (get_font_by_index)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void get_font_by_index(uintptr_t, uintptr_t *);
#endif
void YkPolData_ctor(struct o_10201020_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uint32_t)(*out_ecx);
    *out_edi = 0u;
    uint32_t uVar1;
    uintptr_t piVar2;
    param_1->f_0 = 0;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    param_1->f_c = 0;
    piVar2 = (uintptr_t)(get_font_by_index(1u, out_eax), ((struct o_n8987 **)(*out_eax)));
    if (((struct o_n8987 **)piVar2) == 0)
    {
        param_1->f_18 = 0;
        param_1->f_1c = 0;
        param_1->f_24 = 0;
    }
    else
    {
        param_1->f_18 = (*((struct o_n8987 **)piVar2))->f_8;
        param_1->f_1c = (*((struct o_n8987 **)piVar2))->f_688;
        param_1->f_24 = (*((struct o_n8987 **)piVar2))->f_90;
    }
    piVar2 = (uintptr_t)(get_font_by_index(0, out_eax), ((struct o_n8988 **)(*out_eax)));
    if (((struct o_n8988 **)piVar2) == 0)
    {
        param_1->f_20 = 0;
        param_1->f_14 = 0;
        *out_eax = (uintptr_t)param_1;
        return;
    }
    uVar1 = (*((struct o_n8988 **)piVar2))->f_1d8;
    param_1->f_14 = 0;
    param_1->f_20 = uVar1;
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef get_font_by_index

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkPolData_ctor(a0, a1, a2, a3, a4, a5) YkPolData_ctor((struct o_10201020_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
