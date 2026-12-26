/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001b1f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzMotionQueList_NotifyAll_1001b1f0.h"
#include "XiActor_GetMotStop_10084620.h"

void KzMotionQueList_NotifyAll(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (XiActor_GetMotStop(arg1, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        if (xi_ld32(self + (4)) != 0u)
        {
            esi = xi_ld32(self + (4));
L_1001b20f: ;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (52))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2));
            t3 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
            {
                edx = t3;
                esi = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
                goto L_1001b20f;
            }
        }
    }
    return;
}
