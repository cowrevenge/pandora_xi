/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10056ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Scheduler_Kill_10056ef0.h"
#include "YmSchedulerTask_IsCasterKindOf_10062770.h"
#include "YmSchedulerTask_IsTargetKindOf_100627d0.h"

void Scheduler_Kill(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = YmSchedulerTask_IsCasterKindOf(XI_CAST(unsigned char *, esi), edx, edx, &pnx_callee_edx);
    t2 = machine_edx;
    if (t1 != arg1)
    {
        eax = t1;
        edx = t2;
        goto L_10056f48;
    }
    edx = t2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t3 = YmSchedulerTask_IsTargetKindOf(XI_CAST(unsigned char *, esi), edx, edx, &pnx_callee_edx);
    t4 = machine_edx;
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
    return;
L_10056f56: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), 1u);
    t5 = machine_edx;
    edx = t5;
    goto L_10056efe;
}
