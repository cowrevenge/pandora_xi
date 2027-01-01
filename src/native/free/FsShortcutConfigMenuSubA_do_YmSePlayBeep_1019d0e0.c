/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019d0e0 */
#define XI_TYPED
#include "FsShortcutConfigMenuSubA_do_YmSePlayBeep_1019d0e0.h"
#include "YmSePlayBeep_10037c50.h"

/* not converted yet: FsKeyboardConfigMenuInterfaceSubA_OnDrawCalc */
#ifdef XI_JUDGE32
#include "FsKeyboardConfigMenuInterfaceSubA_OnDrawCalc_1019c820.h"
#ifdef XI_STACK
#define FsKeyboardConfigMenuInterfaceSubA_OnDrawCalc(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(FsKeyboardConfigMenuInterfaceSubA_OnDrawCalc)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define FsKeyboardConfigMenuInterfaceSubA_OnDrawCalc(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(FsKeyboardConfigMenuInterfaceSubA_OnDrawCalc)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t FsKeyboardConfigMenuInterfaceSubA_OnDrawCalc(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define FsKeyboardConfigMenuInterfaceSubA_OnDrawCalc(sp, ...) (FsKeyboardConfigMenuInterfaceSubA_OnDrawCalc)(__VA_ARGS__)
#endif
void FsShortcutConfigMenuSubA_do_YmSePlayBeep(struct o_1019d0e0_0 *param_1, uintptr_t param_2, uint32_t in_ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_8;
#endif
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    if (param_1->f_28 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | param_1->f_28;
        edx = in_edx;
        goto L_1019d12b;
    }
    eax = (in_eax & 0xffffff00u) | param_1->f_28;
    if (((uint8_t)((uint32_t)eax)) < 2u)
    {
        goto L_1019d0ff;
    }
    if (((uint8_t)((uint32_t)eax)) > 0xbu)
    {
        goto L_1019d0ff;
    }
    ecx = (uintptr_t)param_1;
L_1019d0f2:;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t2 = (XI_AT(-8) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    param_1->f_28 = (uint8_t)0u;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_1019d0ff:;
    if ((((uint8_t)((uint32_t)eax)) - 0x47u) > 0xbu)
    {
        eax = ((uint8_t)((uint32_t)eax)) - 0x47u;
        goto L_1019d11b;
    }
    eax = ((uint8_t)((uint32_t)eax)) - 0x47u;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ecx = 0u;
            goto L_1019d0f2;
        case 3:
            ;
        case 7:
            goto L_1019d11b;
        default:
            XI_TRAP(0u, "switch");
    }
    {
        *out_eax = 0;
        return;
    }
L_1019d11b:;
    *out_edx = param_2;
    {
        l_8.f_0 = param_2;
        t4 = ((uint32_t)FsKeyboardConfigMenuInterfaceSubA_OnDrawCalc(-12, (uintptr_t)param_1, (uint32_t)eax, (*out_edx), out_ecx, out_edx));
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    param_1->f_28 = (uint8_t)0u;
L_1019d12b:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uint32_t)eax;
        return;
    }
}

#undef FsKeyboardConfigMenuInterfaceSubA_OnDrawCalc
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutConfigMenuSubA_do_YmSePlayBeep(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) FsShortcutConfigMenuSubA_do_YmSePlayBeep((struct o_1019d0e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
