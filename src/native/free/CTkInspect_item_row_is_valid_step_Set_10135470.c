/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10135470 */
#define XI_TYPED
#include "CTkInspect_item_row_is_valid_step_Set_10135470.h"
#include "YkWndListItem_Set_101f4b20.h"

/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
uint32_t CTkInspect_item_row_is_valid_step_Set(struct o_10135400_0 *self, struct o_10130c00_2 *arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 0u, 0x40u, 0u, in_edx, out_edx);
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    if (self->f_4_1 == 0u)
    {
        eax = (t1 & 0xffffff00u) | self->f_4_1;
        ecx = t2;
        edx = t3;
        goto L_1013549f;
    }
    eax = (t1 & 0xffffff00u) | self->f_4_1;
    ecx = t2;
    edx = t3;
    if (self->f_5_1 != 0u)
    {
        eax = (eax & 0xffffff00u) | self->f_5_1;
        goto L_1013549f;
    }
    eax = (eax & 0xffffff00u) | self->f_5_1;
    loc_c = 0x80804020u;
L_101354a4:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = StringPageDestroyAll(-8, 0u, 0x114u, 0u, 9u, 0x114u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = (*out_edx);
    t6 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)arg1, loc_c, 1u, 1u, t4, t5, out_edx);
    t7 = (uint32_t)(*out_ecx);
    t8 = (*out_edx);
    t9 = StringPageDestroyAll(-12, 0u, 0x54u, 0u, 0xcu, 0x54u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    arg1->a_28[9] = t9;
    arg1->a_28[8] = 0xffffffffu;
    return ((uint32_t)t9 & 0xffffff00u) | 1u;
L_1013549f:;
    loc_c = 0x80909040u;
    goto L_101354a4;
    return eax;
}

#undef StringPageDestroyAll

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_item_row_is_valid_step_Set(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) CTkInspect_item_row_is_valid_step_Set((struct o_10135400_0 *)(uintptr_t)(a0), (struct o_10130c00_2 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
