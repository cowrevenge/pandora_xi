/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087230 */
#define XI_TYPED
#include "Acter_UpdateFrame_forward_helper_step_IsEvent_10087230.h"
#include "Acter_IsEvent_10087060.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void Acter_UpdateFrame_forward_helper_step_IsEvent(void *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10087230_v3 *esi;
    struct o_10087230_v3 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((struct o_10087230_v3 *)menu_fulllog_fn_101cc4f0());
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        if ((esi->f_120 >> 9u) & 1u)
        {
            eax = esi->f_120 >> 9u;
            *out_eax = eax;
            t4 = (Acter_IsEvent(out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
            if (((uint8_t)t4) == 0u)
            {
                if (((int32_t)((((uint32_t)g_104807ec.f_0_4 >> 3u) & 1u) - 1u)) >= 0)
                {
                    eax = (((uint32_t)g_104807ec.f_0_4 >> 3u) & 1u) - 1u;
                    if (((uint32_t)eax) < 1u)
                    {
                        if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
                        {
                            edx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
                        }
                        else
                        {
                            edx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
                            if (edx == 2u)
                            {
                                goto L_10087281;
                            }
                            if (edx != 3u)
                            {
                                goto L_10087286;
                            }
                        L_10087281:;
                            edx = 1u;
                        }
                    L_10087286:;
                        t5 = (uintptr_t)esi->f_a0;
                        t6 = ((struct o_n21997 *)&g_1035b53c.a_0[(int32_t)((uint32_t)eax)])->a_0[(int32_t)((uint32_t)edx)];
                        XI_CALL_AT(-4, (uintptr_t)(*esi->f_a0)->f_2c4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)t5, (uintptr_t)t6, (uintptr_t)t5, (uintptr_t)0x6e69616du, (uintptr_t)0u, (uintptr_t)0u);
                        t7 = ((uint32_t)g_104807ec.f_0_4 & 0xffffff00u) | ((uint32_t)g_104807ec.f_0_4 & 0xf7u);
                        g_104807ec.f_0_4 = t7;
                    }
                }
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_UpdateFrame_forward_helper_step_IsEvent(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) Acter_UpdateFrame_forward_helper_step_IsEvent((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
