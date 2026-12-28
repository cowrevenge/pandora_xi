/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10209920 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubD_OnDrawPrimitive_step_draw_string_10209920.h"
#include "draw_string_101c9780.h"

/* not converted yet: YmMenuShape_Draw */
#ifdef XI_JUDGE32
#include "YmMenuShape_Draw_1011fb60.h"
#ifdef XI_STACK
#define YmMenuShape_Draw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24) (YmMenuShape_Draw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24))
#else
#define YmMenuShape_Draw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24) (YmMenuShape_Draw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24))
#endif
#else
extern void YmMenuShape_Draw(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmMenuShape_Draw(sp, ...) (YmMenuShape_Draw)(__VA_ARGS__)
#endif
/* not converted yet: get_font_by_index */
#ifdef XI_JUDGE32
#include "get_font_by_index_101c8c30.h"
#define get_font_by_index(a0, a1) (get_font_by_index)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void get_font_by_index(uintptr_t, uintptr_t *);
#endif
uint32_t YkWndItemCtrlPlntSubD_OnDrawPrimitive_step_draw_string(struct o_10209920_0 *arg4, uint32_t arg1, uintptr_t arg2, struct o_10209920_3 *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_fswx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax = 0u;
    uintptr_t edx = (*out_edx);
    uintptr_t *esi;
    uintptr_t *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = (get_font_by_index(2u, &pnx_callee_eax), ((uintptr_t *)pnx_callee_eax));
    if (t1 != 0)
    {
        esi = t1;
        ((XI_AT(-24) draw_string(arg1 + 0x20u, (uint32_t)arg2 + 5u, (uintptr_t)(&arg3->f_4), 0x80808080u, 0u, 0u, 0u, (uintptr_t)esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        (YmMenuShape_Draw(-28, 0x0u, ((struct o_10209920_v177 *)(*esi))->a_71c[(int32_t)((arg4->f_4_4 >> 5u) & 7u)], arg1 + 0x3au, (uint32_t)arg2 + 0x12u, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, (uintptr_t)esi, in_fswx, in_ebp, in_ebx, in_edi, (uintptr_t)esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        t2 = ((struct o_10209920_v177 *)(*esi))->a_71c[(int32_t)(arg4->f_5_1 >> 5u)];
        (YmMenuShape_Draw(-28, 0x0u, t2, arg1 + 0x68u, (uint32_t)arg2 + 0x12u, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, (uintptr_t)esi, in_fswx, in_ebp, in_ebx, in_edi, (uintptr_t)esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        t3 = (*out_ecx);
        (YmMenuShape_Draw(-28, 0x0u, ((struct o_10209920_v177 *)(*esi))->a_71c[(int32_t)(arg4->f_6_1 >> 5u)], arg1 + 0x99u, (uint32_t)arg2 + 0x12u, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, (uintptr_t)esi, in_fswx, in_ebp, in_ebx, in_edi, (uintptr_t)esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        (YmMenuShape_Draw(-28, 0x0u, ((struct o_10209920_v177 *)(*esi))->a_71c[(int32_t)(arg4->f_7_1 >> 5u)], arg1 + 0xcbu, (uint32_t)arg2 + 0x12u, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, (uintptr_t)esi, in_fswx, in_ebp, in_ebx, in_edi, (uintptr_t)esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        if ((arg3->f_0 & 3u) != 0u)
        {
            eax = arg3->f_0 & 3u;
            (YmMenuShape_Draw(-40, 0x0u, ((struct o_10209920_v177 *)(*esi))->a_6c8[(int32_t)eax], arg1 + 0xe0u, (uint32_t)arg2 + 8u, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, (uintptr_t)esi, in_fswx, in_ebp, in_ebx, in_edi, (uintptr_t)esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        *out_edx = arg2;
        (YmMenuShape_Draw(-40, 0x0u, ((struct o_10209920_v177 *)(*esi))->a_6dc[(int32_t)((arg4->f_8_4 >> 0x19u) & 7u)], arg1 + 0xf0u, (uint32_t)arg2 + 8u, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, (uintptr_t)esi, in_fswx, in_ebp, in_ebx, in_edi, (uintptr_t)esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        t4 = (*out_edx);
        *out_edx = arg4->f_b_1 & 1u;
        t5 = arg4->f_b_1;
        (YmMenuShape_Draw(-40, 0x0u, ((struct o_10209920_v177 *)(*esi))->a_6f0[(int32_t)(t5 & 1u)], arg1 + 0xf0u, (uint32_t)arg2 + 8u, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, (uintptr_t)esi, in_fswx, in_ebp, in_ebx, in_edi, (uintptr_t)esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        t6 = (*out_edx);
        if (((arg4->f_8_4 >> 0x14u) & 0xfu) < 1u)
        {
            edx = t6;
        }
        else
        {
            eax = (arg4->f_8_4 >> 0x14u) & 0xfu;
            edx = t6;
            if (eax <= 8u)
            {
                *out_edx = *esi;
                t7 = *esi;
                (YmMenuShape_Draw(-40, 0x0u, ((struct o_10209920_v177 *)t7)->a_738[(int32_t)eax], arg1 + 0x100u, (uint32_t)arg2 + 8u, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, (uintptr_t)esi, in_fswx, in_ebp, in_ebx, in_edi, (uintptr_t)esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
                t8 = (*out_edx);
                edx = t8;
            }
        }
        if (((arg4->f_8_4 >> 9u) & 0xfu) != 0u)
        {
            eax = (arg4->f_8_4 >> 9u) & 0xfu;
            *out_edx = arg1 + 0x114u;
            (YmMenuShape_Draw(-40, 0x0u, ((struct o_10209920_v177 *)(*esi))->a_700[(int32_t)eax], arg1 + 0x114u, (uint32_t)arg2 + 7u, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, (uintptr_t)esi, in_fswx, in_ebp, in_ebx, in_edi, (uintptr_t)esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
            t9 = (*out_edx);
            edx = t9;
        }
        if (((arg4->f_8_4 >> 0xdu) & 0xfu) != 0u)
        {
            eax = (arg4->f_8_4 >> 0xdu) & 0xfu;
            *out_edx = *esi;
            t10 = *esi;
            (YmMenuShape_Draw(-40, 0x0u, ((struct o_10209920_v177 *)t10)->a_700[(int32_t)eax], arg1 + 0x114u, (uint32_t)arg2 + 0x11u, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, (uintptr_t)esi, in_fswx, in_ebp, in_ebx, in_edi, (uintptr_t)esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
            t11 = (*out_edx);
            edx = t11;
        }
        (YmMenuShape_Draw(-40, 0x0u, ((struct o_10209920_v177 *)(*esi))->a_6f8[(int32_t)(arg4->f_0 & 0xfu)], arg1 + 0x14du, (uint32_t)arg2 + 8u, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, (uintptr_t)esi, in_fswx, in_ebp, in_ebx, in_edi, (uintptr_t)esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    return eax;
}

#undef YmMenuShape_Draw
#undef get_font_by_index

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubD_OnDrawPrimitive_step_draw_string(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) YkWndItemCtrlPlntSubD_OnDrawPrimitive_step_draw_string((struct o_10209920_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_10209920_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
