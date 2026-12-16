/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10035e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_fn_10035e30_10035e30.h"
#include "CMoTask_CtorByMode_10035a00.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "glow_tasks_walk_100749b0.h"

void YmSoundElem_fn_10035e30(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((XI_GLOBAL(uint32_t, 0x1046391cu)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1046391cu));
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10028fd0u)(0x48u, 4u);
        t2 = machine_edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        (YmTask_fn_100748f0(XI_CAST(struct YmTask *, t1), t2, &pnx_callee_edx), 0u);
        t3 = machine_edx;
        XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
        if (t1 != 0u)
        {
            edx = t3;
            esi = t1;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t4 = CMoTask_CtorByMode(XI_CAST(unsigned char *, esi), arg1, arg2, 8u, arg2, machine_edx, machine_edx);
            t5 = machine_edx;
            if (t4 != 0u)
            {
                eax = t4;
                edx = t5;
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                (glow_tasks_walk(eax, 5u, eax, eax, 0u, edx, esi), 0u);
            }
        }
    }
    return;
}
