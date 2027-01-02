/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101efee0 */
#define XI_TYPED
#include "GetItemDataHistory_ctor_101efee0.h"
#include "cow_net_clock_seconds_100dc080.h"
#include "item_name_cache_find_free_101efec0.h"

uintptr_t GetItemDataHistory_ctor(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ecx, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_101efee0_v15 *esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = (uintptr_t)self;
    {
        pnx_callee_eax = reg_eax;
        t1 = (item_name_cache_find_free((uintptr_t)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((int32_t)eax) >= 0)
    {
        reg_eax = (uint32_t)eax * 3u;
        *out_ecx = ecx;
        t4 = cow_net_clock_seconds();
        t5 = (*out_ecx);
        ecx = t5;
        esi = (struct o_101efee0_v15 *)XI_NARROW(((uint32_t)eax * 0xcu) + (uint32_t)edx);
        eax = t4;
        esi->f_0 = eax;
        esi->f_4 = (uint8_t)((uint8_t)arg1);
        esi->f_8 = arg2;
    }
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GetItemDataHistory_ctor(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)GetItemDataHistory_ctor((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
