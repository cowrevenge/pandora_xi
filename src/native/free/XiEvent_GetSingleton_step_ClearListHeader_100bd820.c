/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bd820 */
#define XI_TYPED
#include "XiEvent_GetSingleton_step_ClearListHeader_100bd820.h"
#include "DmsgCodeNode_compute_indirect_10259e90.h"
#include "DmsgText_ClearHead_1025a830.h"
#include "DmsgText_ClearListHeader_10259110.h"
#include "TargetMenu_LoadMessageSetByState_shared_step_a_10155370.h"
#include "TargetMenu_LoadMessageSetByState_shared_step_c_10155160.h"

/* not converted yet: YkCommon_Init */
#ifdef XI_JUDGE32
#include "YkCommon_Init_101c8260.h"
#ifdef XI_STACK
#define YkCommon_Init(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (YkCommon_Init)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define YkCommon_Init(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (YkCommon_Init)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void YkCommon_Init(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkCommon_Init(sp, ...) (YkCommon_Init)(__VA_ARGS__)
#endif
/* not converted yet: file_read_whole_now */
#ifdef XI_JUDGE32
#include "file_read_whole_now_101c8380.h"
#ifdef XI_STACK
#define file_read_whole_now(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(file_read_whole_now)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define file_read_whole_now(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(file_read_whole_now)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t file_read_whole_now(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define file_read_whole_now(sp, ...) (file_read_whole_now)(__VA_ARGS__)
#endif
/* not converted yet: Scene_GetTableValue */
#ifdef XI_JUDGE32
#include "Scene_GetTableValue_1025b580.h"
#ifdef XI_STACK
#define Scene_GetTableValue(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(Scene_GetTableValue)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define Scene_GetTableValue(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(Scene_GetTableValue)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t Scene_GetTableValue(uintptr_t, uintptr_t, uintptr_t *);
#define Scene_GetTableValue(sp, ...) (Scene_GetTableValue)(__VA_ARGS__)
#endif
void XiEvent_GetSingleton_step_ClearListHeader(struct o_100bd820_0 *param_1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    uintptr_t uVar1;
    param_1->f_0 = 0;
    *out_eax = (DmsgCodeNode_compute_indirect((struct o_10018e50_0 *)(&param_1->a_50[430])), 0u);
    *out_eax = (DmsgText_ClearListHeader((struct o_10018e50_0 *)(&param_1->a_50[433]), &pnx_callee_eax, &pnx_callee_ecx), 0u);
    *out_eax = (DmsgText_ClearHead((struct o_10018e50_0 *)(&param_1->a_50[436]), &pnx_callee_eax, &pnx_callee_ecx), 0u);
    *out_eax = (TargetMenu_LoadMessageSetByState_shared_step_c((struct o_10155160_0 *)(&param_1->a_50[439]), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    *out_eax = (TargetMenu_LoadMessageSetByState_shared_step_a((struct o_10155370_0 *)(&param_1->f_754), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    *out_eax = (YkCommon_Init(-20, (uintptr_t)(&param_1->f_788), 0u, in_ebx, in_edi, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    *out_eax = (YkCommon_Init(-20, (uintptr_t)(&param_1->f_7f0), 0u, in_ebx, in_edi, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    *out_eax = (YkCommon_Init(-20, (uintptr_t)(&param_1->f_858), 0u, in_ebx, in_edi, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    *out_eax = (YkCommon_Init(-20, (uintptr_t)(&param_1->f_8c0), 0u, in_ebx, in_edi, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    *out_eax = ((uint32_t)file_read_whole_now(-24, 0x0u, (uintptr_t)(&param_1->f_7f0), (uintptr_t)(&param_1->f_7f0), 55474u, in_edi, (*out_edx), in_esi, in_ebx, in_esi, 55474u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    uVar1 = Scene_GetTableValue(-24, 28u, (*out_edx), out_edx);
    *out_eax = ((uint32_t)file_read_whole_now(-24, 0x0u, (uintptr_t)(&param_1->f_788), (uintptr_t)(&param_1->f_788), in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_esi, uVar1, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    uVar1 = Scene_GetTableValue(-24, 34u, (*out_edx), out_edx);
    *out_eax = ((uint32_t)file_read_whole_now(-24, 0x0u, (uintptr_t)(&param_1->f_858), (uintptr_t)(&param_1->f_858), in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_esi, uVar1, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    uVar1 = Scene_GetTableValue(-24, 27u, (*out_edx), out_edx);
    *out_eax = ((uint32_t)file_read_whole_now(-24, 0x0u, (uintptr_t)(&param_1->f_8c0), (uintptr_t)(&param_1->f_8c0), in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_esi, uVar1, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef YkCommon_Init
#undef file_read_whole_now
#undef Scene_GetTableValue

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_GetSingleton_step_ClearListHeader(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) XiEvent_GetSingleton_step_ClearListHeader((struct o_100bd820_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
