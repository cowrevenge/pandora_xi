/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10085510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_owner_is_skeleton_kind_10085510.h"
#include "CYyObject_IsKindOf_1002c8f0.h"

uint32_t XiActor_XiActor_owner_is_skeleton_kind(struct XiActor *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((self->attached_caster) == 0u)
    {
        edx = in_edx;
        goto L_10085553;
    }
    esi = (self->attached_caster);
    edx = in_edx;
L_1008551d: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        edx = t3;
        goto L_1008554c;
    }
    eax = t2;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), 0x1032b108u);
    t6 = (*out_edx);
    t7 = CYyObject_IsKindOf(XI_CAST(unsigned char *, t5), 0x1032b108u, t6, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    if ((uint8_t)t7 == 0u)
    {
        edx = t8;
        goto L_1008554c;
    }
    edx = t8;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (196)) == xi_ld32(XI_PTR(unsigned char *, arg1) + (20))) goto L_1008555a;
L_1008554c: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (44)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
        goto L_1008551d;
    }
L_10085553: ;
    *out_edx = edx;
    return 0u;
L_1008555a: ;
    *out_edx = edx;
    return esi - 0x30u;
    return eax;
}
