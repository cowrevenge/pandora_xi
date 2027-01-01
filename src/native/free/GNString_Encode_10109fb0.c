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
void GNString_Encode(struct o_10109fb0_0 *param_1, struct o_10109fb0_1 *param_2, uint32_t param_3, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    if (param_1->f_4 == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)param_1->f_4;
        eax = (uintptr_t)((struct o_10109fb0_v6 *)eax)->f_4;
    }
    *out_edx = in_edx;
    GNString__copyData(-12, (uintptr_t)param_2, eax, 0u, eax, reg_ebx, (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx);
    t1 = (*out_edx);
    edx = t1;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10109fb0_5 *)(*out_eax));
        ((uint32_t)GNString_EncodeInto(-12, 0x0u, (uintptr_t)param_2, (*out_edx), reg_esi, reg_esi, param_3, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    }
    reg_esi = in_esi;
    return;
}

#undef GNString__copyData
#undef GNString_EncodeInto

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString_Encode(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) GNString_Encode((struct o_10109fb0_0 *)(uintptr_t)(a0), (struct o_10109fb0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
