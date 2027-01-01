/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102aeca0 */
#define XI_TYPED
#include "sqinShape_Clear_102aeca0.h"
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
void sqinShape_Clear(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (param_1 != 0)
    {
        t1 = (uintptr_t)((struct o_102aeca0_0 *)param_1)->f_0;
        if (t1 != 0)
        {
            t2 = ((struct o_102aeca0_0 *)param_1)->f_c_1;
            if (!(t2 & 1u))
            {
                eax = in_eax;
                ecx = self;
            }
            else
            {
                if (((struct o_102aeca0_0 *)param_1)->f_4 == 0)
                {
                    ecx = self;
                    edx = in_edx;
                }
                else
                {
                    eax = ((struct o_102aeca0_0 *)param_1)->f_4;
                    *out_ecx = self;
                    *out_edx = in_edx;
                    ((uint32_t)sqMemFree(-20, eax, (uintptr_t)(&g_103bf234), 0x48u, 0u, &pnx_callee_eax, out_ecx, out_edx));
                    t3 = (*out_ecx);
                    t4 = (uint32_t)(*out_edx);
                    ecx = t3;
                    edx = t4;
                    ((struct o_102aeca0_0 *)param_1)->f_4 = 0u;
                }
                if (((struct o_102aeca0_0 *)param_1)->f_8 == 0)
                {
                    eax = ((struct o_102aeca0_0 *)param_1)->f_8;
                }
                else
                {
                    eax = ((struct o_102aeca0_0 *)param_1)->f_8;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    t5 = ((uint32_t)sqMemFree(-20, eax, (uintptr_t)(&g_103bf234), 0x49u, 0u, &pnx_callee_eax, out_ecx, out_edx));
                    t6 = (*out_ecx);
                    eax = t5;
                    ecx = t6;
                    ((struct o_102aeca0_0 *)param_1)->f_8 = 0u;
                }
            }
            t7 = (uint32_t)((struct o_102aeca0_0 *)param_1)->f_c_4 & 0xfffffffeu;
            ((struct o_102aeca0_0 *)param_1)->f_c_4 = t7;
            (XI_AT(-12) SqdfShape_in_file_sqdfShape_d(((void *)(*out_ecx)), (struct o_10205310_v5 **)param_1, (*out_edx), out_ecx, out_edx));
        }
    }
    reg_esi = in_esi;
    return;
}

#undef sqMemFree

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinShape_Clear(a0, a1, a2, a3, a4) (XI_SP(a1) sqinShape_Clear((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
