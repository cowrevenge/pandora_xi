/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018bff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDateTime_SetDayKeepTime_1018bff0.h"
#include "Time_Normalize_1018bc40.h"

uint32_t XiDateTime_SetDayKeepTime(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = xi_divs(xi_ld32(self + (0)), 0x4f1a00u);
    t2 = xi_mods(xi_ld32(self + (0)), 0x4f1a00u);
    t3 = t2 + (arg1 * 0x278du << 0xcu);
    *out_eax = t1;
    *out_edx = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = (uint32_t)(uintptr_t)((Time_Normalize((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t3, 0u, (*out_edx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
    return 0u;
}
