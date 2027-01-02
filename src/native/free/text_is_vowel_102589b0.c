/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102589b0 */
#define XI_TYPED
#include "text_is_vowel_102589b0.h"
#include "char_is_double_byte_lead_1011da80.h"

uintptr_t text_is_vowel(void *self, struct o_102589b0_1 *arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint8_t *esi;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    if (g_10389ec0 == 0u)
    {
        edx = in_edx;
        goto L_10258a00;
    }
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = &g_10389ec0;
    edi = (uintptr_t)(&g_10389ec1);
L_102589ca:;
    *out_ecx = ecx;
    *out_edx = edx;
    t1 = (char_is_double_byte_lead((uintptr_t)esi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    if (t1 != 1u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_102589e4;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if (arg1->f_0_1 == (*esi))
    {
        goto L_10258a06;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | (*esi);
    esi = esi + (1);
    edi = (uintptr_t)(((uint8_t *)edi) + (1));
L_102589fb:;
    if ((*esi) != 0u)
    {
        goto L_102589ca;
    }
L_10258a00:;
    *out_edx = edx;
    return 0u;
L_102589e4:;
    if (arg1->f_0_1 != (*esi))
    {
        ecx = (((uint32_t)ecx) & 0xffffff00u) | arg1->f_0_1;
        goto L_102589f5;
    }
    eax = (eax & 0xffffff00u) | (*esi);
    ecx = (((uint32_t)ecx) & 0xffffff00u) | arg1->f_0_1;
    if (arg1->f_1_1 == (*((uint8_t *)edi)))
    {
        edx = ((uint32_t)edx & 0xffffff00u) | arg1->f_1_1;
        goto L_10258a06;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | arg1->f_1_1;
L_102589f5:;
    esi = esi + (2);
    edi = (uintptr_t)(((uint8_t *)edi) + (2));
    goto L_102589fb;
L_10258a06:;
    *out_edx = edx;
    return 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define text_is_vowel(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)text_is_vowel((void *)(uintptr_t)(a0), (struct o_102589b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
