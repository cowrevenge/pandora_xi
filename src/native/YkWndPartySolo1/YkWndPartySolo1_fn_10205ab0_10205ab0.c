/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205ab0 */
#define XI_TYPED
#include "YkWndPartySolo1_fn_10205ab0_10205ab0.h"

/* not converted yet: get_font_by_index */
#ifdef XI_JUDGE32
#include "get_font_by_index_101c8c30.h"
#define get_font_by_index(a0, a1) (get_font_by_index)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void get_font_by_index(uintptr_t, uintptr_t *);
#endif
/* not converted yet: YkWndPartySubA_OnInitialUpdatePrimitive */
#ifdef XI_JUDGE32
#include "YkWndPartySubA_OnInitialUpdatePrimitive_10205570.h"
#ifdef XI_STACK
#define YkWndPartySubA_OnInitialUpdatePrimitive(sp, a0, a1, a2, a3, a5, a6, a7, a8) (YkWndPartySubA_OnInitialUpdatePrimitive)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define YkWndPartySubA_OnInitialUpdatePrimitive(sp, a0, a1, a2, a3, a5, a6, a7, a8) (YkWndPartySubA_OnInitialUpdatePrimitive)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void YkWndPartySubA_OnInitialUpdatePrimitive(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndPartySubA_OnInitialUpdatePrimitive(sp, ...) (YkWndPartySubA_OnInitialUpdatePrimitive)(__VA_ARGS__)
#endif
uintptr_t YkWndPartySolo1_fn_10205ab0(uint32_t pnx_entry, struct o_10205ab0_1 *self, uintptr_t in_edx, uintptr_t in_esi, struct o_10205ab0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_n17119 **t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_n17119 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10205ab8;
        case 2:
            eax = (uintptr_t)((struct o_n17119 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10205abf;
        default:
            break;
    }
E_10205ab0:;
    *out_edx = in_edx;
    t1 = (YkWndPartySubA_OnInitialUpdatePrimitive(-8, 0x0u, (uintptr_t)self, in_esi, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10205ab8:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = (get_font_by_index(2u, out_eax), ((struct o_n17119 **)(*out_eax)));
    t5 = (*out_edx);
    eax = (uintptr_t)t4;
    edx = t5;
E_10205abf:;
    t6 = (*((struct o_n17119 **)eax))->f_6bc;
    t7 = (uintptr_t)(*((struct o_n17119 **)eax));
    self->a_20[5] = t6;
    *out_esi = (uint32_t)in_esi;
    *out_edx = edx;
    return t7;
}

#undef get_font_by_index
#undef YkWndPartySubA_OnInitialUpdatePrimitive
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartySolo1_fn_10205ab0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) YkWndPartySolo1_fn_10205ab0(((a0) == 0x10205ab8u ? 1u : (a0) == 0x10205abfu ? 2u : 0u), (struct o_10205ab0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10205ab0_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
