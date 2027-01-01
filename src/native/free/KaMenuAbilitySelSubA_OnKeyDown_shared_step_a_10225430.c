/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10225430 */
#define XI_TYPED
#include "KaMenuAbilitySelSubA_OnKeyDown_shared_step_a_10225430.h"
#include "KaMenuAbilitySelSubA_OnKeyDown_shared_step_a_inner_step_10225410.h"

void KaMenuAbilitySelSubA_OnKeyDown_shared_step_a(struct o_10064440_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    struct o_10064440_0 *ecx;
    uintptr_t t1;
    struct o_10064440_0 *t2;
    *out_ecx = (uintptr_t)param_1;
    t1 = KaMenuAbilitySelSubA_OnKeyDown_shared_step_a_inner_step((uintptr_t)param_1);
    t2 = ((struct o_10064440_0 *)(*out_ecx));
    eax = t1;
    ecx = t2;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10225442;
    }
    {
        *out_eax = eax;
        return;
    }
L_10225442:;
    {
        *out_eax = ((1u << ((ecx->f_0 - 0x63u) & 0x1fu)) & 0xffffff00u) | ((((uint16_t)g_1066716c.f_0_4) & (1u << ((ecx->f_0 - 0x63u) & 0x1fu))) == 0u);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySelSubA_OnKeyDown_shared_step_a(a0, a1, a2, a3) KaMenuAbilitySelSubA_OnKeyDown_shared_step_a((struct o_10064440_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
