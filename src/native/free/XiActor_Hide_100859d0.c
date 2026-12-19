/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100859d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_Hide_100859d0.h"
#include "XiActor_XiActor_SuspendAllGenerater_10085620.h"
#include "XiActor_XiActor_SuspendAllScheduler_10085820.h"

void XiActor_Hide(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((xi_ld8(self + (178)) & 8u) == 0u) goto L_100859e4;
    if ((uint8_t)arg1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        goto L_100859f9;
    }
L_100859e4: ;
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (72))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t3 = (*out_edx);
    t4 = (uint32_t)(uintptr_t)((XiActor_XiActor_SuspendAllScheduler((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, 0u, t3, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t5 = (*out_edx);
    t6 = (uint32_t)(uintptr_t)((XiActor_XiActor_SuspendAllGenerater((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, t5, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    eax = t6;
L_100859f9: ;
    xi_st8(self + (178), (uint8_t)(xi_ld8(self + (178)) | 8u));
    return;
}
