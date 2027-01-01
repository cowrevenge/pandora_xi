/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013b0c0 */
#define XI_TYPED
#include "item_info_format_imbue_puzzle_line_step_item_parse_augments_b_1013b0c0.h"

/* not converted yet: item_parse_augments */
#ifdef XI_JUDGE32
#include "item_parse_augments_100ff140.h"
#ifdef XI_STACK
#define item_parse_augments(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(item_parse_augments)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define item_parse_augments(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(item_parse_augments)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t item_parse_augments(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define item_parse_augments(sp, ...) (item_parse_augments)(__VA_ARGS__)
#endif
uint32_t item_info_format_imbue_puzzle_line_step_item_parse_augments_b(struct o_1013b0c0_0 *self, struct o_10053840_7 *arg4, uintptr_t arg1, struct o_1013b0c0_3 *arg2, struct o_1013b0c0_4 *arg3, uintptr_t in_esi, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_n18234 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_n18234 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t ecx;
    struct o_1013b0c0_v8 *t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint16_t *t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg2 != 0)
    {
        goto L_1013b0d5;
    }
    return 0u;
L_1013b0d5:;
    l_18.f_0 = in_esi;
    t1 = self->f_1c;
    *((uint16_t *)&l_14.p_c) = (uint16_t)((uint16_t)arg1);
    l_14.f_0 = arg2->f_0;
    t2 = arg2->f_4;
    ((struct o_100013c0_t3 *)&l_14.p_4)->f_0 = t2;
    t3 = arg2->f_8;
    ((struct o_10002780_0 *)&l_14.f_8)->f_0 = t3;
    if ((*((uint16_t *)t1->f_14b4)) == 4u)
    {
        goto L_1013b129;
    }
    eax = (*((uint16_t *)t1->f_14b4)) - 4u;
    ecx = t1->f_14b4;
    *((uint16_t *)&l_14.p_10) = (uint16_t)0u;
    *((uint16_t *)&l_14.p_e) = (uint16_t)0u;
    if (eax != 1u)
    {
        goto L_1013b149;
    }
    t4 = *arg3->f_14f8;
    *((uint16_t *)&l_14.p_12) = (uint16_t)((uint16_t)t4);
    ecx = ((uint32_t)ecx & 0xffff0000u) | t4;
L_1013b14e:;
    l_18.f_0 = (uintptr_t)arg4;
    l_1c.f_0 = (uintptr_t)(&l_14);
    *out_eax = (uintptr_t)(&l_14);
    t9 = ((uint32_t)item_parse_augments(-32, (uintptr_t)(&l_14), (uintptr_t)arg4, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx));
    return t9;
L_1013b129:;
    t5 = arg3->f_1500;
    t6 = arg3->f_14fc;
    t7 = *((uint16_t *)arg3->f_14fc);
    *((uint16_t *)&l_14.p_e) = (uint16_t)((uint16_t)t7);
    t8 = *t5;
    *((uint16_t *)&l_14.p_10) = (uint16_t)((uint16_t)t8);
    ecx = (((uint32_t)t6 | t7) & 0xffff0000u) | t8;
L_1013b149:;
    *((uint16_t *)&l_14.p_12) = (uint16_t)0u;
    goto L_1013b14e;
    return 0u;
}

#undef item_parse_augments
#undef l_14
#undef l_18
#undef l_1c

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_info_format_imbue_puzzle_line_step_item_parse_augments_b(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) item_info_format_imbue_puzzle_line_step_item_parse_augments_b((struct o_1013b0c0_0 *)(uintptr_t)(a0), (struct o_10053840_7 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_1013b0c0_3 *)(uintptr_t)(a3), (struct o_1013b0c0_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
