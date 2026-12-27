/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a8bb0 */
#define XI_TYPED
#include "game_in_file_sqimImageSGI_b_step_game_in_file_sqimImageSGI_102a8bb0.h"

/* not converted yet: game_in_file_sqimImageSGI */
#ifdef XI_JUDGE32
#include "game_in_file_sqimImageSGI_102a8d50.h"
#define game_in_file_sqimImageSGI(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20) (game_in_file_sqimImageSGI)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#else
extern void game_in_file_sqimImageSGI(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void game_in_file_sqimImageSGI_b_step_game_in_file_sqimImageSGI(struct o_102a8bb0_0 *arg1, uintptr_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1->f_a != 1u)
    {
        eax = ((uint32_t)arg2 & 0xffff0000u) | arg1->f_a;
        ebx = ((struct o_102a8bb0_1 *)arg2)->f_28;
        goto L_102a8bfd;
    }
    eax = ((uint32_t)arg2 & 0xffff0000u) | arg1->f_a;
    ebx = ((struct o_102a8bb0_1 *)arg2)->f_28;
    if (arg1->f_8 == 0u)
    {
        goto L_102a8d47;
    }
    edx = in_edx;
    edi = 0u;
L_102a8bd4:;
    t1 = ebx + (arg1->f_6 * (uint32_t)edi);
    *out_ebx = ebx;
    t2 = (game_in_file_sqimImageSGI(0x0u, (uintptr_t)arg1, t1, edi, 0u, 1u, in_ebp, ebx, edi, in_esi, ebx, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    if (((int32_t)(edi + 1u)) < ((int32_t)arg1->f_8))
    {
        eax = t2;
        edx = arg1->f_8;
        edi = edi + 1u;
        goto L_102a8bd4;
    }
    *out_ebx = in_ebx;
    return;
L_102a8bfd:;
    if (((uint16_t)eax) != 3u)
    {
        goto L_102a8c73;
    }
    if (arg1->f_8 == 0u)
    {
        goto L_102a8d47;
    }
    edx = in_edx;
    edi = 0u;
L_102a8c0f:;
    t3 = ebx + ((arg1->f_6 * (uint32_t)edi) * 3u);
    *out_ebx = ebx;
    *out_ecx = ebx + ((arg1->f_6 * (uint32_t)edi) * 2u);
    t4 = arg1->f_6;
    (game_in_file_sqimImageSGI(0x0u, (uintptr_t)arg1, t3, edi, 0u, 3u, in_ebp, ebx, edi, in_esi, ebx, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    t5 = (uint32_t)(*out_ecx);
    t6 = (ebx + ((arg1->f_6 * (uint32_t)edi) * 3u)) + 1u;
    *out_ebx = ebx;
    (game_in_file_sqimImageSGI(0x0u, (uintptr_t)arg1, t6, edi, 1u, 3u, in_ebp, ebx, edi, in_esi, ebx, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    t7 = (ebx + ((arg1->f_6 * (uint32_t)edi) * 3u)) + 2u;
    *out_ebx = ebx;
    *out_edx = t7;
    (game_in_file_sqimImageSGI(0x0u, (uintptr_t)arg1, t7, edi, 2u, 3u, in_ebp, ebx, edi, in_esi, ebx, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    t8 = (uint32_t)(*out_edx);
    if (((int32_t)(edi + 1u)) < ((int32_t)arg1->f_8))
    {
        edx = t8;
        edi = edi + 1u;
        goto L_102a8c0f;
    }
    *out_ebx = in_ebx;
    return;
L_102a8c73:;
    if (((uint16_t)eax) != 2u)
    {
        goto L_102a8cc8;
    }
    if (arg1->f_8 == 0u)
    {
        goto L_102a8d47;
    }
    edi = 0u;
L_102a8c85:;
    t9 = ebx + ((arg1->f_6 * (uint32_t)edi) * 2u);
    *out_ebx = ebx;
    *out_edx = t9;
    (game_in_file_sqimImageSGI(0x0u, (uintptr_t)arg1, t9, edi, 0u, 2u, in_ebp, ebx, edi, in_esi, ebx, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    t10 = (uint32_t)(*out_edx);
    t11 = (ebx + ((arg1->f_6 * (uint32_t)edi) * 2u)) + 1u;
    *out_ebx = ebx;
    t12 = arg1->f_6;
    t13 = (game_in_file_sqimImageSGI(0x0u, (uintptr_t)arg1, t11, edi, 1u, 2u, in_ebp, ebx, edi, in_esi, ebx, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    if (((int32_t)(edi + 1u)) < ((int32_t)arg1->f_8))
    {
        eax = t13;
        edi = edi + 1u;
        goto L_102a8c85;
    }
    *out_ebx = in_ebx;
    return;
L_102a8cc8:;
    if (((uint16_t)eax) == 4u)
    {
        if (arg1->f_8 == 0u)
        {
            goto L_102a8d47;
        }
        edx = in_edx;
        edi = 0u;
    L_102a8cd6:;
        t14 = ebx + ((arg1->f_6 * (uint32_t)edi) * 4u);
        *out_ebx = ebx;
        *out_ecx = t14;
        (game_in_file_sqimImageSGI(0x0u, (uintptr_t)arg1, t14, edi, 0u, 4u, in_ebp, ebx, edi, in_esi, ebx, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
        t15 = (uint32_t)(*out_ecx);
        t16 = (ebx + ((arg1->f_6 * (uint32_t)edi) * 4u)) + 1u;
        *out_ebx = ebx;
        t17 = (game_in_file_sqimImageSGI(0x0u, (uintptr_t)arg1, t16, edi, 1u, 4u, in_ebp, ebx, edi, in_esi, ebx, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
        t18 = (ebx + ((arg1->f_6 * (uint32_t)edi) * 4u)) + 2u;
        *out_ebx = ebx;
        *out_edx = t18;
        (game_in_file_sqimImageSGI(0x0u, (uintptr_t)arg1, t18, edi, 2u, 4u, in_ebp, ebx, edi, in_esi, ebx, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
        t19 = (uint32_t)(*out_edx);
        t20 = (ebx + ((arg1->f_6 * (uint32_t)edi) * 4u)) + 3u;
        *out_ebx = ebx;
        (game_in_file_sqimImageSGI(0x0u, (uintptr_t)arg1, t20, edi, 3u, 4u, in_ebp, ebx, edi, in_esi, ebx, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
        if (((int32_t)(edi + 1u)) < ((int32_t)arg1->f_8))
        {
            edx = arg1->f_8;
            edi = edi + 1u;
            goto L_102a8cd6;
        }
    }
L_102a8d47:;
    *out_ebx = in_ebx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqimImageSGI_b_step_game_in_file_sqimImageSGI(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) game_in_file_sqimImageSGI_b_step_game_in_file_sqimImageSGI((struct o_102a8bb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
