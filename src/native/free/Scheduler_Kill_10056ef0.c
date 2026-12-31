/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10056ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Scheduler_Kill_10056ef0.h"
#include "YmSchedulerTask_IsCasterKindOf_10062770.h"
#include "YmSchedulerTask_IsTargetKindOf_100627d0.h"

uint32_t Scheduler_Kill(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    edx = in_edx;
L_10056efe: ;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d140u))) + (3408)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047d140u));
        goto L_10056f4f;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1047d140u));
    esi = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d140u))) + (3408));
L_10056f0d: ;
    if (arg1 == 0u) goto L_10056f1c;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (24)) != xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (112))) + (120)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
        goto L_10056f48;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
L_10056f1c: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (28)) != 0x4d730000u) goto L_10056f48;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (128)) != xi_ld32(self + (20)))
    {
        eax = xi_ld32(self + (20));
        goto L_10056f48;
    }
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = YmSchedulerTask_IsCasterKindOf(XI_CAST(unsigned char *, esi), edx, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 != arg1)
    {
        eax = t1;
        edx = t2;
        goto L_10056f48;
    }
    edx = t2;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t3 = YmSchedulerTask_IsTargetKindOf(XI_CAST(unsigned char *, esi), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    if (t3 == arg2)
    {
        edx = t4;
        goto L_10056f56;
    }
    eax = t3;
    edx = t4;
L_10056f48: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (12)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
        goto L_10056f0d;
    }
L_10056f4f: ;
    return (uint32_t)(eax);
L_10056f56: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), 1u);
    t5 = (*out_edx);
    edx = t5;
    goto L_10056efe;
}
