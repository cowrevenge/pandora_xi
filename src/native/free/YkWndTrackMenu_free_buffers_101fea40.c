/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fea40 */
#define XI_TYPED
#include "YkWndTrackMenu_free_buffers_101fea40.h"
#include "file_buffer_free_101c8230.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: TargetMenu_SetText */
#ifdef XI_JUDGE32
#include "TargetMenu_SetText_10150ce0.h"
#ifdef XI_STACK
#define TargetMenu_SetText(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(TargetMenu_SetText)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7)))
#else
#define TargetMenu_SetText(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(TargetMenu_SetText)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t TargetMenu_SetText(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define TargetMenu_SetText(sp, ...) (TargetMenu_SetText)(__VA_ARGS__)
#endif
uint32_t YkWndTrackMenu_free_buffers(struct o_101fea40_0 *self, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_1001b2b0_v6 *t7;
    uintptr_t t8;
    if (self->f_c == 0)
    {
        eax = self->f_c;
        edx = in_edx;
    }
    else
    {
        eax = self->f_c;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = (uint32_t)(XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t2 = (*out_edx);
        self->f_c = 0u;
        eax = t1;
        edx = t2;
    }
    if (self->f_14 != 0)
    {
        edi = self->f_14;
        *out_eax = eax;
        *out_edx = edx;
        t3 = ((XI_AT(-12) file_buffer_free((struct o_101c8230_0 *)edi, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        t4 = (uint32_t)(*out_ecx);
        t5 = (*out_edx);
        *out_edx = t5;
        (XI_AT(-16) operator_delete(edi, &pnx_callee_eax, out_ecx));
        t6 = (*out_edx);
        self->f_14 = 0u;
        edx = t6;
    }
    t7 = ((struct o_1001b2b0_v6 *)arg_0x4);
    arg_0x8 = 2u;
    t7->f_40 = 0u;
    t8 = g_1057847c;
    arg_0x4 = 0u;
    *out_edx = edx;
    return ((uint32_t)TargetMenu_SetText(0, t8, arg_0x4, arg_0x8, (uintptr_t)t7, edx, reg_esi, out_edx));
}

#undef TargetMenu_SetText

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrackMenu_free_buffers(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a2) YkWndTrackMenu_free_buffers((struct o_101fea40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
