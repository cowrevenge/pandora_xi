/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fe3c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "BlueMagicSetListMenuSubB_OnInitialUpdatePrimitive_101fe3c0.h"
#include "NetCellFont_AddEntry_1011ae10.h"
#include "StringPageDestroyAll_10152f20.h"

uint32_t BlueMagicSetListMenuSubB_OnInitialUpdatePrimitive(struct o_101fe3c0_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll((void *)((struct o_101fe3c0_0 *)reg_ecx), 0x2a4u, (*out_edx), 0xeu, 0x2a4u, &pnx_callee_eax, &reg_ecx, out_edx);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)(XI_AT(-12) NetCellFont_AddEntry(*(void **)((unsigned char *)self + XI_BY(0x8, 0x10)), t1, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define BlueMagicSetListMenuSubB_OnInitialUpdatePrimitive(a0, a1, a2, a3) (XI_SP(a2) BlueMagicSetListMenuSubB_OnInitialUpdatePrimitive((struct o_101fe3c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
