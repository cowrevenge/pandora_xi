/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bd820 */
#define XI_TYPED
#include "word_filter_list_filenames_101bd820.h"
#include "TextInputFiles_ClearTwoBuffers_101bcf30.h"

/* not converted yet: word_filter_list_filenames_step_forward_o */
#ifdef XI_JUDGE32
#include "word_filter_list_filenames_step_forward_o_101bd880.h"
#ifdef XI_STACK
#define word_filter_list_filenames_step_forward_o(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22, ...) ((uintptr_t)(uint32_t)(word_filter_list_filenames_step_forward_o)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define word_filter_list_filenames_step_forward_o(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22, ...) ((uintptr_t)(uint32_t)(word_filter_list_filenames_step_forward_o)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t word_filter_list_filenames_step_forward_o(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define word_filter_list_filenames_step_forward_o(sp, ...) (word_filter_list_filenames_step_forward_o)(__VA_ARGS__)
#endif
void word_filter_list_filenames(struct o_101bd820_0 *param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    TextInputFiles_ClearTwoBuffers((struct o_101bcf30_0 *)param_1, 0u);
    t1 = (uint32_t)(*out_edx);
    edx = t1;
    *out_eax = (uintptr_t)(&param_1->p_2718);
    {
        pnx_callee_eax = (*out_eax);
        t2 = ((uint32_t)word_filter_list_filenames_step_forward_o(-20, 0x0u, (uintptr_t)param_1, (uintptr_t)(&g_1037cb24), (uintptr_t)(&param_1->p_8), (uintptr_t)(&param_1->p_2718), 0u, reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_edx), (uint32_t)(*out_esi), reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_1037cb24), (uintptr_t)(&param_1->p_8), (uintptr_t)(&param_1->p_2718)));
    }
    eax = t2;
    if (eax != 1u)
    {
        goto L_101bd873;
    }
    param_1->f_5 = (uint8_t)((uint8_t)eax);
    *out_eax = (uintptr_t)(&param_1->p_2720);
    {
        pnx_callee_eax = (*out_eax);
        t3 = ((uint32_t)word_filter_list_filenames_step_forward_o(-20, 0x0u, (uintptr_t)param_1, (uintptr_t)(&g_1037cb18), (uintptr_t)(&param_1->p_2720), (uintptr_t)(&param_1->p_4e30), 0u, reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_edx), (uint32_t)(*out_esi), reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_1037cb18), (uintptr_t)(&param_1->p_2720), (uintptr_t)(&param_1->p_4e30)));
    }
    eax = t3;
    if (eax == 1u)
    {
        param_1->f_271c = (uint8_t)((uint8_t)eax);
    }
    *out_esi = in_esi;
    {
        *out_eax = 1u;
        return;
    }
L_101bd873:;
    *out_esi = in_esi;
    {
        *out_eax = 0xffffffffu;
        return;
    }
}

#undef word_filter_list_filenames_step_forward_o

/* the judge's shim includes this file and calls it with 32-bit words */
#define word_filter_list_filenames(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) word_filter_list_filenames((struct o_101bd820_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
