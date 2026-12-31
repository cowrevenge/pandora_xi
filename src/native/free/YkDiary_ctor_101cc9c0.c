/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc9c0 */
#define XI_TYPED
#include "YkDiary_ctor_101cc9c0.h"

/* not converted yet: diary_set_slot_value */
#ifdef XI_JUDGE32
#include "diary_set_slot_value_100f0c20.h"
#define diary_set_slot_value(a0, a1, a2, a3) (diary_set_slot_value)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void diary_set_slot_value(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: YkDiary_YkDiary_ctor_step_FileMngSubmitPathKind1 */
#ifdef XI_JUDGE32
#include "YkDiary_YkDiary_ctor_step_FileMngSubmitPathKind1_101cc850.h"
#ifdef XI_STACK
#define YkDiary_YkDiary_ctor_step_FileMngSubmitPathKind1(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(YkDiary_YkDiary_ctor_step_FileMngSubmitPathKind1)((a0), (struct YkDiary *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define YkDiary_YkDiary_ctor_step_FileMngSubmitPathKind1(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(YkDiary_YkDiary_ctor_step_FileMngSubmitPathKind1)((a0), (struct YkDiary *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t YkDiary_YkDiary_ctor_step_FileMngSubmitPathKind1(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkDiary_YkDiary_ctor_step_FileMngSubmitPathKind1(sp, ...) (YkDiary_YkDiary_ctor_step_FileMngSubmitPathKind1)(__VA_ARGS__)
#endif
void YkDiary_ctor(struct o_101cc9c0_0 *param_1, uintptr_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    *out_esi = (*out_ecx);
    param_1->f_0 = (uintptr_t)c_10337da4;
    ((uint32_t)YkDiary_YkDiary_ctor_step_FileMngSubmitPathKind1(-12, 0x0u, (uintptr_t)param_1, param_2, param_2, (uint32_t)(*out_edx), in_esi, in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    param_1->f_398 = 0xffffffff;
    (diary_set_slot_value(270322176u, 7u, param_2, out_eax), (uint32_t)(*out_eax));
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef diary_set_slot_value
#undef YkDiary_YkDiary_ctor_step_FileMngSubmitPathKind1

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkDiary_ctor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) YkDiary_ctor((struct o_101cc9c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
