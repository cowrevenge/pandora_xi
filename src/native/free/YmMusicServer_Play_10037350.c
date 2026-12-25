/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10037350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmMusicServer_Play_10037350.h"
#include "CMoTask_Constructor_10074740.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "glow_tasks_walk_100749b0.h"

void YmMusicServer_Play(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((XI_GLOBAL(uint32_t, 0x10463944u)) != arg1)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10463944u));
        XI_GLOBAL(uint32_t, 0x10463944u) = (uint32_t)(arg1);
;
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0x5cu, 4u, 0u, 0u, esi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_edx);
        pnx_esp = pnx_sp0_src - 0x10u;
        t3 = (YmTask_fn_100748f0(XI_CAST(struct YmTask *, t1), t2, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_edx);
        XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
        if (t1 != 0u)
        {
            eax = t3;
            edx = t4;
            esi = t1;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0xcu;
            CMoTask_Constructor(XI_CAST(unsigned char *, esi), eax, (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
            t5 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1032a990u));
            if ((XI_GLOBAL(uint32_t, 0x10463948u)) == 0u)
            {
                ecx = (XI_GLOBAL(uint32_t, 0x10463948u));
            }
            else
            {
                ecx = (XI_GLOBAL(uint32_t, 0x10463948u));
                edx = t5;
                pnx_esp = pnx_sp0_src - 0xcu;
                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
                t6 = (*out_ecx);
                ecx = t6;
            }
            xi_st8(XI_PTR(unsigned char *, esi) + (53), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (52), (uint8_t)((uint8_t)arg6));
            XI_GLOBAL(uint32_t, 0x10463948u) = (uint32_t)(esi);
;
            xi_st32(XI_PTR(unsigned char *, esi) + (68), (uint32_t)(arg3));
            xi_st32(XI_PTR(unsigned char *, esi) + (60), (uint32_t)(arg1));
            xi_st32(XI_PTR(unsigned char *, esi) + (64), (uint32_t)(arg2));
            xi_st32(XI_PTR(unsigned char *, esi) + (72), (uint32_t)(arg4));
            xi_st32(XI_PTR(unsigned char *, esi) + (76), (uint32_t)(arg5));
            xi_st32(XI_PTR(unsigned char *, esi) + (80), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi) + (84), (uint8_t)(0u));
            if ((int32_t)arg5 < 30)
            {
                xi_st32(XI_PTR(unsigned char *, esi) + (76), (uint32_t)(0x1eu));
            }
            xi_st32(XI_PTR(unsigned char *, esi) + (56), (uint32_t)(0u));
            pnx_esp = pnx_sp0_src - 0xcu;
            (glow_tasks_walk(esi, 5u, 0u, esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        }
    }
    return;
}
