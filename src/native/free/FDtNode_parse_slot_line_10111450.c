/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10111450 */
#define XI_TYPED
#include "FDtNode_parse_slot_line_10111450.h"
#include "FDtCondition_ParseDeclaration_shared_step_101093f0.h"
#include "fn_103128b2_103128b2.h"

/* not converted yet: FDtNode_addSlot */
#ifdef XI_JUDGE32
#include "FDtNode_addSlot_101114d0.h"
#ifdef XI_STACK
#define FDtNode_addSlot(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(FDtNode_addSlot)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define FDtNode_addSlot(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(FDtNode_addSlot)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t FDtNode_addSlot(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FDtNode_addSlot(sp, ...) (FDtNode_addSlot)(__VA_ARGS__)
#endif
struct o_10111450_v40 *FDtNode_parse_slot_line(struct o_10111450_0 *self, struct o_10109570_0 *arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10111450_v40 *t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = FDtCondition_ParseDeclaration_shared_step((struct o_101093f0_0 *)arg1, 0u, 0u, (*out_eax));
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0x53u)
    {
        goto L_101114c1;
    }
    edx = t2;
    *out_edx = edx;
    t3 = FDtCondition_ParseDeclaration_shared_step((struct o_101093f0_0 *)arg1, 1u, 0u, (*out_eax));
    t4 = (*out_edx);
    if (((uint8_t)t3) != 0x4cu)
    {
        goto L_101114c1;
    }
    edx = t4;
    *out_edx = edx;
    t5 = FDtCondition_ParseDeclaration_shared_step((struct o_101093f0_0 *)arg1, 2u, 0u, (*out_eax));
    t6 = (*out_edx);
    if (((uint8_t)t5) != 0x4fu)
    {
        goto L_101114c1;
    }
    edx = t6;
    *out_edx = edx;
    t7 = FDtCondition_ParseDeclaration_shared_step((struct o_101093f0_0 *)arg1, 3u, 0u, (*out_eax));
    t8 = (*out_edx);
    if (((uint8_t)t7) != 0x54u)
    {
        goto L_101114c1;
    }
    edx = t8;
    if (arg1->f_4 == 0)
    {
        goto L_1011149e;
    }
    eax = (uintptr_t)arg1->f_4;
    if (((struct o_10109570_v0 *)eax)->f_4 == 0)
    {
        goto L_1011149e;
    }
    ecx = (uintptr_t)((struct o_10109570_v0 *)eax)->f_4;
    eax = ecx;
L_101114a3:;
    *out_eax = (uint32_t)eax + 4u;
    *out_edx = edx;
    t9 = (XI_AT(-20) fn_103128b2((uint32_t)eax + 4u, &reg_ecx));
    t10 = (*out_edx);
    t11 = ((struct o_10111450_v40 *)FDtNode_addSlot(-20, (uintptr_t)self, t9, arg2, (*out_eax), (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx));
    return t11;
L_1011149e:;
    eax = (uintptr_t)(&g_103d3c84);
    goto L_101114a3;
L_101114c1:;
    return 0;
}

#undef FDtNode_addSlot

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtNode_parse_slot_line(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) FDtNode_parse_slot_line((struct o_10111450_0 *)(uintptr_t)(a0), (struct o_10109570_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
