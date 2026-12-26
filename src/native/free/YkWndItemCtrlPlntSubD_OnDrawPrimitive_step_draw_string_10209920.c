/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10209920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlntSubD_OnDrawPrimitive_step_draw_string_10209920.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_101c9780.h"
#include "get_font_by_index_101c8c30.h"

void YkWndItemCtrlPlntSubD_OnDrawPrimitive_step_draw_string(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (get_font_by_index(2u, &pnx_callee_eax), pnx_callee_eax);
    if (t1 != 0u)
    {
        esi = t1;
        pnx_esp = pnx_sp0_src - 0x4u;
        (draw_string(arg1 + 0x20u, arg2 + 5u, arg3 + 4u, 0x80808080u, 0u, 0u, 0u, esi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + (xi_ld32(XI_PTR(unsigned char *, arg4) + (4)) >> 5u & 7u) * 4u + 0x71cu))), arg1 + 0x3au, arg2 + 0x12u, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x18u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
        t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + (xi_ld8(XI_PTR(unsigned char *, arg4) + (5)) >> 5u) * 4u + 0x71cu));
        (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t2), arg1 + 0x68u, arg2 + 0x12u, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x18u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
        t3 = (*out_ecx);
        (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + (xi_ld8(XI_PTR(unsigned char *, arg4) + (6)) >> 5u) * 4u + 0x71cu))), arg1 + 0x99u, arg2 + 0x12u, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x18u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
        (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + (xi_ld8(XI_PTR(unsigned char *, arg4) + (7)) >> 5u) * 4u + 0x71cu))), arg1 + 0xcbu, arg2 + 0x12u, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x18u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
        if ((xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) & 3u) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) & 3u;
            pnx_esp = pnx_sp0_src - 0x10u;
            (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + 0x6c8u))), arg1 + 0xe0u, arg2 + 8u, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x18u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
        }
        *out_edx = arg2;
        pnx_esp = pnx_sp0_src - 0x10u;
        (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + (xi_ld32(XI_PTR(unsigned char *, arg4) + (8)) >> 0x19u & 7u) * 4u + 0x6dcu))), arg1 + 0xf0u, arg2 + 8u, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x18u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
        t4 = (*out_edx);
        *out_edx = xi_ld8(XI_PTR(unsigned char *, arg4) + (11)) & 1u;
        t5 = xi_ld8(XI_PTR(unsigned char *, arg4) + (11));
        (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + (t5 & 1u) * 4u + 0x6f0u))), arg1 + 0xf0u, arg2 + 8u, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x18u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
        t6 = (*out_edx);
        if ((xi_ld32(XI_PTR(unsigned char *, arg4) + (8)) >> 0x14u & 0xfu) < 1u)
        {
            edx = t6;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg4) + (8)) >> 0x14u & 0xfu;
            edx = t6;
            if (eax <= 8u)
            {
                *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                pnx_esp = pnx_sp0_src - 0x10u;
                (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 4u + t7 + 0x738u))), arg1 + 0x100u, arg2 + 8u, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x18u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
                t8 = (*out_edx);
                edx = t8;
            }
        }
        if ((xi_ld32(XI_PTR(unsigned char *, arg4) + (8)) >> 9u & 0xfu) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg4) + (8)) >> 9u & 0xfu;
            *out_edx = arg1 + 0x114u;
            pnx_esp = pnx_sp0_src - 0x10u;
            (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + 0x700u))), arg1 + 0x114u, arg2 + 7u, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x18u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
            t9 = (*out_edx);
            edx = t9;
        }
        if ((xi_ld32(XI_PTR(unsigned char *, arg4) + (8)) >> 0xdu & 0xfu) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg4) + (8)) >> 0xdu & 0xfu;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            pnx_esp = pnx_sp0_src - 0x10u;
            (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 4u + t10 + 0x700u))), arg1 + 0x114u, arg2 + 0x11u, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x18u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
            t11 = (*out_edx);
            edx = t11;
        }
        pnx_esp = pnx_sp0_src - 0x10u;
        (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + (xi_ld32(XI_PTR(unsigned char *, arg4) + (0)) & 0xfu) * 4u + 0x6f8u))), arg1 + 0x14du, arg2 + 8u, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x18u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    }
    return;
}
