/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f7fe0 */
#define XI_TYPED
#include "D3DX_png_crc_finish_102f7fe0.h"
#include "D3DX_png_chunk_error_102ef267.h"
#include "D3DX_png_chunk_warning_102ef28c.h"
#include "D3DX_png_crc_error_102f772a.h"
#include "D3DX_png_crc_read_102f7710.h"

uint32_t D3DX_png_crc_finish_102f7fe0(uint32_t in_eax, void *self, uint32_t in_edx, uint32_t in_ebx, uint32_t in_esi, uint32_t in_edi, struct o_102f7fe0_6 *arg_0x4, uint32_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    struct o_10003710_t3 *t1;
    struct o_10003710_t3 *t10;
    uint32_t t11;
    void *t12;
    uintptr_t t13;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = arg_0x8;
    edi = arg_0x4->f_a0;
L_102f800a:;
    if (ebx > edi)
    {
        goto L_102f7ff3;
    }
    if (ebx != 0u)
    {
        t1 = arg_0x4->f_9c;
        reg_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = reg_eax;
            t2 = ((XI_AT(-28) D3DX_png_crc_read_102f7710(((void *)(*out_ecx)), edx, reg_ebp, (struct o_102f7710_3 *)arg_0x4, t1, ebx, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_ebp)), (uint32_t)pnx_callee_eax);
        }
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    reg_eax = eax;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        t5 = (XI_AT(-20) D3DX_png_crc_error(((void *)(*out_ecx)), (struct o_102f772a_1 *)arg_0x4, reg_ebp, (uint32_t)(*out_edi), edx, (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_edx);
    if (t5 == 0u)
    {
        edx = t6;
        eax = 0u;
    }
    else
    {
        eax = t5;
        edx = t6;
        if ((arg_0x4->f_10c & 0x20u) == 0u)
        {
            eax = (eax & 0xffffff00u) | (arg_0x4->f_10c & 0x20u);
            goto L_102f803d;
        }
        eax = (eax & 0xffffff00u) | (arg_0x4->f_10c & 0x20u);
        if ((arg_0x4->f_5d & 2u) == 0u)
        {
            goto L_102f8047;
        }
    L_102f803d:;
        if (((uint8_t)eax) != 0u)
        {
            goto L_102f8054;
        }
        if ((arg_0x4->f_5d & 4u) == 0u)
        {
            goto L_102f8054;
        }
    L_102f8047:;
        *out_ebx = ebx;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            (XI_AT(-24) D3DX_png_chunk_warning((struct o_102ef28c_0 *)arg_0x4, (struct o_10001520_v178 *)(&g_103489bc), reg_eax, reg_ebp, (*out_ecx), (*out_edx), reg_ebp, (*out_edx), &pnx_callee_eax, &pnx_callee_ebp, out_ecx));
        }
        t7 = (*out_edx);
        edx = t7;
    L_102f805f:;
        eax = 1u;
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_102f7ff3:;
    t9 = arg_0x4->f_a0;
    t10 = arg_0x4->f_9c;
    reg_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = reg_eax;
        t11 = ((XI_AT(-28) D3DX_png_crc_read_102f7710(((void *)(*out_ecx)), edx, reg_ebp, (struct o_102f7710_3 *)arg_0x4, t10, t9, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_ebp)), (uint32_t)pnx_callee_eax);
    }
    t12 = ((void *)(*out_ecx));
    t13 = (*out_edx);
    eax = t11;
    ecx = (uintptr_t)t12;
    edx = t13;
    ebx = ebx - edi;
    goto L_102f800a;
L_102f8054:;
    *out_ebx = ebx;
    *out_edx = edx;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        (XI_AT(-24) D3DX_png_chunk_error(0u, reg_ebp, (*out_edx), (struct o_102bc97e_7 *)arg_0x4, (struct o_10001520_v178 *)(&g_103489bc), out_ecx, out_edx));
    }
    t8 = (*out_edx);
    edx = t8;
    goto L_102f805f;
    return 0u;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_crc_finish_102f7fe0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) D3DX_png_crc_finish_102f7fe0((a0), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (struct o_102f7fe0_6 *)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
