/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bd820 */
#define XI_TYPED
#include "XiEvent_GetSingleton_step_ClearListHeader_100bd820.h"
#include "DmsgCodeNode_compute_indirect_10259e90.h"
#include "DmsgText_ClearHead_1025a830.h"
#include "DmsgText_ClearListHeader_10259110.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TargetMenu_LoadMessageSetByState_shared_step_a_10155370.h"
#include "TargetMenu_LoadMessageSetByState_shared_step_c_10155160.h"
#include "file_read_whole_now_101c8380.h"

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
void XiEvent_GetSingleton_step_ClearListHeader(struct o_100bd820_0 *param_1, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    param_1->f_0 = 0u;
    *out_edx = in_edx;
    t1 = DmsgCodeNode_compute_indirect((struct o_1000d950_0 *)(&param_1->p_708));
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (DmsgText_ClearListHeader((struct o_1000d950_0 *)(&param_1->p_714), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (DmsgText_ClearHead((struct o_1000d950_0 *)(&param_1->p_720), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    }
    t6 = (uint32_t)(*out_edx);
    eax = t5;
    edx = t6;
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t7 = (TargetMenu_LoadMessageSetByState_shared_step_c((struct o_10155160_0 *)(&param_1->a_72c[0]), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t8 = (uint32_t)(*out_edx);
    eax = t7;
    edx = t8;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t9 = (TargetMenu_LoadMessageSetByState_shared_step_a((struct o_10155370_0 *)(&param_1->a_754[0]), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t10 = (uint32_t)(*out_edx);
    eax = t9;
    edx = t10;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (YkCommon_Init(-20, (uintptr_t)(&param_1->a_788[0]), reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (YkCommon_Init(-20, (uintptr_t)(&param_1->a_7e8[2]), reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t15 = (YkCommon_Init(-20, (uintptr_t)(&param_1->a_850[2]), reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (YkCommon_Init(-20, (uintptr_t)(&param_1->a_8b8[2]), reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t19 = (XI_AT(-24) file_read_whole_now(0u, (struct o_101c8380_1 *)(&param_1->a_7e8[2]), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebx, (struct o_101c8380_1 *)(*out_esi), 0xd8b2u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
    *out_eax = (uint32_t)eax;
    t22 = Scene_GetTableValue(0x1cu, edx, out_edx);
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (XI_AT(-24) file_read_whole_now(0u, (struct o_101c8380_1 *)(&param_1->a_788[0]), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebx, (struct o_101c8380_1 *)(*out_esi), eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    eax = t24;
    ecx = t25;
    edx = t26;
    *out_eax = (uint32_t)eax;
    t27 = Scene_GetTableValue(0x22u, edx, out_edx);
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t29 = (XI_AT(-24) file_read_whole_now(0u, (struct o_101c8380_1 *)(&param_1->a_850[2]), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebx, (struct o_101c8380_1 *)(*out_esi), eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
    *out_eax = eax;
    t32 = Scene_GetTableValue(0x1bu, edx, out_edx);
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-24) file_read_whole_now(0u, (struct o_101c8380_1 *)(&param_1->a_8b8[2]), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebx, (struct o_101c8380_1 *)(*out_esi), eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

#undef YkCommon_Init

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_GetSingleton_step_ClearListHeader(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) XiEvent_GetSingleton_step_ClearListHeader((struct o_100bd820_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
