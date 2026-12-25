/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a9d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_fn_100a9d30_100a9d30.h"
#include "CMoTask_Destructor_100747c0.h"
#include "CXiSchStatus_Destructor_1018c620.h"
#include "YmResource_dtor_1003b5c0.h"
#include "operator_delete_10311bf0.h"

void XiControlActor_fn_100a9d30(struct XiControlActor *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = (self->field_0x7c);
    self->timer = (void *)(uintptr_t)(0x1032e808u);
;
    self->field_0x34 = (uint32_t)(0x1032e7ecu);
;
    if (t1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        edi = t1;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = (CXiSchStatus_Destructor(XI_CAST(unsigned char *, edi), in_eax, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        t5 = operator_delete(edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t7 = (YmResource_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_edx = t8;
    CMoTask_Destructor((uint32_t)(uintptr_t)(self), t7, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
