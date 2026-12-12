/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cdf00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_SetParryMotion_100cdf00.h"
#include "XiActor_GetGameStatus_10084390.h"

void XiSkeletonActor_SetParryMotion(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (xi_ld32(self + (128)) == 0u)
    {
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
        t2 = machine_edx;
        *out_edx = t2;
        t3 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10084350u)(t1);
        t4 = machine_edx;
        if ((uint8_t)t3 == 0u)
        {
            edx = t4;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
            t6 = machine_edx;
            t7 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10084370u)(t5);
            if ((uint8_t)t7 == 0u)
            {
                eax = t7;
                if (xi_ld8(self + (248)) == 0u)
                {
                    ecx = 0x3f697970u;
                    edx = 0u;
                }
                else
                {
                    ecx = 0x3f6d7970u;
                    edx = arg6;
                }
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x100cd920u)(ecx, arg1, arg2, arg3, arg4, arg5, edx, 0u, 0u, 0u, 0u);
            }
        }
    }
    return;
}
