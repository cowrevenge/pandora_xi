/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e6650 */
#define XI_TYPED
#include "gcCacheSubmitQueryByIdList_100e6650.h"
#include "gcCacheSubmitQueryByIdList_inner_step_100e2ee0.h"

uint32_t gcCacheSubmitQueryByIdList(uintptr_t arg1)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t eax;
    uintptr_t t1;
    struct o_100e63e0_v567 *t2;
    uintptr_t t3;
    uint32_t t4;
    ((struct o_100e19a0_v0 *)g_104df770)->f_170 = (uint8_t)((uint8_t)arg1);
    t1 = g_104df770;
    ((struct o_100e19a0_v0 *)t1)->f_134 = (uint8_t)1u;
    t2 = ((struct o_100e19a0_v0 *)g_104df770)->f_144;
    reg_eax = g_104df770;
    t3 = g_104df770;
    t4 = ((XI_AT(-24) gcCacheSubmitQueryByIdList_inner_step((struct o_100e1c30_12 *)t2, 0u, 3u, (void *)c_100e6690, 0u, &pnx_callee_eax, &reg_ecx, &reg_edx)), (uint32_t)pnx_callee_eax);
    eax = t4;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCacheSubmitQueryByIdList(a0, a1) (XI_SP(a1) gcCacheSubmitQueryByIdList((uintptr_t)(uintptr_t)(a0)))
