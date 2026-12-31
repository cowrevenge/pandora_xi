/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021cb80 */
#define XI_TYPED
#include "FaqHelp_GetSlotForEntry_1021cb80.h"

/* not converted yet: CTkInspect_fn_100eb490 */
#ifdef XI_JUDGE32
#include "CTkInspect_fn_100eb490_100eb490.h"
#define CTkInspect_fn_100eb490(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkInspect_fn_100eb490)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkInspect_fn_100eb490(uintptr_t, uintptr_t, uintptr_t *);
#endif
void FaqHelp_GetSlotForEntry(struct o_1021cb80_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uint32_t iVar1;
    struct o_10072fd0_11 *uVar2;
    if (g_104dfd98 == 0)
    {
        *out_eax = 0;
        return;
    }
    iVar1 = (param_1->f_c * 0x51) + ((uint32_t)param_2 & 0xff);
    uVar2 = ((struct o_10072fd0_11 *)CTkInspect_fn_100eb490(param_1->f_0, ((((uint32_t)(iVar1 >> 8)) & 0xffffffu) << 8) | (((uint32_t)param_1->a_80a[(int32_t)iVar1].f_0) & 0xffu), &pnx_callee_edx));
    *out_eax = (uintptr_t)uVar2;
    return;
}

#undef CTkInspect_fn_100eb490

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqHelp_GetSlotForEntry(a0, a1, a2, a3, a4) FaqHelp_GetSlotForEntry((struct o_1021cb80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
