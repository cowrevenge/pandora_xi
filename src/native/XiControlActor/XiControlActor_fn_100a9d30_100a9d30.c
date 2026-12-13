/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a9d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_fn_100a9d30_100a9d30.h"
#include "CMoTask_Destructor_100747c0.h"
#include "CXiSchStatus_Destructor_1018c620.h"
#include "YmResource_dtor_1003b5c0.h"
#include "operator_delete_10311bf0.h"

void XiControlActor_fn_100a9d30(struct XiControlActor *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t2 = (CXiSchStatus_Destructor(XI_CAST(unsigned char *, edi), in_eax, edi, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t3 = in_ecx;
        t4 = machine_edx;
        t5 = operator_delete(edi, machine_eax);
        t6 = machine_edx;
        eax = t5;
        edx = t6;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t7 = (YmResource_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, &pnx_callee_edx), 0u);
    t8 = machine_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t8;
    CMoTask_Destructor((uint32_t)(uintptr_t)(self), t7, t8); return;
    return;
}
