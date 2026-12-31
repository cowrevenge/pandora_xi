/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10109fb0 */
#define XI_TYPED
#include "GNString_Encode_10109fb0.h"

/* not converted yet: GNString__copyData */
#ifdef XI_JUDGE32
#include "GNString__copyData_101092c0.h"
#ifdef XI_STACK
#define GNString__copyData(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(GNString__copyData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define GNString__copyData(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(GNString__copyData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t GNString__copyData(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define GNString__copyData(sp, ...) (GNString__copyData)(__VA_ARGS__)
#endif
/* not converted yet: GNString_EncodeInto */
#ifdef XI_JUDGE32
#include "GNString_EncodeInto_10109f10.h"
#ifdef XI_STACK
#define GNString_EncodeInto(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(GNString_EncodeInto)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define GNString_EncodeInto(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(GNString_EncodeInto)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t GNString_EncodeInto(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define GNString_EncodeInto(sp, ...) (GNString_EncodeInto)(__VA_ARGS__)
#endif
void GNString_Encode(struct o_10109540_0 *param_1, struct o_10109fb0_1 *param_2, uint32_t param_3, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t uVar1;
    if (param_1->f_4 == 0)
    {
        uVar1 = 0;
    }
    else
    {
        uVar1 = param_1->f_4->a_0[1].f_0;
    }
    *out_eax = (uintptr_t)((struct o_101092c0_v122 *)GNString__copyData(-12, (uintptr_t)param_2, uVar1, 0u, (*out_eax), 0u, (*out_edx), out_eax, &pnx_callee_ecx, out_edx));
    *out_eax = (uintptr_t)((struct o_10112a30_14 *)GNString_EncodeInto(-12, 0x0u, (uintptr_t)param_2, (*out_edx), in_esi, in_esi, param_3, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
    return;
}

#undef GNString__copyData
#undef GNString_EncodeInto

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString_Encode(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) GNString_Encode((struct o_10109540_0 *)(uintptr_t)(a0), (struct o_10109fb0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
