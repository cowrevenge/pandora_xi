/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c4740 */
#define XI_TYPED
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "StAvatarInfo_SendBytePairKind2_10253690.h"
#include "XiErrDispose_100182e0.h"

/* not converted yet: TextInputFiles_SubmitFileNumKind1 */
#ifdef XI_JUDGE32
#include "TextInputFiles_SubmitFileNumKind1_101bf280.h"
#ifdef XI_STACK
#define TextInputFiles_SubmitFileNumKind1(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18) ((uintptr_t)(uint32_t)(TextInputFiles_SubmitFileNumKind1)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define TextInputFiles_SubmitFileNumKind1(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18) ((uintptr_t)(uint32_t)(TextInputFiles_SubmitFileNumKind1)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t TextInputFiles_SubmitFileNumKind1(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define TextInputFiles_SubmitFileNumKind1(sp, ...) (TextInputFiles_SubmitFileNumKind1)(__VA_ARGS__)
#endif
uintptr_t TextInputFiles_ForwardOrExit(uint32_t pnx_entry, struct o_101c4680_0 *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101c4761;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101c477d;
        default:
            break;
    }
    *out_eax = arg2;
    *out_edx = arg3;
    t1 = TextInputFiles_SubmitFileNumKind1(-24, (uintptr_t)self->f_4, arg4, arg1, arg2, arg3, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx);
    t2 = (*out_edx);
    if (((int32_t)t1) >= 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
    E_101c4761:;
        *out_edx = edx;
        (XI_AT(-16) StAvatarInfo_SendBytePairKind2((uint32_t)(((int32_t)arg1) >> 8u), arg1, (uint32_t)arg1 >> 8, out_edx));
        t3 = 0u;
        t4 = (*out_ecx);
        t5 = (*out_edx);
        *out_edx = t5;
        t6 = ((XI_AT(-20) XiErrDispose(0x7d3u, reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t7 = (*out_edx);
        eax = 0xffffffffu;
        edx = t7;
    }
E_101c477d:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef TextInputFiles_SubmitFileNumKind1
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_ForwardOrExit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) TextInputFiles_ForwardOrExit(((a0) == 0x101c4761u ? 1u : (a0) == 0x101c477du ? 2u : 0u), (struct o_101c4680_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
