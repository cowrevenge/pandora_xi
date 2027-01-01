/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102af1e0 */
#define XI_TYPED
#include "SqdfShape_in_file_sqdfShape_c_102af1e0.h"
#include "SqVec_ZeroDwords_10274660.h"
#include "SqdfShape_in_file_sqdfShape_d_102af000.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
#endif
void SqdfShape_in_file_sqdfShape_c(struct o_102af1e0_0 *param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in0_edi = (uint32_t)(*out_edi);
    uint32_t in_edi = in0_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (param_1 != 0)
    {
        if (param_1->f_38 == 0)
        {
            ecx = (uintptr_t)param_1->f_38;
            edx = in_edx;
        }
        else
        {
            ecx = (uintptr_t)param_1->f_38;
            *out_ecx = (uintptr_t)((struct o_10205310_v5 *)ecx);
            *out_edx = in_edx;
            (XI_AT(-16) SqdfShape_in_file_sqdfShape_d((void *)((struct o_10205310_v5 *)(*out_ecx)), &param_1->f_38, (*out_edx), out_ecx, out_edx));
            t1 = (uint32_t)(*out_ecx);
            t2 = (uint32_t)(*out_edx);
            ecx = t1;
            edx = t2;
        }
        if (param_1->f_14 != 0u)
        {
            eax = param_1->f_14;
            *out_ecx = ecx;
            *out_edx = edx;
            ((uint32_t)sqMemFree(-24, eax, (uintptr_t)(&g_103bf324), 0x118u, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t3 = (uint32_t)(*out_ecx);
            t4 = (uint32_t)(*out_edx);
            ecx = t3;
            edx = t4;
            param_1->f_14 = 0u;
        }
        if (param_1->f_18 != 0u)
        {
            eax = param_1->f_18;
            *out_ecx = ecx;
            *out_edx = edx;
            ((uint32_t)sqMemFree(-24, eax, (uintptr_t)(&g_103bf324), 0x119u, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t5 = (uint32_t)(*out_ecx);
            t6 = (uint32_t)(*out_edx);
            ecx = t5;
            edx = t6;
            param_1->f_18 = 0u;
        }
        if (param_1->f_1c != 0u)
        {
            eax = param_1->f_1c;
            *out_ecx = ecx;
            *out_edx = edx;
            ((uint32_t)sqMemFree(-24, eax, (uintptr_t)(&g_103bf324), 0x11au, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t7 = (uint32_t)(*out_ecx);
            t8 = (uint32_t)(*out_edx);
            ecx = t7;
            edx = t8;
            param_1->f_1c = 0u;
        }
        if (param_1->f_20 != 0u)
        {
            eax = param_1->f_20;
            *out_ecx = ecx;
            *out_edx = edx;
            ((uint32_t)sqMemFree(-24, eax, (uintptr_t)(&g_103bf324), 0x11bu, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t9 = (uint32_t)(*out_ecx);
            t10 = (uint32_t)(*out_edx);
            ecx = t9;
            edx = t10;
            param_1->f_20 = 0u;
        }
        if (param_1->f_24 != 0u)
        {
            eax = param_1->f_24;
            *out_ecx = ecx;
            *out_edx = edx;
            ((uint32_t)sqMemFree(-24, eax, (uintptr_t)(&g_103bf324), 0x11cu, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t11 = (uint32_t)(*out_ecx);
            t12 = (uint32_t)(*out_edx);
            ecx = t11;
            edx = t12;
            param_1->f_24 = 0u;
        }
        SqVec_ZeroDwords((struct o_1000d950_0 *)(&param_1->p_28));
        param_1->f_34 = 0u;
    }
    reg_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef sqMemFree

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqdfShape_in_file_sqdfShape_c(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) SqdfShape_in_file_sqdfShape_c((struct o_102af1e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
