/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009f990 */
#define XI_TYPED
#include "recv_0x030_effect_1009f990.h"
#include "spell_id_is_valid_10086fc0.h"

/* not converted yet: RecvEffect */
#ifdef XI_JUDGE32
#include "RecvEffect_1009f430.h"
#ifdef XI_STACK
#define RecvEffect(sp, a0, a1, a2, a3, a4, a6, a7) (RecvEffect)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define RecvEffect(sp, a0, a1, a2, a3, a4, a6, a7) (RecvEffect)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void RecvEffect(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define RecvEffect(sp, ...) (RecvEffect)(__VA_ARGS__)
#endif
uintptr_t recv_0x030_effect(struct o_1009f990_0 *arg3, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = arg3->f_8;
    *out_ecx = t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t2 = (spell_id_is_valid(t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_1009f9aa;
    }
    eax = t2;
    edx = t4;
    *out_edx = (uint32_t)edx;
    return eax;
L_1009f9aa:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)ecx)] != 0)
    {
        ecx = g_10480af0.a_0[(int32_t)((uint32_t)ecx)];
        if (((struct o_10077cf0_v12 *)ecx)->f_78 != arg3->f_4)
        {
            eax = arg3->f_4;
            edx = ((struct o_10077cf0_v12 *)ecx)->f_78;
        }
        else
        {
            eax = arg3->f_4;
            edx = ((struct o_10077cf0_v12 *)ecx)->f_78;
            t5 = ((uint32_t)edx & 0xffff0000u) | arg3->f_e;
            t6 = (t5 & 0xffffff00u) | arg3->f_c;
            t7 = (t6 & 0xffff0000u) | arg3->f_a;
            {
                *out_edx = t7;
                RecvEffect(-24, ecx, t5, eax, t7, t6, out_ecx, out_edx);
            }
            t8 = (*out_edx);
            if (((uint32_t)((struct o_10077cf0_v12 *)g_10480af0.a_0[arg3->f_8])->f_120_4 >> 1u) & 1u)
            {
                eax = g_10480af0.a_0[arg3->f_8];
                edx = t8;
            }
            else
            {
                eax = g_10480af0.a_0[arg3->f_8];
                t9 = (uint32_t)((int8_t)arg3->f_d);
                ((struct o_10077cf0_v12 *)eax)->f_16c = t9;
                edx = t9;
            }
        }
    }
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef RecvEffect

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x030_effect(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) recv_0x030_effect((struct o_1009f990_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
