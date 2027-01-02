/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10288bd0 */
#define XI_TYPED
#include "sqmdDMBResolveMatrices_10288bd0.h"
#include "SqmdDMB_TraceDelta_10288680.h"
#include "sqmdDMBAlignMem_102886a0.h"

/* not converted yet: fn_10314d95 */
#ifdef XI_JUDGE32
#include "fn_10314d95_10314d95.h"
#ifdef XI_STACK
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t fn_10314d95(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10314d95(sp, ...) (fn_10314d95)(__VA_ARGS__)
#endif
void sqmdDMBResolveMatrices(void *self, struct o_10288bd0_1 *arg1, uintptr_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    if (g_109a2788 == 0)
    {
        ecx = (uintptr_t)self;
        edx = g_109a2788;
    }
    else
    {
        edx = g_109a2788;
        *out_ecx = (uintptr_t)self;
        *out_edx = edx;
        {
            pnx_callee_eax = reg_eax;
            t1 = (SqmdDMB_TraceDelta(arg2, &pnx_callee_eax), pnx_callee_eax);
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ecx = t2;
        {
            l_10.f_0 = t1;
            l_c.f_0 = arg2;
            l_8.f_0 = in_edi;
            ((uint32_t)fn_10314d95(-28, (*out_ecx), t3, (uintptr_t)(&g_103b9134), reg_ebx, reg_edi, t3, reg_esi, &pnx_callee_eax, out_ecx, out_edx, t3, (uintptr_t)(&g_103b9134)));
        }
        t4 = (*out_ecx);
        t5 = (uint32_t)(*out_edx);
        ecx = t4;
        edx = t5;
    }
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        t6 = (XI_AT(-16) sqmdDMBAlignMem(((void *)(*out_ecx)), arg2, reg_eax, reg_esi, out_ecx, out_edx));
    }
    t7 = arg1->f_5c;
    if (((int32_t)arg1->f_5c) > ((int32_t)arg1->f_58))
    {
        eax = t6;
        edi = t7;
    }
    else
    {
        eax = t6;
        edx = arg1->f_58;
        edi = (uint32_t)edx;
    }
    if (((int32_t)edi) > 0)
    {
        edx = 0u;
    L_10288c17:;
        if (arg1->f_50[(int32_t)((uint32_t)edx)] == 0xefbeddbau)
        {
            ecx = (uintptr_t)(&arg1->f_50[(int32_t)((uint32_t)edx)]);
            *((uintptr_t *)ecx) = eax;
            eax = (uint32_t)eax + 0x40u;
        }
        if (((int32_t)(((uint32_t)edx) + 1u)) < ((int32_t)edi))
        {
            edx = ((uint32_t)edx) + 1u;
            goto L_10288c17;
        }
    }
    return;
}

#undef fn_10314d95
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBResolveMatrices(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) sqmdDMBResolveMatrices((void *)(uintptr_t)(a0), (struct o_10288bd0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
