/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10056f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_YmSchedulerTask_check_caster_and_target_kinds_10056f70.h"
#include "YmSchedulerTask_IsCasterKindOf_10062770.h"
#include "YmSchedulerTask_IsTargetKindOf_100627d0.h"

uint32_t YmSchedulerTask_YmSchedulerTask_check_caster_and_target_kinds(struct YmSchedulerTask *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    edx = in_edx;
L_10056f7c: ;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d140u)) + 0xd50u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047d140u));
        goto L_10056fcb;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1047d140u));
    esi = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d140u)) + 0xd50u));
L_10056f8b: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x18u)) != xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 0x70u)) + 0x78u)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, esi + 0x18u));
        goto L_10056fc4;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, esi + 0x18u));
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu)) != 0x4d730000u) goto L_10056fc4;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x80u)) != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        goto L_10056fc4;
    }
    *out_edx = edx;
    t1 = YmSchedulerTask_IsCasterKindOf(XI_CAST(unsigned char *, esi), (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
    t2 = (*out_edx);
    if (t1 != arg1)
    {
        eax = t1;
        edx = t2;
        goto L_10056fc4;
    }
    edx = t2;
    *out_edx = edx;
    t3 = YmSchedulerTask_IsTargetKindOf(XI_CAST(unsigned char *, esi), (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
    t4 = (*out_edx);
    if (t3 == arg2) goto L_10056fd2;
    eax = t3;
    edx = t4;
L_10056fc4: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0xcu)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi + 0xcu));
        goto L_10056f8b;
    }
L_10056fcb: ;
    *out_edx = edx;
    return eax;
L_10056fd2: ;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d140u)) + 0xd50u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d140u)) + 0xd50u));
        goto L_10056ff3;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d140u)) + 0xd50u));
L_10056fe1: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x10u)) == esi)
    {
        xi_st32(XI_PTR(unsigned char *, eax + 0x10u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x28u), (uint32_t)(0u));
    }
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0xcu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax + 0xcu));
        goto L_10056fe1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax + 0xcu));
L_10056ff3: ;
    xi_st32(XI_PTR(unsigned char *, esi + 0x24u), (uint32_t)(0u));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi));
    t5 = xi_ld32(XI_PTR(unsigned char *, esi));
    pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t5 + 0x18u)), 0x12u, 0u, esi, 0u, 1u, 1u);
    t6 = (*out_edx);
    edx = t6;
    goto L_10056f7c;
    return 0u;
}
