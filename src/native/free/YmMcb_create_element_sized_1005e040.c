/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e040 */
#define XI_TYPED
#include "YmMcb_create_element_sized_1005e040.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmTask_fn_100748f0_100748f0.h"

uintptr_t YmMcb_create_element_sized(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    struct o_100224d0_v1129 *t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_100224d0_v1129 *)(*out_eax));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1005e04f;
        case 2:
            eax = (uintptr_t)((struct o_100224d0_v1129 *)(*out_eax));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1005e05b;
        default:
            break;
    }
E_1005e040:;
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = ((struct o_100224d0_v1129 *)(XI_AT(-20) Mem_AllocFromArea(((void *)(*out_ecx)), arg1, 4u, 0u, 0u, esi, out_eax, out_ecx, out_edx)));
    t2 = (*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
E_1005e04f:;
    YmTask_fn_100748f0((struct o_10010d20_v747 *)eax, edx, out_edx);
    esi = eax;
E_1005e05b:;
    g_1047d13c = (uint8_t)1u;
    *out_esi = in_esi;
    return esi;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMcb_create_element_sized(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) YmMcb_create_element_sized(((a0) == 0x1005e04fu ? 1u : (a0) == 0x1005e05bu ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
