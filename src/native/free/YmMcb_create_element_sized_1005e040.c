/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e040 */
#define XI_TYPED
#include "YmMcb_create_element_sized_1005e040.h"

/* not converted yet: Mem_AllocFromArea */
#ifdef XI_JUDGE32
#include "Mem_AllocFromArea_10028fd0.h"
#ifdef XI_STACK
#define Mem_AllocFromArea(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(Mem_AllocFromArea)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define Mem_AllocFromArea(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(Mem_AllocFromArea)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t Mem_AllocFromArea(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define Mem_AllocFromArea(sp, ...) (Mem_AllocFromArea)(__VA_ARGS__)
#endif
/* not converted yet: YmTask_fn_100748f0 */
#ifdef XI_JUDGE32
#include "YmTask_fn_100748f0_100748f0.h"
#define YmTask_fn_100748f0(a0, a1, a2) ((uintptr_t)(uint32_t)(YmTask_fn_100748f0)((struct YmTask *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t YmTask_fn_100748f0(uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t YmMcb_create_element_sized(uint32_t pnx_entry, uintptr_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uint32_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1005e04f;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1005e05b;
        default:
            break;
    }
E_1005e040:;
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = ((uint32_t)Mem_AllocFromArea(-20, (*out_ecx), arg1, 4u, 0u, 0u, esi, out_eax, out_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_1005e04f:;
    ((uint32_t)YmTask_fn_100748f0(eax, edx, out_edx));
    esi = eax;
E_1005e05b:;
    g_1047d13c = (uint8_t)1u;
    *out_esi = in_esi;
    return esi;
    return eax;
}

#undef Mem_AllocFromArea
#undef YmTask_fn_100748f0
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMcb_create_element_sized(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) YmMcb_create_element_sized(((a0) == 0x1005e04fu ? 1u : (a0) == 0x1005e05bu ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
