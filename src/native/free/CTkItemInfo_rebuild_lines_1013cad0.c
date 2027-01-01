/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013cad0 */
#define XI_TYPED
#include "CTkItemInfo_rebuild_lines_1013cad0.h"
#include "CTkItemInfo_rebuild_lines_inner_step_a_1013c290.h"

/* not converted yet: CTkItemInfo_rebuild_lines_inner_step */
#ifdef XI_JUDGE32
#include "CTkItemInfo_rebuild_lines_inner_step_1013c500.h"
#ifdef XI_STACK
#define CTkItemInfo_rebuild_lines_inner_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) (CTkItemInfo_rebuild_lines_inner_step)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
#define CTkItemInfo_rebuild_lines_inner_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) (CTkItemInfo_rebuild_lines_inner_step)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#endif
#else
extern void CTkItemInfo_rebuild_lines_inner_step(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkItemInfo_rebuild_lines_inner_step(sp, ...) (CTkItemInfo_rebuild_lines_inner_step)(__VA_ARGS__)
#endif
/* not converted yet: CTkItemInfo_count_icon_codes */
#ifdef XI_JUDGE32
#include "CTkItemInfo_count_icon_codes_1013ca90.h"
#define CTkItemInfo_count_icon_codes(a0, a1) (CTkItemInfo_count_icon_codes)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1))
#else
extern void CTkItemInfo_count_icon_codes(uintptr_t, uintptr_t);
#endif
void CTkItemInfo_rebuild_lines(struct o_1013cad0_0 *param_1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    if (param_1->f_1c != 0)
    {
        if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
        {
            eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
            edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
            goto L_1013caf4;
        }
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        if (eax == 2u)
        {
            goto L_1013caf8;
        }
        if (eax == 3u)
        {
            goto L_1013caf8;
        }
    L_1013caf4:;
        if (eax == 0)
        {
            goto L_1013cb01;
        }
    L_1013caf8:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (CTkItemInfo_rebuild_lines_inner_step(-8, 0x0u, (uintptr_t)param_1, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    L_1013cb08:;
        t5 = param_1->f_3a7;
        if (((uint8_t)t5) == 2u)
        {
            if (param_1->f_1b8_1 != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | param_1->f_1b8_1;
                CTkItemInfo_count_icon_codes((uintptr_t)param_1, (uint32_t)eax);
                param_1->f_3a7 = (uint8_t)0u;
            }
        }
    }
    *out_esi = in_esi;
    return;
L_1013cb01:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = ((XI_AT(-8) CTkItemInfo_rebuild_lines_inner_step_a(0u, (uintptr_t)param_1, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    goto L_1013cb08;
    return;
}

#undef CTkItemInfo_rebuild_lines_inner_step
#undef CTkItemInfo_count_icon_codes

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_rebuild_lines(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) CTkItemInfo_rebuild_lines((struct o_1013cad0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
