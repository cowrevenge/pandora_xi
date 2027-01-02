/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3e00 */
#define XI_TYPED
#include "XiModelActor_XiModelActor_Create_100c3e00.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "XiModelActor_create_furniture_100c3ec0.h"
#include "YmTask_fn_100748f0_100748f0.h"

struct o_100c3e00_4 *XiModelActor_XiModelActor_Create(uint32_t pnx_entry, struct o_100c3e00_1 *arg1, uintptr_t in_edx, uintptr_t in_esi, struct o_100c3e00_4 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100c3e00_v10 *t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_100c3e00_4 *t4;
    switch (pnx_entry)
    {
        case 1:
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100c3e26;
        case 2:
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100c3e34;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = ((struct o_100c3e00_v10 *)(XI_AT(-20) Mem_AllocFromArea(((void *)(*out_ecx)), 0x794u, 4u, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    t2 = (*out_edx);
    YmTask_fn_100748f0((struct o_10010d20_v747 *)t1, t2, out_edx);
    t3 = (*out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t1 == 0)
    {
        goto L_100c3e34;
    }
    edx = t3;
    esi = (uintptr_t)t1;
E_100c3e26:;
    *out_eax = (uintptr_t)arg1;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_edi = reg_edi;
        t4 = ((XI_AT(-12) XiModelActor_create_furniture((struct o_100c3ec0_0 *)((struct o_100c3e00_4 *)esi), arg1, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), ((struct o_100c3e00_4 *)pnx_callee_eax));
    }
    *out_esi = in_esi;
    return t4;
L_100c3e34:;
E_100c3e34:;
    *out_esi = in_esi;
    return 0;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_XiModelActor_Create(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) XiModelActor_XiModelActor_Create(((a0) == 0x100c3e26u ? 1u : (a0) == 0x100c3e34u ? 2u : 0u), (struct o_100c3e00_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_100c3e00_4 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
