/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101efee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GetItemDataHistory_ctor_101efee0.h"
#include "item_name_cache_find_free_101efec0.h"

void GetItemDataHistory_ctor(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = (uint32_t)(uintptr_t)(self);
    item_name_cache_find_free((uint32_t)(uintptr_t)(self), &pnx_callee_eax);
    t1 = pnx_callee_eax;
    t2 = in_ecx;
    t3 = (uint32_t)(uintptr_t)(self);
    if ((int32_t)t1 >= 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t4 = pnx_gcall(0x100dc080u, 0x0u, 0u, 0u, 0u, 0u);
        t5 = in_ecx;
        xi_st32(XI_PTR(unsigned char *, eax * 0xcu + edx), (uint32_t)(t4));
        xi_st8(XI_PTR(unsigned char *, eax * 0xcu + edx + 4u), (uint8_t)((uint8_t)arg1));
        xi_st32(XI_PTR(unsigned char *, eax * 0xcu + edx + 8u), (uint32_t)(arg2));
    }
    return;
}
