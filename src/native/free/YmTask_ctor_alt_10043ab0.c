/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10043ab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_ctor_alt_10043ab0.h"
#include "CMoTask_Destructor_100747c0.h"
#include "XiDoorActor_SetDoorAngle_100acdb0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmResource_dtor_1003b5c0.h"

void YmTask_ctor_alt(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, &pnx_callee_edx));
    t2 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t3 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetCaster((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, &pnx_callee_edx));
        t4 = xi_ld32(self + (124));
        *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)((XiDoorActor_SetDoorAngle(XI_CAST(unsigned char *, t3), t4, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8cu), 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u));
        t6 = machine_edx;
        eax = t5;
        edx = t6;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = (uint32_t)(uintptr_t)((YmResource_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, edx, &pnx_callee_edx), 0u));
    t8 = machine_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t8;
    CMoTask_Destructor((uint32_t)(uintptr_t)(self), t7, t8); return;
    return;
}
