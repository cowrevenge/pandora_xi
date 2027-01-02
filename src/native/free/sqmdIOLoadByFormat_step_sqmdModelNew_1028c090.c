/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028c090 */
#define XI_TYPED
#include "sqmdIOLoadByFormat_step_sqmdModelNew_1028c090.h"
#include "SqObject_Release_10285760.h"
#include "sqParserProcessFile_wrapper_102a1d80.h"
#include "sqmdModelNew_10277980.h"

uintptr_t sqmdIOLoadByFormat_step_sqmdModelNew(uint32_t pnx_entry, void *self, struct o_1026ea20_2 *arg1, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10252140_v160 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10252140_v160 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    struct o_1026ea20_2 *t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            goto E_1028c0ac;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            goto E_1028c0bd;
        default:
            break;
    }
    l_4 = (struct o_10252140_v160 *)self;
    *out_edx = in_edx;
    {
        l_4 = (struct o_10252140_v160 *)self;
        pnx_callee_eax = reg_eax;
        t1 = ((XI_AT(-8) sqmdModelNew(reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1026ea20_2 *)pnx_callee_eax));
    }
    t2 = (uint32_t)(*out_edx);
    l_4 = (struct o_10252140_v160 *)t1;
    l_8.f_0 = (uintptr_t)arg1;
    l_c.f_0 = (uintptr_t)t1;
    *out_ecx = (uintptr_t)arg1;
    {
        pnx_callee_eax = reg_eax;
        t3 = ((XI_AT(-16) sqParserProcessFile_wrapper(t1, arg1, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t4 = (uint32_t)(*out_ecx);
    if (((uint8_t)t3) != 0u)
    {
        goto L_1028c0bd;
    }
    eax = t3;
    ecx = t4;
E_1028c0ac:;
    l_8.f_0 = (uintptr_t)(&l_4);
    (XI_AT(-12) SqObject_Release((*out_edx), (uintptr_t)(&l_4), out_ecx, out_edx));
    return 0u;
L_1028c0bd:;
E_1028c0bd:;
    t5 = l_4->f_a8 | 1u;
    l_4->f_a8 = t5;
    return (uintptr_t)l_4;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdIOLoadByFormat_step_sqmdModelNew(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) sqmdIOLoadByFormat_step_sqmdModelNew(((a0) == 0x1028c0acu ? 1u : (a0) == 0x1028c0bdu ? 2u : 0u), (void *)(uintptr_t)(a1), (struct o_1026ea20_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
