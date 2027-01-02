/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084e70 */
#define XI_TYPED
#include "CXiActor_AddTimerTask_10084e70.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "CMoTask_Constructor_10074740.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmTask_fn_100748f0_100748f0.h"

uint32_t CXiActor_AddTimerTask(uint32_t pnx_entry, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, struct o_10084e70_8 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10084e70_v14 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10084e96;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10084ee7;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = ((struct o_10084e70_v14 *)(XI_AT(-28) Mem_AllocFromArea(((void *)(*out_ecx)), 0x7cu, 4u, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    t2 = (*out_edx);
    t3 = YmTask_fn_100748f0((struct o_10010d20_v747 *)t1, t2, out_edx);
    t4 = (*out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t1 == 0)
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        eax = t3;
        edx = t4;
        esi = (uintptr_t)t1;
    E_10084e96:;
        t5 = (XI_AT(-20) CMoTask_Constructor((struct o_10074740_0 *)((struct o_10084e70_v21 *)esi), eax, edx, &pnx_callee_eax, out_edx));
        t6 = (*out_edx);
        *out_edx = t6;
        {
            pnx_callee_eax = (*out_eax);
            (CMoAttachments_Construct((uintptr_t)(&((struct o_10084e70_v21 *)esi)->f_34), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t7 = (*out_edx);
        ((struct o_10084e70_v21 *)esi)->f_0 = (struct o_1000d080_v0 *)c_1032d400;
        ((struct o_10084e70_v21 *)esi)->f_78 = arg2;
        ((struct o_10084e70_v21 *)esi)->f_34 = (uintptr_t)c_1032d3e4;
        ((struct o_10084e70_v21 *)esi)->f_74 = (float)((float)((double)((int64_t)cow_i64(arg1, 0u))));
        *out_eax = arg1;
        *out_edx = t7;
        t8 = (XI_AT(-24) CMoAttachments_SetCaster((uintptr_t)(&((struct o_10084e70_v21 *)esi)->f_34), (struct o_1003b7b0_1 *)arg3, (*out_edx), &pnx_callee_eax, out_edx));
        t9 = (*out_edx);
        *out_edx = t9;
        t10 = (XI_AT(-24) CMoAttachments_SetTarget((uintptr_t)(&((struct o_10084e70_v21 *)esi)->f_34), (struct o_1003b830_1 *)arg3, (*out_edx), &pnx_callee_eax, out_edx));
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
E_10084ee7:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiActor_AddTimerTask(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) CXiActor_AddTimerTask(((a0) == 0x10084e96u ? 1u : (a0) == 0x10084ee7u ? 2u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (struct o_10084e70_8 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
