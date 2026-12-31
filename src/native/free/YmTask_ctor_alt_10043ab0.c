/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10043ab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_ctor_alt_10043ab0.h"
#include "CMoTask_Destructor_100747c0.h"
#include "XiDoorActor_SetDoorAngle_100acdb0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmResource_dtor_1003b5c0.h"

void YmTask_ctor_alt(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    xi_st32(self + (0), (uint32_t)(0x1032af60u));
    xi_st32(self + (52), (uint32_t)(0x1032af44u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        pnx_esp = pnx_sp0_src - 0x8u;
    t3 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
        t4 = xi_ld32(self + (124));
        *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)(XiDoorActor_SetDoorAngle(XI_CAST(unsigned char *, t3), t4, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8cu), 0u, (pnx_esp - 0xcu), pnx_callee_st, &pnx_callee_top, 0u));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = (uint32_t)(uintptr_t)((YmResource_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t8 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = t8;
    CMoTask_Destructor((uint32_t)(uintptr_t)(self), t7, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
