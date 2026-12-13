/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10060b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnDeleteCasterSubA_wraps_dtor_10060b10.h"
#include "CMoTask_Destructor_100747c0.h"
#include "YmResource_dtor_1003b5c0.h"

void OnDeleteCasterSubA_wraps_dtor(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    xi_st32(self + (0), (uint32_t)(0x1032bbc8u));
    xi_st32(self + (52), (uint32_t)(0x1032bbacu));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((YmResource_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), 0u, 0u, &pnx_callee_edx), 0u));
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t2;
    CMoTask_Destructor((uint32_t)(uintptr_t)(self), t1, t2); return;
    return;
}
