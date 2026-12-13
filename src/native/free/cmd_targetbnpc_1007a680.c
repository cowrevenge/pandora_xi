/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007a680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_targetbnpc_1007a680.h"
#include "XiActor_CXiActor_FindNearestToTarget_Mode2_10083f00.h"
#include "YkMyroom_fn_101cbdf0_101cbdf0.h"

uint32_t cmd_targetbnpc(unsigned char *self, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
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
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = YkMyroom_fn_101cbdf0(1u, in_eax);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 != 0u)
    {
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t4 = (XiActor_CXiActor_FindNearestToTarget_Mode2(0x10u, 0u, eax, ecx, edx), 0u);
        t5 = machine_edx;
        if ((XI_GLOBAL(uint32_t, 0x1057876cu)) == 0u)
        {
            edx = t5;
        }
        else
        {
            eax = t4;
            ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
            edx = t5;
            if (eax != 0u)
            {
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10157b40u)(eax, 1u, 0u);
                t6 = machine_edx;
                edx = t6;
            }
        }
    }
    *out_edx = edx;
    return arg3;
    return eax;
}
