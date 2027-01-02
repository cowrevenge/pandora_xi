/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015afa0 */
#define XI_TYPED
#include "TargetMenu_ResetState_1015afa0.h"

uint32_t TargetMenu_ResetState(struct o_1015afa0_0 *self, uint32_t in_df, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t loc_4;
    if (self->f_14cc != 0)
    {
        ecx = (uintptr_t)self->f_14cc;
        XI_CALL_AT(-20, (uintptr_t)((struct o_100108b0_v517 *)ecx)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100108b0_v517 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
    }
    edi = (uintptr_t)(&self->a_4[172]);
    eax = 0u;
    ecx = 0x500u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    self->f_14b0 = 0u;
    self->f_14b4 = 0u;
    self->f_14b8 = 0u;
    self->f_14bc = 0u;
    self->f_14c0 = 0u;
    self->f_14c4 = 0u;
    self->f_14d0 = 0u;
    self->f_14d4 = 0u;
    self->f_14d8 = 0u;
    self->f_14dc = 0u;
    self->f_14e0 = 0u;
    self->f_14e4 = 0u;
    self->f_14e8 = 0u;
    self->f_14ec = 0u;
    self->f_14f0 = 0u;
    self->f_14f4 = 0u;
    self->f_14f8 = 0u;
    self->f_14fc = 0u;
    self->f_1500 = 0u;
    self->f_1504 = 0u;
    self->f_1508 = 0u;
    self->f_150c = 0u;
    self->f_1510 = 0u;
    self->f_1514 = 0u;
    self->f_1518 = 0u;
    self->f_151c = 0u;
    self->f_1520 = 0u;
    self->f_1528 = 0u;
    self->f_1524 = 0u;
    self->f_152c = 0u;
    self->f_1530 = 0u;
    self->f_1580 = 0u;
    self->f_1534 = 0u;
    self->f_1538 = 0u;
    self->f_153c = 0u;
    self->f_1540 = 0u;
    self->f_1544 = 0u;
    self->f_1548 = 0u;
    self->f_154c = 0u;
    self->f_1584 = 0u;
    self->f_1550 = 0u;
    self->f_1554 = 0u;
    self->f_1558 = 0u;
    self->f_155c = 0u;
    self->f_1560 = 0u;
    self->f_1564 = 0u;
    self->f_1568 = 0u;
    self->f_156c = 0u;
    self->f_1570 = 0u;
    self->f_1574 = 0u;
    self->f_1578 = 0u;
    self->f_157c = 0u;
    self->f_1588 = 0u;
    self->f_158c = 0u;
    self->f_1590 = 0u;
    self->f_1594 = 0u;
    self->f_1598 = 0u;
    self->f_159c = 0u;
    self->f_15a0 = 0u;
    self->f_15a4 = 0u;
    edx = 0u;
    ebp = (uintptr_t)(&self->a_4[4]);
    loc_4 = (uintptr_t)(&self->a_4[12]);
L_1015b13c:;
    self->a_4[(int32_t)edx] = (uint8_t)0u;
    *((uint32_t *)ebp) = 0u;
    edi = (uintptr_t)((struct o_1015afa0_v10 *)loc_4);
    eax = 0u;
    ecx = 0x14u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (((int32_t)(edx + 1u)) < 2)
    {
        edx = edx + 1u;
        ebp = (uintptr_t)(((uint32_t *)ebp) + (1));
        loc_4 = (uintptr_t)((((struct o_1015afa0_v10 *)loc_4) + (1)));
        goto L_1015b13c;
    }
    edx = edx + 1u;
    loc_4 = (uintptr_t)((((struct o_1015afa0_v10 *)loc_4) + (1)));
    self->f_14c8 = 0u;
    self->f_14cc = 0;
    self->f_15a8 = (uint8_t)0u;
    self->f_15a9 = (uint8_t)0u;
    *out_edx = edx;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_ResetState(a0, a1, a2, a3) (XI_SP(a2) TargetMenu_ResetState((struct o_1015afa0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
