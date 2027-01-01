/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012eba0 */
#define XI_TYPED
#include "menu_keytops3_fn_1012eba0_1012eba0.h"

/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
uintptr_t menu_keytops3_fn_1012eba0(struct o_1012eba0_0 *param_1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if ((((uint32_t)((int16_t)param_1->f_1b4)) - 6u) > 0xau)
    {
        eax = 0u;
        goto L_1012ebe3;
    }
    ecx = ((uint32_t)((int16_t)param_1->f_1b4)) - 6u;
    switch (ecx)
    {
        case 0:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            edx = 0u;
            goto L_1012ebc3;
        case 9:
            ;
        case 10:
            edx = 1u;
            goto L_1012ebd7;
        case 1:
            ;
        case 2:
            ;
        case 7:
            ;
        case 8:
            eax = 0u;
            goto L_1012ebe3;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1012ebc3:;
    reg_eax = 0u;
    t3 = StringPageDestroyAll(-16, (uintptr_t)((void *)(*out_ecx)), 0x34u, (*out_edx), 0xeu, 0x34u, &pnx_callee_eax, out_ecx, out_edx);
    eax = t3;
    param_1->f_1e8 = eax;
    reg_esi = in_esi;
    return eax;
L_1012ebd7:;
    reg_eax = 0u;
    t2 = StringPageDestroyAll(-16, (uintptr_t)((void *)(*out_ecx)), 0x35u, (*out_edx), 0xeu, 0x35u, &pnx_callee_eax, out_ecx, out_edx);
    eax = t2;
L_1012ebe3:;
    param_1->f_1e8 = eax;
    reg_esi = in_esi;
    return eax;
}

#undef StringPageDestroyAll

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_keytops3_fn_1012eba0(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) menu_keytops3_fn_1012eba0((struct o_1012eba0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
