/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010cb40 */
#define XI_TYPED
#include "FDtFileParser__parseTextVer1_1010cb40.h"
#include "GNString_Empty_101094d0.h"
#include "GNString_assign_substring_10109340.h"
#include "std_string_assign_cstr_101093b0.h"

/* not converted yet: FDtFileParser__parseLine */
#ifdef XI_JUDGE32
#include "FDtFileParser__parseLine_1010cc40.h"
#ifdef XI_STACK
#define FDtFileParser__parseLine(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, ...) ((uintptr_t)(uint32_t)(FDtFileParser__parseLine)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define FDtFileParser__parseLine(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, ...) ((uintptr_t)(uint32_t)(FDtFileParser__parseLine)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t FDtFileParser__parseLine(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define FDtFileParser__parseLine(sp, ...) (FDtFileParser__parseLine)(__VA_ARGS__)
#endif
uint32_t FDtFileParser__parseTextVer1(struct o_1010cb40_0 *arg1, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_1010cb40_v21 *esi;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (arg1->f_8dc == 0u)
    {
        eax = (in_eax & 0xffffff00u) | arg1->f_8dc;
        ecx = arg1->f_804;
        edx = (uintptr_t)(&arg1->f_4);
        loc_8 = (uintptr_t)(&arg1->f_4);
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | arg1->f_8dc;
        ecx = arg1->f_804;
        if (arg1->f_4 != 0xau)
        {
            edx = (uintptr_t)(&arg1->f_4);
            loc_8 = (uintptr_t)(&arg1->f_4);
        }
        else
        {
            arg1->f_8dc = (uint8_t)0u;
            ecx = (uint32_t)ecx - 1u;
            edx = (uintptr_t)(&arg1->p_5);
            loc_8 = (uintptr_t)(&arg1->p_5);
        }
    }
    if (((int32_t)ecx) <= 0)
    {
        goto L_1010cbab;
    }
L_1010cb86:;
    if (((int32_t)ecx) <= 0)
    {
        goto L_1010cb9e;
    }
    esi = ((struct o_1010cb40_v21 *)edx);
    edi = ecx;
L_1010cb8e:;
    if (esi->f_0 == 0xdu)
    {
        goto L_1010cbc8;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | esi->f_0;
    if (((uint8_t)eax) == 0xau)
    {
        goto L_1010cbc8;
    }
    if (((int32_t)((uint32_t)edi - 1u)) > 0)
    {
        esi = (esi + (1));
        edi = (uint32_t)edi - 1u;
        goto L_1010cb8e;
    }
L_1010cb9e:;
    *out_edx = edx;
    t5 = (XI_AT(-36) GNString_assign_substring((struct o_10109340_0 *)(&arg1->a_8e0[0]), (struct o_10001520_v178 *)edx, ecx, 0u, 0u, 0u, reg_ebp, reg_ebx, (*out_edx), 0u, 0u, 0u, in_zf, out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_1010cbab:;
    arg1->f_804 = 0u;
    arg1->f_818 = (uint16_t)2u;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1010cbc8:;
    if (esi->f_0 == 0xdu)
    {
        if (((int32_t)edi) <= 1)
        {
            goto L_1010cbdf;
        }
        if (esi[1].f_0 != 0xau)
        {
            goto L_1010cbdf;
        }
        esi->f_0 = (uint8_t)0u;
        esi = (esi + (1));
        edi = (uint32_t)edi - 1u;
    }
L_1010cbe6:;
    esi->f_0 = (uint8_t)0u;
    *out_edx = (uintptr_t)((struct o_1010cb40_v21 *)edx);
    (XI_AT(-32) std_string_assign_cstr((struct o_10109340_0 *)(&arg1->a_8e0[0]), loc_8, 0u, reg_eax, &pnx_callee_eax, out_edx));
    t1 = (*out_edx);
    arg1->f_8de = (uint16_t)((uint16_t)(arg1->f_8de + 1u));
    *out_edx = t1;
    t2 = FDtFileParser__parseLine(-32, 0x0u, (uintptr_t)arg1, (uintptr_t)(&arg1->a_8e0[0]), reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&arg1->a_8e0[0]));
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_1010cc32;
    }
    eax = t2;
    edx = t3;
    edi = (uint32_t)edi - 1u;
    loc_8 = (uintptr_t)((esi + (1)));
    esi = (esi + (1));
    t4 = (XI_AT(-32) GNString_Empty(0u, (uintptr_t)(&arg1->a_8e0[0]), 0u, eax, reg_edi, (*out_edx), reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((int32_t)edi) <= 0)
    {
        ecx = edi;
        edx = (uintptr_t)esi;
        goto L_1010cb9e;
    }
    eax = t4;
    ecx = edi;
    edx = (uintptr_t)esi;
    goto L_1010cb86;
L_1010cbdf:;
    arg1->f_8dc = (uint8_t)1u;
    goto L_1010cbe6;
L_1010cc32:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef FDtFileParser__parseLine

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtFileParser__parseTextVer1(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) FDtFileParser__parseTextVer1((struct o_1010cb40_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
