/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101faaf0 */
#define XI_TYPED
#include "YkWindows_ShowMapTitleIfAllowed_101faaf0.h"
#include "YkWindows_CanShowMapTitle_101faab0.h"
#include "map_request_conquest_and_status_101fa680.h"

void YkWindows_ShowMapTitleIfAllowed(struct o_101faaf0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t eax;
    struct o_1000bb30_v15 *ecx;
    uint32_t t1;
    struct o_1000bb30_v15 *t2;
    uint32_t t3;
    uintptr_t t4;
    {
        pnx_callee_eax = reg_eax;
        t1 = (YkWindows_CanShowMapTitle((struct o_101faab0_0 *)param_1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = ((struct o_1000bb30_v15 *)(*out_ecx));
    eax = t1;
    ecx = t2;
    if (((uint8_t)eax) != 0u)
    {
        t3 = ecx->f_fc;
        t4 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c350_4;
        {
            l_c.f_0 = t4;
            l_8.f_0 = t3;
            map_request_conquest_and_status(2u);
        }
    }
    return;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_ShowMapTitleIfAllowed(a0, a1, a2, a3, a4) (XI_SP(a2) YkWindows_ShowMapTitleIfAllowed((struct o_101faaf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
