/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10085b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_fn_10085b10_10085b10.h"
#include "XiActor_XiActor_SuspendAllGenerater_10085620.h"
#include "XiActor_XiActor_SuspendAllScheduler_10085820.h"

void XiActor_fn_10085b10(struct XiActor *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (!((self->field_0xb3) & 1u)) goto L_10085b24;
    if ((uint8_t)arg1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        goto L_10085b39;
    }
L_10085b24: ;
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    *out_edx = in_edx;
    t1 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (72))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t3 = (*out_edx);
    t4 = (XiActor_XiActor_SuspendAllScheduler(XI_PTRP(struct XiActor *, self), eax, 0u, t3, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    t6 = (XiActor_XiActor_SuspendAllGenerater(XI_PTRP(struct XiActor *, self), eax, t5, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t6;
L_10085b39: ;
    self->field_0xb3 = (uint8_t)((self->field_0xb3) | 1u);
;
    return;
}
