/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018bf00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDateTime_SetMinute_1018bf00.h"
#include "Time_Normalize_1018bc40.h"

void XiDateTime_SetMinute(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
int64_t q1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    q1 = (int64_t)cow_muls(0x9b583739u, xi_ld32(self + (0)));
    t2 = (uint32_t)((int32_t)(cow_qhi(q1) + xi_ld32(self + (0))) >> 0x11u);
    t3 = xi_divs(xi_ld32(self + (0)), 0xe10u);
    t4 = xi_mods(xi_ld32(self + (0)), 0xe10u);
    t5 = arg1 * 0xe10u + t2 * 0x34bc0u + t4 + (t2 >> 0x1fu) * 0x34bc0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (Time_Normalize((unsigned char *)(uintptr_t)(uintptr_t)(self), t5, 0u, 0u, &pnx_callee_edx), 0u);
    return;
}
