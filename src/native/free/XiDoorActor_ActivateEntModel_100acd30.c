/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100acd30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDoorActor_ActivateEntModel_100acd30.h"
#include "XiDoorActor_XiDoorActor_GetDirID_100acd70.h"

void XiDoorActor_ActivateEntModel(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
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
    if (xi_ld32(self + (1636)) == 0u)
    {
        eax = xi_ld32(self + (1636));
    }
    else
    {
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (uint32_t)(uintptr_t)(XiDoorActor_XiDoorActor_GetDirID((struct XiDoorActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t2 = in_ecx;
        t3 = machine_edx;
        t4 = (uint8_t)-((uint8_t)arg1 != 0u);
        t5 = (t1 & 0xffffff00u) | (t1 & 0x79u) | 0x79u;
        t6 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10186d60u)(t5, t4);
        eax = t6;
    }
    return;
}
