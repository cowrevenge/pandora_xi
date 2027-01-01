/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101352c0 */
#define XI_TYPED
#include "CTkInspect_CTkInspect_EndLine_101352c0.h"

/* not converted yet: CTkInspect_EndLine_step_GetItemDataMenber */
#ifdef XI_JUDGE32
#include "CTkInspect_EndLine_step_GetItemDataMenber_10135190.h"
#ifdef XI_STACK
#define CTkInspect_EndLine_step_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (CTkInspect_EndLine_step_GetItemDataMenber)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define CTkInspect_EndLine_step_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (CTkInspect_EndLine_step_GetItemDataMenber)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void CTkInspect_EndLine_step_GetItemDataMenber(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkInspect_EndLine_step_GetItemDataMenber(sp, ...) (CTkInspect_EndLine_step_GetItemDataMenber)(__VA_ARGS__)
#endif
/* not converted yet: FFwFont_dtor */
#ifdef XI_JUDGE32
#include "FFwFont_dtor_10135230.h"
#ifdef XI_STACK
#define FFwFont_dtor(sp, a1, a2, a3) ((uintptr_t)(uint32_t)(FFwFont_dtor)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
#define FFwFont_dtor(sp, a1, a2, a3) ((uintptr_t)(uint32_t)(FFwFont_dtor)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t FFwFont_dtor(uintptr_t *, uintptr_t *, uintptr_t *);
#define FFwFont_dtor(sp, ...) (FFwFont_dtor)(__VA_ARGS__)
#endif
/* not converted yet: CTkInspect_EndLine_step_assign_next_row_index */
#ifdef XI_JUDGE32
#include "CTkInspect_EndLine_step_assign_next_row_index_10135270.h"
#ifdef XI_STACK
#define CTkInspect_EndLine_step_assign_next_row_index(sp, a0, a2, a3, a4) (CTkInspect_EndLine_step_assign_next_row_index)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define CTkInspect_EndLine_step_assign_next_row_index(sp, a0, a2, a3, a4) (CTkInspect_EndLine_step_assign_next_row_index)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void CTkInspect_EndLine_step_assign_next_row_index(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkInspect_EndLine_step_assign_next_row_index(sp, ...) (CTkInspect_EndLine_step_assign_next_row_index)(__VA_ARGS__)
#endif
uintptr_t CTkInspect_CTkInspect_EndLine(struct o_101352c0_0 *self, struct o_100c2d00_1 *arg4, uint32_t arg1, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_101352e2;
    }
    if (((uint32_t)((int16_t)arg1)) == 6u)
    {
        goto L_101352da;
    }
    if ((((uint32_t)((int16_t)arg1)) - 6u) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 8u;
        edx = in_edx;
        goto L_101352f1;
    }
    *out_edx = in_edx;
    t1 = (CTkInspect_EndLine_step_assign_next_row_index(-4, (uintptr_t)self, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_101352da:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 6u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = FFwFont_dtor(-4, &pnx_callee_eax, &reg_ecx, out_edx);
    }
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_101352e2:;
    *out_eax = (uintptr_t)arg4;
    t5 = (CTkInspect_EndLine_step_GetItemDataMenber(-12, (uintptr_t)self, reg_ebp, reg_ebx, reg_edi, arg3, reg_esi, arg3, (uintptr_t)arg4, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_101352f1:;
    *out_edx = edx;
    return eax;
}

#undef CTkInspect_EndLine_step_GetItemDataMenber
#undef FFwFont_dtor
#undef CTkInspect_EndLine_step_assign_next_row_index

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_CTkInspect_EndLine(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) CTkInspect_CTkInspect_EndLine((struct o_101352c0_0 *)(uintptr_t)(a0), (struct o_100c2d00_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
