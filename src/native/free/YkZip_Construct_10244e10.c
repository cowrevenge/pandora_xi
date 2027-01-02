/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10244e10 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkZip_Construct_10244e10.h"
#include "LobbyThread_NoOp_10244f40.h"
#include "NetCellFont_ClearWords_10126320.h"

void YkZip_Construct(struct o_10244e10_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&param_1->a_0[0].f_4_4));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    param_1->a_0[0].f_e_2 = (uint16_t)0xffffu;
    *(struct o_10140ee0_v52 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10)) = 0;
    param_1->a_0[0].f_c_1 = (uint8_t)1u;
    param_1->a_0[0].f_0_4 = (uintptr_t)c_1033cb98;
    LobbyThread_NoOp();
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkZip_Construct(a0, a1, a2, a3, a4, a5) YkZip_Construct((struct o_10244e10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
