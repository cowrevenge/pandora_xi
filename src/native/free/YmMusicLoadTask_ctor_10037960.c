/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10037960 */
#define XI_TYPED
#include "YmMusicLoadTask_ctor_10037960.h"
#include "CMoTask_Constructor_10074740.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "glow_tasks_walk_100749b0.h"

void YmMusicLoadTask_ctor(uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    struct o_10037350_v24 *ecx;
    uintptr_t edx;
    struct o_10037350_v9 *esi;
    struct o_10037350_v9 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (g_10463944 != arg1)
    {
        eax = g_10463944;
        g_10463944 = arg1;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = ((struct o_10037350_v9 *)(XI_AT(-28) Mem_AllocFromArea(((void *)(*out_ecx)), 0x5cu, 4u, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)));
        t2 = (*out_edx);
        t3 = YmTask_fn_100748f0((struct o_10010d20_v747 *)t1, t2, out_edx);
        t4 = (*out_edx);
        g_1047d13c = (uint8_t)1u;
        if (t1 != 0)
        {
            eax = t3;
            edx = t4;
            esi = t1;
            (XI_AT(-16) CMoTask_Constructor((struct o_10074740_0 *)esi, eax, edx, &pnx_callee_eax, out_edx));
            t5 = (*out_edx);
            esi->f_0 = (struct o_n21871 *)c_1032a990;
            if (g_10463948 == 0)
            {
                edx = t5;
            }
            else
            {
                ecx = g_10463948;
                edx = t5;
                *out_edx = edx;
                XI_CALL_AT(-12, (uintptr_t)ecx->f_0->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
                t6 = (*out_edx);
                edx = t6;
            }
            esi->f_35_1 = (uint8_t)1u;
            esi->f_34_1 = (uint8_t)0u;
            g_10463948 = (struct o_10037350_v24 *)esi;
            esi->f_3c = arg1;
            esi->f_40 = 0x7fu;
            esi->f_44 = 0x7fu;
            esi->f_48 = 0u;
            esi->f_50 = 0u;
            esi->f_54_1 = (uint8_t)0u;
            esi->f_4c = 0x1eu;
            esi->f_38 = 0u;
            {
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-20) glow_tasks_walk((uintptr_t)esi, 5u, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMusicLoadTask_ctor(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YmMusicLoadTask_ctor((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
