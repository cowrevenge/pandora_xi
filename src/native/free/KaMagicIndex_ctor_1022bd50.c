/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022bd50 */
#define XI_TYPED
#include "KaMagicIndex_ctor_1022bd50.h"
#include "MenuPanels_Init_1021e760.h"
#include "MenuPanels_ResetFields_1021e690.h"
#include "Scene_GetTableValue_1025b580.h"

uintptr_t KaMagicIndex_ctor(struct o_102238e0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    *out_eax = (uint32_t)((uint32_t)(MenuPanels_ResetFields((struct o_1021e690_0 *)self), 0u));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    self->f_0 = (uintptr_t)c_1033c50c;
    t3 = Scene_GetTableValue(0x39u, t2, out_edx);
    t4 = (uint32_t)(*out_edx);
    *out_eax = ((XI_AT(-24) MenuPanels_Init((struct o_1021e760_0 *)self, 0xffffffffu, t3, 0x400u, 1u, 0u, (uint32_t)(*out_edx), 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMagicIndex_ctor(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) KaMagicIndex_ctor((struct o_102238e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
