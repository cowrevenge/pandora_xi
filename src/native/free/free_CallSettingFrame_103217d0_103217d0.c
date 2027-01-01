/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103217d0 */
#define XI_TYPED
#include "free_CallSettingFrame_103217d0_103217d0.h"

/* not converted yet: free_NLG_Notify1_10316675 */
#ifdef XI_JUDGE32
#include "free_NLG_Notify1_10316675_10316675.h"
#define free_NLG_Notify1_10316675(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(free_NLG_Notify1_10316675)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t free_NLG_Notify1_10316675(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uintptr_t free_CallSettingFrame_103217d0(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(void **)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    void *l_10;
    struct o_10010020_4 l_c;
    uint32_t l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            self = l_10;
            in_ebx = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            goto E_103217f3;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_103217f7;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1032180a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1032180f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10321815;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_c.f_0 = in_ebx;
    l_10 = self;
    l_8 = (uint32_t)((uint32_t)arg2 + 0xcu);
    l_14.f_0 = (uintptr_t)(&l_4);
    l_18.f_0 = arg3;
    *out_ebp = (uint32_t)arg2 + 0xcu;
    *out_edx = in_edx;
    {
        pnx_callee_eax = arg1;
        t1 = ((uint32_t)free_NLG_Notify1_10316675(arg3, (*out_ebx), arg3, (*out_ebx), &pnx_callee_eax, &pnx_callee_ebx));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_103217f3:;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    *out_eax = eax;
    *out_edx = edx;
    t4 = XI_CALL_AT(-28, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_103217f7:;
    l_14.f_0 = (uintptr_t)(&l_4);
    if (arg3 != 0x100u)
    {
        ecx = arg3;
        esi = l_18.f_0;
        edi = l_1c.f_0;
    }
    else
    {
        esi = l_18.f_0;
        edi = l_1c.f_0;
    E_1032180a:;
        ecx = 2u;
    }
E_1032180f:;
    l_18.f_0 = ecx;
    *out_ebx = (uint32_t)arg2 + 0xcu;
    *out_ebp = (uint32_t)arg2 + 0xcu;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t6 = ((uint32_t)free_NLG_Notify1_10316675(ecx, (*out_ebx), ecx, (*out_ebx), &pnx_callee_eax, &pnx_callee_ebx));
    }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_10321815:;
    *out_ebx = l_c.f_0;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return eax;
}

#undef free_NLG_Notify1_10316675
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_CallSettingFrame_103217d0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) free_CallSettingFrame_103217d0(((a0) == 0x103217f3u ? 1u : (a0) == 0x103217f7u ? 2u : (a0) == 0x1032180au ? 3u : (a0) == 0x1032180fu ? 4u : (a0) == 0x10321815u ? 5u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
