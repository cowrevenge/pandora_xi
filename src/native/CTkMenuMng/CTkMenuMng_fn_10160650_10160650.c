/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10160650 */
#define XI_TYPED
#include "CTkMenuMng_fn_10160650_10160650.h"

void CTkMenuMng_fn_10160650(uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL((uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t1)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t1)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)0x1cu, (uintptr_t)0u);
    t2 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL((uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t2)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t2)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t2, (uintptr_t)0x1bu, (uintptr_t)0u);
    t3 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL((uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t3)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t3)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t3, (uintptr_t)0xabu, (uintptr_t)1u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_fn_10160650(a0, a1) CTkMenuMng_fn_10160650((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
