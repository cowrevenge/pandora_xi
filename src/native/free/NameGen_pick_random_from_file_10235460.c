/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10235460 */
#define XI_TYPED
#include "NameGen_pick_random_from_file_10235460.h"
#include "TextInputFiles_FileMngQueueFileNumKind2_101c4820.h"
#include "fn_103149e0_103149e0.h"

void NameGen_pick_random_from_file(void *self, uint8_t *arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t reg_edx = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    if (arg3 != 0)
    {
        ecx = (uintptr_t)self;
        edx = arg3;
    }
    else
    {
        *out_eax = in_eax;
        t1 = (uint32_t)(XI_AT(-4) fn_103149e0(self, arg3, &reg_edx));
        t2 = xi_divs(t1, 3u);
        t3 = xi_mods(t1, 3u);
        ecx = 3u;
        edx = t3 + 1u;
    }
    if (arg2 == 1u)
    {
        esi = ((uint32_t)edx * 2u) - 1u;
    }
    else
    {
        esi = ((uint32_t)edx * 2u) - 2u;
    }
    *out_eax = arg2;
    t4 = (uint32_t)(XI_AT(-12) fn_103149e0((void *)ecx, edx, &reg_edx));
    t5 = xi_divs(t4, g_1038747c[(int32_t)esi]);
    t6 = xi_mods(t4, g_1038747c[(int32_t)esi]);
    *out_eax = t5;
    t7 = (XI_AT(-36) TextInputFiles_FileMngQueueFileNumKind2((struct o_101c4820_0 *)g_10662dcc, reg_edx, esi + 0x7c00u, t6 << 4u, 0x10u, (uintptr_t)arg1, (uintptr_t)c_102374f0, (uintptr_t)c_102374c0));
    if (((int32_t)t7) < 0)
    {
        *arg1 = (uint8_t)0u;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NameGen_pick_random_from_file(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) NameGen_pick_random_from_file((void *)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
