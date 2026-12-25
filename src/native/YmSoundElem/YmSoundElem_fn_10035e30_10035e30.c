/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10035e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_fn_10035e30_10035e30.h"
#include "CMoTask_CtorByMode_10035a00.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "glow_tasks_walk_100749b0.h"

void YmSoundElem_fn_10035e30(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0x48u, 4u, 0u, 0u, esi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_edx);
        pnx_esp = pnx_sp0_src - 0x8u;
        (YmTask_fn_100748f0(XI_CAST(struct YmTask *, t1), t2, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t3 = (*out_edx);
        XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
        if (t1 != 0u)
        {
            edx = t3;
            esi = t1;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            t4 = CMoTask_CtorByMode(XI_CAST(unsigned char *, esi), arg1, arg2, 8u, arg2, (*out_edx), (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx));
            t5 = (*out_edx);
            if (t4 != 0u)
            {
                eax = t4;
                edx = t5;
                pnx_esp = pnx_sp0_src - 0x4u;
                (glow_tasks_walk(eax, 5u, 0u, esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            }
        }
    }
    return;
}
