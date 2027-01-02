/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100142b0 */
#define XI_TYPED
#include "CAtelIdleTask_ctor_100142b0.h"
#include "App_AdvanceSeqStep_10010d00.h"
#include "CMoTask_Constructor_10074740.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsGameIn_101ab730.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "glow_tasks_walk_100749b0.h"

uint32_t CAtelIdleTask_ctor(uint32_t pnx_entry, uintptr_t in_edx, uint32_t in_esi, struct o_100142b0_3 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    void *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100142b0_v23 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100142f2;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1001431d;
        default:
            break;
    }
    *out_edx = in_edx;
    (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103502e8), (*out_esi), out_edx));
    t1 = ((void *)(*out_ecx));
    t2 = (*out_edx);
    t3 = g_10456a28;
    ((struct o_10001240_v326 *)t3)->f_0 = 0x60u;
    *out_eax = t3;
    *out_ecx = (uintptr_t)t1;
    *out_edx = t2;
    t4 = (XI_AT(-8) FsGameIn((*out_edx), out_edx));
    t5 = (uintptr_t)((void *)(*out_ecx));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = ((struct o_100142b0_v23 *)(XI_AT(-20) Mem_AllocFromArea(((void *)(*out_ecx)), 0x34u, 4u, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    t8 = (*out_edx);
    t9 = YmTask_fn_100748f0((struct o_10010d20_v747 *)t7, t8, out_edx);
    t10 = (*out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t7 == 0)
    {
        eax = t9;
        goto L_1001431d;
    }
    eax = t9;
    edx = t10;
    esi = (uintptr_t)t7;
E_100142f2:;
    t11 = (XI_AT(-8) CMoTask_Constructor((struct o_10074740_0 *)((struct o_100142b0_3 *)esi), eax, edx, &pnx_callee_eax, out_edx));
    t12 = (*out_edx);
    ((struct o_100142b0_3 *)esi)->f_0 = (struct o_100013c0_v172 *)c_10329cfc;
    g_1045690c = (struct o_100108b0_v262 *)((struct o_100142b0_3 *)esi);
    *out_edx = t12;
    {
        pnx_callee_eax = (*out_eax);
        t13 = ((XI_AT(-12) glow_tasks_walk((uintptr_t)((struct o_100142b0_3 *)esi), 0xdu, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t14 = (*out_edx);
    t15 = (uint32_t)App_AdvanceSeqStep((struct o_10010ce0_0 *)g_104568fc);
    *out_esi = in_esi;
    return (t15 & 0xffffff00u) | 1u;
L_1001431d:;
E_1001431d:;
    g_1045690c = 0;
    *out_esi = in_esi;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAtelIdleTask_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) CAtelIdleTask_ctor(((a0) == 0x100142f2u ? 1u : (a0) == 0x1001431du ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_100142b0_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
