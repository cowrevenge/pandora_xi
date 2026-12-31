/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10119e20 */
#define XI_TYPED
#include "CTkDrawCtrlCursol_SetResourceData_10119e20.h"

/* not converted yet: CTkDrawCtrlCursol_ShapeInit */
#ifdef XI_JUDGE32
#include "CTkDrawCtrlCursol_ShapeInit_10119e70.h"
#ifdef XI_STACK
#define CTkDrawCtrlCursol_ShapeInit(sp, a0, a1) ((uintptr_t)(uint32_t)(CTkDrawCtrlCursol_ShapeInit)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define CTkDrawCtrlCursol_ShapeInit(sp, a0, a1) ((uintptr_t)(uint32_t)(CTkDrawCtrlCursol_ShapeInit)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t CTkDrawCtrlCursol_ShapeInit(uintptr_t, uintptr_t);
#define CTkDrawCtrlCursol_ShapeInit(sp, ...) (CTkDrawCtrlCursol_ShapeInit)(__VA_ARGS__)
#endif
void CTkDrawCtrlCursol_SetResourceData(struct o_10119e20_0 *param_1, struct o_10119e20_1 *param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = (uintptr_t)param_2;
    param_1->f_14 = (struct o_10119e70_v1 *)param_2;
    CTkDrawCtrlCursol_ShapeInit(-4, (uintptr_t)param_1, 0u);
    return;
}

#undef CTkDrawCtrlCursol_ShapeInit

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawCtrlCursol_SetResourceData(a0, a1, a2, a3, a4) (XI_SP(a2) CTkDrawCtrlCursol_SetResourceData((struct o_10119e20_0 *)(uintptr_t)(a0), (struct o_10119e20_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
