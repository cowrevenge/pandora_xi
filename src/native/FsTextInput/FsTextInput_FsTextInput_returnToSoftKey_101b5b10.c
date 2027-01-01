/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b5b10 */
#define XI_TYPED
#include "FsTextInput_FsTextInput_returnToSoftKey_101b5b10.h"
#include "FsSkb_openSoftKeyboard_101aeb30.h"

/* not converted yet: FsCSKLogic_openCSK */
#ifdef XI_JUDGE32
#include "FsCSKLogic_openCSK_10190980.h"
#ifdef XI_STACK
#define FsCSKLogic_openCSK(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) (FsCSKLogic_openCSK)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
#define FsCSKLogic_openCSK(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) (FsCSKLogic_openCSK)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#endif
#else
extern void FsCSKLogic_openCSK(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsCSKLogic_openCSK(sp, ...) (FsCSKLogic_openCSK)(__VA_ARGS__)
#endif
uintptr_t FsTextInput_FsTextInput_returnToSoftKey(uint32_t pnx_entry, struct o_101b5b10_1 *self, uintptr_t in_edx, uintptr_t in_esi, struct o_101b5b10_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_8;
    struct o_10026c70_v26 *t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            loc_8 = l_8;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101b5b23;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            loc_8 = l_8;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101b5b2c;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            loc_8 = l_8;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101b5b40;
        default:
            break;
    }
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-4, (uintptr_t)t1->f_44, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (uint32_t)(*out_ecx);
    t4 = (*out_edx);
    if (self->f_f0ec != 0u)
    {
        eax = t2;
        edx = t4;
        loc_8 = t2;
        goto L_101b5b40;
    }
    eax = t2;
    edx = t4;
    loc_8 = t2;
E_101b5b23:;
    if (self->f_f0f4 != 1u)
    {
        goto L_101b5b40;
    }
E_101b5b2c:;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (FsCSKLogic_openCSK(-12, (uintptr_t)g_1066269c, loc_8, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t6 = (*out_edx);
    self->f_f100 = (uint8_t)1u;
    *out_esi = in_esi;
    *out_edx = t6;
    return t5;
L_101b5b40:;
E_101b5b40:;
    *out_eax = eax;
    *out_edx = edx;
    t7 = (XI_AT(-12) FsSkb_openSoftKeyboard((struct o_10096c90_v947 *)g_10662dac, loc_8, reg_ebx, reg_edi, (*out_esi), 0u));
    t8 = (*out_edx);
    self->f_f100 = (uint8_t)1u;
    *out_esi = in_esi;
    *out_edx = t8;
    return t7;
}

#undef FsCSKLogic_openCSK
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_FsTextInput_returnToSoftKey(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) FsTextInput_FsTextInput_returnToSoftKey(((a0) == 0x101b5b23u ? 1u : (a0) == 0x101b5b2cu ? 2u : (a0) == 0x101b5b40u ? 3u : 0u), (struct o_101b5b10_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_101b5b10_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
