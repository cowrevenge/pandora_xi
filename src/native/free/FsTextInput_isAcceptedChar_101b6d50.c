/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b6d50 */
#define XI_TYPED
#include "FsTextInput_isAcceptedChar_101b6d50.h"
#include "IsAsciiChar_1011d8b0.h"

/* not converted yet: fn_1031471e */
#ifdef XI_JUDGE32
#include "fn_1031471e_1031471e.h"
#ifdef XI_STACK
#define fn_1031471e(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(fn_1031471e)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4)))
#else
#define fn_1031471e(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(fn_1031471e)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t fn_1031471e(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define fn_1031471e(sp, ...) (fn_1031471e)(__VA_ARGS__)
#endif
/* not converted yet: fn_1031479c */
#ifdef XI_JUDGE32
#include "fn_1031479c_1031479c.h"
#ifdef XI_STACK
#define fn_1031479c(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(fn_1031479c)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4)))
#else
#define fn_1031479c(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(fn_1031479c)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t fn_1031479c(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define fn_1031479c(sp, ...) (fn_1031479c)(__VA_ARGS__)
#endif
/* not converted yet: fn_10314841 */
#ifdef XI_JUDGE32
#include "fn_10314841_10314841.h"
#ifdef XI_STACK
#define fn_10314841(sp, a0, a1) ((uintptr_t)(uint32_t)(fn_10314841)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define fn_10314841(sp, a0, a1) ((uintptr_t)(uint32_t)(fn_10314841)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t fn_10314841(uintptr_t, uintptr_t);
#define fn_10314841(sp, ...) (fn_10314841)(__VA_ARGS__)
#endif
uint32_t FsTextInput_isAcceptedChar(struct o_101b6d50_0 *self, uintptr_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (self->f_f110 != 5u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_101b6d87;
    }
    if (arg2 == 2u)
    {
        eax = in_eax;
        goto L_101b6e27;
    }
    *out_eax = (uint16_t)arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = IsAsciiChar((uint16_t)arg1);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        goto L_101b6e27;
    }
    ecx = t2;
    edx = t3;
L_101b6d87:;
    if (self->f_f110 != 4u)
    {
        eax = self->f_f110;
        goto L_101b6da1;
    }
    eax = self->f_f110;
    if (arg2 != 1u)
    {
        goto L_101b6da1;
    }
    if (((uint16_t)arg1) >= 0x20u)
    {
        goto L_101b6e27;
    }
L_101b6da1:;
    if (eax != 3u)
    {
        goto L_101b6dc0;
    }
    if (arg2 != 1u)
    {
        goto L_101b6dc0;
    }
    *out_eax = eax;
    *out_edx = edx;
    t4 = ((uint32_t)fn_10314841(-20, (uint16_t)arg1, (uint16_t)arg1));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0u)
    {
        eax = t4;
        goto L_101b6e27;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
L_101b6dc0:;
    if (self->f_f110 != 2u)
    {
        goto L_101b6de3;
    }
    if (arg2 != 1u)
    {
        goto L_101b6de3;
    }
    *out_eax = eax;
    *out_edx = (uint16_t)arg1;
    t7 = ((uint32_t)fn_10314841(-20, ecx, (uint16_t)arg1));
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    if (t7 != 0u)
    {
        eax = t7;
        goto L_101b6e27;
    }
    ecx = t8;
    edx = t9;
L_101b6de3:;
    if (self->f_f110 != 0u)
    {
        eax = self->f_f110;
        goto L_101b6e06;
    }
    eax = self->f_f110;
    if (arg2 != 1u)
    {
        goto L_101b6e06;
    }
    *out_eax = (uint16_t)arg1;
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = ((uint32_t)fn_1031471e(-20, (*out_ecx), (uint16_t)arg1, edx, out_edx));
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    if (t10 != 0u)
    {
        eax = t10;
        goto L_101b6e27;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
L_101b6e06:;
    if (self->f_f110 != 1u)
    {
        goto L_101b6e2f;
    }
    if (arg2 != 1u)
    {
        goto L_101b6e2f;
    }
    *out_eax = eax;
    t13 = ((uint32_t)fn_1031479c(-20, ecx, (uint16_t)arg1, edx, out_edx));
    if (t13 == 0u)
    {
        eax = t13;
        goto L_101b6e2f;
    }
    eax = t13;
L_101b6e27:;
    return (eax & 0xffffff00u) | 1u;
L_101b6e2f:;
    return eax & 0xffffff00u;
    return eax;
}

#undef fn_1031471e
#undef fn_1031479c
#undef fn_10314841

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_isAcceptedChar(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) FsTextInput_isAcceptedChar((struct o_101b6d50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
