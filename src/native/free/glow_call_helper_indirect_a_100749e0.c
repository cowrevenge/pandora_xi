/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100749e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "glow_call_helper_indirect_a_100749e0.h"
#include "YmTask_YmTask_wraps_cmdf_COM_TARGNPC_10075060.h"

uint32_t glow_call_helper_indirect_a(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    t1 = (uint32_t)(uintptr_t)(YmTask_YmTask_wraps_cmdf_COM_TARGNPC(XI_CAST(struct YmTask *, (XI_GLOBAL(uint32_t, 0x1047d140u))), (uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u)));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}
