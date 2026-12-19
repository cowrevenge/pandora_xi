/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10071de0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_dtor_10071de0.h"
#include "CMoResource_Destroy_100721f0.h"
#include "YmResourceFile_fn_10074180_10074180.h"

void YmScheduler_dtor(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    xi_st32(self + (0), (uint32_t)(0x1032c8dcu));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((CMoResource_Destroy((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_eax, (*out_edx), (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_edx);
    t3 = xi_ld32(self + (20));
    (YmResourceFile_fn_10074180(0u, XI_CAST(struct YmResourceFile *, (XI_GLOBAL(uint32_t, 0x1047d128u))), t3, in_eax, (XI_GLOBAL(uint32_t, 0x1047d128u)), in_edx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
}
