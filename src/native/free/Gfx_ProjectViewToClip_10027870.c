/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027870 */
#define XI_TYPED
#include "Gfx_ProjectViewToClip_10027870.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"
#include "Mat4_TransformCoordInPlace_10028320.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "fn_10026e90_10026e90.h"

void Gfx_ProjectViewToClip(uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10002760_0 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    l_44.f_0 = in_esi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t1 = (*out_edx);
    l_48.f_0 = (uintptr_t)(&l_40);
    l_4c.f_0 = 3u;
    *out_eax = (uintptr_t)(&l_40);
    *out_edx = t1;
    t2 = (uint32_t)KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)g_1045666c, 3u, (uintptr_t)(&l_40), 0u);
    t3 = (*out_edx);
    l_48.f_0 = arg2;
    l_4c.f_0 = arg1;
    *out_edx = t3;
    t4 = fn_10026e90((struct o_10026e90_0 *)arg1, (struct o_10026e90_1 *)arg2, out_edx);
    t5 = (*out_edx);
    l_48.f_0 = arg1;
    *out_edx = t5;
    t6 = (XI_AT(-76) Mat4_TransformCoordInPlace((void *)(&l_40), (struct o_10026ef0_0 *)arg1, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t7 = (*out_edx);
    MathVector_Nop();
    return;
}

#undef l_40
#undef l_44
#undef l_48
#undef l_4c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_ProjectViewToClip(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) Gfx_ProjectViewToClip((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
