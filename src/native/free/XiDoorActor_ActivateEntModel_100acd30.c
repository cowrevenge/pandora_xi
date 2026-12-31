/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100acd30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDoorActor_ActivateEntModel_100acd30.h"
#include "VCalibrate2_fn_10186d60_10186d60.h"
#include "XiDoorActor_XiDoorActor_GetDirID_100acd70.h"

uint32_t XiDoorActor_ActivateEntModel(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;

    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(XiDoorActor_XiDoorActor_GetDirID((struct XiDoorActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        t4 = (uint8_t)-((uint8_t)arg1 != 0u);
        t5 = (t1 & 0xffffff00u) | (t1 & 0x79u) | 0x79u;
        t6 = (VCalibrate2_fn_10186d60((XI_GLOBAL(uint32_t, 0x10631f24u)), t5, t4, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        eax = t6;
    }
    return (uint32_t)(eax);
}
