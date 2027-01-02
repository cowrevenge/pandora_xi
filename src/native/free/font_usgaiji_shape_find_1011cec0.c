/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011cec0 */
#define XI_TYPED
#include "font_usgaiji_shape_find_1011cec0.h"
#include "ShapeMng_FindShape_10120450.h"
#include "Sjis_ToJisIndex_1011c940.h"

uintptr_t font_usgaiji_shape_find(uintptr_t arg1, uintptr_t in_ecx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint8_t *)(uintptr_t)(xi_my + (-16)))
#define l_f (*(uint8_t *)(uintptr_t)(xi_my + (-15)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    uint8_t l_10;
    uint8_t l_f;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = in_ecx;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t2;
    struct o_n22168 **t3;
    uintptr_t t4;
    l_14.f_0 = in_esi;
    if (((uint16_t)arg1) >= 0x20u)
    {
        goto L_1011ced5;
    }
    return 0u;
L_1011ced5:;
    if (((uint16_t)arg1) >= 0x7fu)
    {
        goto L_1011ceec;
    }
    return (uint32_t)((int8_t)g_1036c408[(uint16_t)arg1]);
L_1011ceec:;
    l_18.f_0 = (uintptr_t)(&l_10);
    l_10 = (uint8_t)((uint8_t)((uint32_t)arg1 >> 8u));
    l_f = (uint8_t)((uint8_t)arg1);
    *out_eax = arg1;
    *out_edx = (uintptr_t)(&l_10);
    t1 = Sjis_ToJisIndex(0u, (struct o_1000de20_2 *)(&l_10), (*out_eax), reg_ecx, out_edx);
    t2 = (*out_edx);
    if (((uint32_t)((int16_t)t1)) < 0x2115u)
    {
        edx = t2;
        esi = (uint32_t)((int16_t)t1);
        goto L_1011cf4d;
    }
    edx = t2;
    esi = (uint32_t)((int16_t)t1);
    if (esi > 0x2143u)
    {
        goto L_1011cf4d;
    }
    if (g_10621934 != 0)
    {
        eax = g_10621934;
    }
    else
    {
        eax = g_10621934;
        l_18.f_0 = (uintptr_t)(&g_1036c98c);
        *out_eax = eax;
        *out_edx = edx;
        t3 = ((struct o_n22168 **)(XI_AT(-28) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1036c98c), (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        t4 = (*out_edx);
        g_10621934 = (uintptr_t)t3;
        eax = (uintptr_t)t3;
        edx = t4;
    }
    *out_esi = l_14.f_0;
    *out_edx = edx;
    return ((uint32_t)((int16_t)(*(uint16_t *)XI_NARROW((intptr_t)(int32_t)(*(uint32_t *)((unsigned char *)(*((struct o_n22168 **)eax)) - 33876 + ((int32_t)esi) * 4)) + 34)))) - ((uint32_t)((int16_t)(*(uint16_t *)XI_NARROW((intptr_t)(int32_t)(*(uint32_t *)((unsigned char *)(*((struct o_n22168 **)eax)) - 33876 + ((int32_t)esi) * 4)) + 32))));
L_1011cf4d:;
    if (esi >= 0x440u)
    {
        goto L_1011cf61;
    }
    *out_esi = l_14.f_0;
    *out_edx = edx;
    return (uint32_t)((int8_t)g_1036c428[(int32_t)esi]);
L_1011cf61:;
    *out_esi = l_14.f_0;
    *out_edx = edx;
    return 0xeu;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_f

/* the judge's shim includes this file and calls it with 32-bit words */
#define font_usgaiji_shape_find(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) font_usgaiji_shape_find((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
