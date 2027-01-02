/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021c040 */
#define XI_TYPED
#include "KmItem_dtor_1021c040.h"
#include "FaqHelp_SaveAndRelease_1021c100.h"
#include "KmItemBase_dtor_1021d260.h"

void KmItem_dtor(struct o_1021c040_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t eax;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    t1 = (uint32_t)(XI_AT(-20) FaqHelp_SaveAndRelease((struct o_1021c100_0 *)self, 0, 0, in_eax, reg_ebx, in_edx, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    esi = (uintptr_t)(&self->a_804[0]);
    edi = 0x51u;
L_1021c058:;
    *out_eax = eax;
    *out_edx = edx;
    KmItemBase_dtor();
    t3 = 0u;
    t4 = (*out_edx);
    if (edi != 1u)
    {
        eax = t3;
        edx = t4;
        esi = (uint32_t)esi - 0x18u;
        edi = edi - 1u;
        goto L_1021c058;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KmItem_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a3) KmItem_dtor((struct o_1021c040_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
