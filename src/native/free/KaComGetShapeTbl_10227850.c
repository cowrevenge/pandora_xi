/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227850 */
#define XI_TYPED
#include "KaComGetShapeTbl_10227850.h"
#include "KaComGetShapeTbl_shared_step_10227060.h"
#include "KaMenuMagicSel_dtor_102218c0.h"

void KaComGetShapeTbl(struct o_10227850_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    self->f_0 = (uintptr_t)c_1033c218;
    self->f_64_1 = (uint8_t)0u;
    eax = in_eax;
    edx = in_edx;
    ebx = 0x20u;
    esi = (uintptr_t)(&self->p_268);
L_1022786a:;
    *out_eax = eax;
    *out_edx = edx;
    (XI_AT(-16) KaComGetShapeTbl_shared_step((struct o_10227060_0 *)(((struct o_10227f10_v14 *)((unsigned char *)((void *)esi) - XI_BY(16, 32)))), &reg_ecx));
    t1 = 0u;
    t2 = (uint32_t)(*out_edx);
    if (ebx != 1u)
    {
        eax = t1;
        edx = t2;
        ebx = ebx - 1u;
        esi = (uintptr_t)(((struct o_10227f10_v14 *)((unsigned char *)((void *)esi) - XI_BY(16, 32))));
        goto L_1022786a;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    (XI_AT(0) KaMenuMagicSel_dtor((struct o_102218c0_0 *)self, reg_esi, &reg_ecx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaComGetShapeTbl(a0, a1, a2, a3, a4, a5) (XI_SP(a3) KaComGetShapeTbl((struct o_10227850_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
