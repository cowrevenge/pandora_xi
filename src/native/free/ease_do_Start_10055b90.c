/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10055b90 */
#define XI_TYPED
#include "ease_do_Start_10055b90.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "ResourceIter_Start_10074310.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "ease_do_Start_step_shared_step_10055ea0.h"

uintptr_t ease_do_Start(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_n21897 *)(uintptr_t)(xi_my + (-28)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_n21897 l_1c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10055b90_v16 *t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10055b90_v16 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    l_20.f_0 = 0xffffffffu;
    l_24.f_0 = 0u;
    l_28.f_0 = 0x4au;
    l_2c.f_0 = g_1047d128;
    *out_edx = in_edx;
    (XI_AT(-48) ResourceIter_Start((uintptr_t)(&l_1c), 0xffffffffu, g_1047d128, 0x4au, 0u, reg_ebp, reg_ebx, reg_esi, &pnx_callee_eax, out_edx));
    t1 = (*out_edx);
    l_20.f_0 = 0u;
    *out_edx = t1;
    {
        l_20.f_0 = 0u;
        t2 = ((XI_AT(-36) ResourceIter_FindNext((uintptr_t)(&l_1c), reg_ebx, reg_esi, &pnx_callee_eax, out_edx)), ((struct o_10055b90_v16 *)pnx_callee_eax));
    }
    t3 = (*out_edx);
    if (t2 == 0)
    {
        edx = t3;
        goto L_10055bd3;
    }
    eax = (uintptr_t)t2;
    edx = t3;
L_10055bb7:;
    l_20.f_0 = 0xffff8080u;
    *out_edx = edx;
    (XI_AT(-36) ease_do_Start_step_shared_step(0u, (struct o_10055ea0_1 *)(&((struct o_10055b90_v21 *)eax)->p_30), reg_eax, (uint32_t)reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (uint32_t)reg_ebp, (struct o_10055ea0_1 *)reg_ebx, reg_edi, reg_esi, 0xffff8080u, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    l_20.f_0 = 0u;
    *out_edx = t4;
    {
        l_20.f_0 = 0u;
        t5 = ((XI_AT(-36) ResourceIter_FindNext((uintptr_t)(&l_1c), reg_ebx, reg_esi, &pnx_callee_eax, out_edx)), ((struct o_10055b90_v16 *)pnx_callee_eax));
    }
    t6 = (*out_edx);
    if (t5 != 0)
    {
        eax = (uintptr_t)t5;
        edx = t6;
        goto L_10055bb7;
    }
    edx = t6;
L_10055bd3:;
    *out_edx = edx;
    t7 = (XI_AT(-32) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
}

#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ease_do_Start(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) ease_do_Start((a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6))))
