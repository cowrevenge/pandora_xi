/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10035e30 */
#define XI_TYPED
#include "YmSoundElem_fn_10035e30_10035e30.h"
#include "CMoTask_CtorByMode_10035a00.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "glow_tasks_walk_100749b0.h"

void YmSoundElem_fn_10035e30(uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10010d20_v747 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (g_1046391c != 0)
    {
        eax = g_1046391c;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = ((struct o_10010d20_v747 *)(XI_AT(-20) Mem_AllocFromArea(((void *)(*out_ecx)), 0x48u, 4u, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)));
        t2 = (*out_edx);
        YmTask_fn_100748f0(t1, t2, out_edx);
        t3 = (*out_edx);
        g_1047d13c = (uint8_t)1u;
        if (t1 != 0)
        {
            edx = t3;
            esi = (uintptr_t)t1;
            *out_edx = edx;
            t4 = (XI_AT(-20) CMoTask_CtorByMode((struct o_10035a00_0 *)esi, arg1, arg2, 8u, arg2, (*out_edx), out_edx));
            t5 = (*out_edx);
            if (t4 != 0)
            {
                eax = t4;
                edx = t5;
                {
                    pnx_callee_eax = (*out_eax);
                    ((XI_AT(-12) glow_tasks_walk(eax, 5u, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_fn_10035e30(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YmSoundElem_fn_10035e30((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
