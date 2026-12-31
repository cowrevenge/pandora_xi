/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025f970 */
#define XI_TYPED
#include "CRendererInputPin_dtor_1025f970.h"

void CRendererInputPin_dtor(uintptr_t in_edx, uintptr_t arg_0x4)
{
    XI_ENTER
#ifdef XI_STACK
#define a_4 (*(uintptr_t *)(uintptr_t)(xi_my + (4)))
#else
    uintptr_t a_4;
    a_4 = arg_0x4;
#endif
    struct o_100030c0_v14 **t1;
    t1 = ((struct o_100030c0_v14 ***)arg_0x4)[-2];
    a_4 = (uintptr_t)t1;
    arg_0x4 = (uintptr_t)t1;
    XI_CALL_AT(0, (uintptr_t)(*t1)->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)(*t1), (uintptr_t)in_edx);
    return;
    return;
}

#undef a_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CRendererInputPin_dtor(a0, a1, a2) (XI_SP(a1) CRendererInputPin_dtor((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2)))
