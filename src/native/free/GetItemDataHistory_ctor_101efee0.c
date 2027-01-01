/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101efee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GetItemDataHistory_ctor_101efee0.h"
#include "cow_net_clock_seconds_100dc080.h"
#include "item_name_cache_find_free_101efec0.h"

uint32_t GetItemDataHistory_ctor(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    *out_edx = (uint32_t)(uintptr_t)(self);
    { pnx_callee_eax = reg_eax; t1 = (item_name_cache_find_free((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if ((int32_t)eax >= 0)
    {
        reg_eax = eax * 3u;
        *out_ecx = ecx;
        t4 = cow_net_clock_seconds();
        t5 = (*out_ecx);
        ecx = t5;
        esi = eax * 0xcu + edx;
        eax = t4;
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(eax));
        xi_st8(XI_PTR(unsigned char *, esi + 4u), (uint8_t)((uint8_t)arg1));
        xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(arg2));
    }
    reg_esi = in_esi;
    return eax;
}
