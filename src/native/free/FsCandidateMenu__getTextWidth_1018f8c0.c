/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018f8c0 */
#define XI_TYPED
#include "FsCandidateMenu__getTextWidth_1018f8c0.h"

/* not converted yet: font_usgaiji_shape_find */
#ifdef XI_JUDGE32
#include "font_usgaiji_shape_find_1011cec0.h"
#ifdef XI_STACK
#define font_usgaiji_shape_find(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(font_usgaiji_shape_find)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define font_usgaiji_shape_find(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(font_usgaiji_shape_find)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t font_usgaiji_shape_find(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define font_usgaiji_shape_find(sp, ...) (font_usgaiji_shape_find)(__VA_ARGS__)
#endif
uintptr_t FsCandidateMenu__getTextWidth(uintptr_t self, struct o_1011cf70_4 *arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (arg1->a_0[0] == 0u)
    {
        ebx = 0u;
        goto L_1018f915;
    }
    eax = in_eax;
    ecx = self;
    edx = in_edx;
    ebx = 0u;
    esi = 0u;
L_1018f8d0:;
    if (arg1->a_0[(int32_t)((uint32_t)esi)] < 0x80u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg1->a_0[(int32_t)((uint32_t)esi)];
        goto L_1018f8db;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | arg1->a_0[(int32_t)((uint32_t)esi)];
    if (((uint8_t)eax) <= 0x9fu)
    {
        goto L_1018f8e7;
    }
L_1018f8db:;
    if (((uint8_t)eax) < 0xe0u)
    {
        goto L_1018f8e3;
    }
    if (((uint8_t)eax) <= 0xffu)
    {
        goto L_1018f8e7;
    }
L_1018f8e3:;
    if (((uint8_t)eax) != 0x7fu)
    {
        goto L_1018f8fb;
    }
L_1018f8e7:;
    if (((uint8_t)eax) != 0x7fu)
    {
        ebx = ebx + 0xeu;
    }
    if (arg1->a_1[(int32_t)((uint32_t)esi)] == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg1->a_1[(int32_t)((uint32_t)esi)];
        goto L_1018f90e;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | arg1->a_1[(int32_t)((uint32_t)esi)];
    esi = (uint32_t)esi + 2u;
L_1018f90f:;
    if (arg1->a_0[(int32_t)((uint32_t)esi)] != 0u)
    {
        goto L_1018f8d0;
    }
L_1018f915:;
    return ebx;
L_1018f8fb:;
    if (((uint8_t)eax) != 6u)
    {
        t1 = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)eax)));
        *out_ecx = ecx;
        *out_edx = edx;
        t2 = font_usgaiji_shape_find(-8, t1, ecx, esi, &pnx_callee_eax, out_edx, &pnx_callee_esi);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
        ebx = ebx + (uint32_t)t2;
    }
L_1018f90e:;
    esi = (uint32_t)esi + 1u;
    goto L_1018f90f;
    return eax;
}

#undef font_usgaiji_shape_find

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCandidateMenu__getTextWidth(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) FsCandidateMenu__getTextWidth((uintptr_t)(uintptr_t)(a0), (struct o_1011cf70_4 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
