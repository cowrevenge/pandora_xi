/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b5bc0 */
#define XI_TYPED
#include "FsTextInput_copyDecidedString_101b5bc0.h"
#include "FsPhraseConstructor_getIndexedStringLen_101ac200.h"
#include "FsTextInput_GetActiveBuffer_101ac1b0.h"
#include "TextInputFiles_Nop_101908d0.h"

uintptr_t FsTextInput_copyDecidedString(struct o_101b5bc0_0 *self, struct o_101b5bc0_1 *arg1, uint32_t in_df, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    struct o_10007ef0_v99 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    if (self->a_7e30[0].f_72d8 == 1u)
    {
        goto L_101b5c14;
    }
    *out_edx = in_edx;
    FsTextInput_GetActiveBuffer((uintptr_t)(&self->a_7e30[0]), &pnx_callee_eax);
    t1 = ((struct o_10007ef0_v99 *)pnx_callee_eax);
    t2 = (*out_edx);
    FsPhraseConstructor_getIndexedStringLen((struct o_101ac200_0 *)(&self->a_7e30[0]), &pnx_callee_eax);
    t3 = pnx_callee_eax;
    if (t3 == 0)
    {
        goto L_101b5c0a;
    }
    eax = t3;
    esi = (uintptr_t)t1;
    if (esi == 0)
    {
        goto L_101b5c0a;
    }
    edi = (uintptr_t)arg1;
    ecx = (uint32_t)eax >> 2u;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = ((struct o_100784a0_v136 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)eax & 3u;
    while (ecx)
    {
        ((struct o_100091b0_v1021 *)edi)->f_0_1 = (uint8_t)((struct o_10078260_v118 *)esi)->f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *(uint8_t *)((uintptr_t)arg1 + eax) = (uint8_t)0u;
    *out_edx = (uintptr_t)arg1;
    return eax;
L_101b5c0a:;
    arg1->f_0_1 = (uint8_t)0u;
    *out_edx = (uintptr_t)arg1;
    return 0u;
L_101b5c14:;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t4 = (TextInputFiles_Nop(), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return 0xffffffffu;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_copyDecidedString(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)FsTextInput_copyDecidedString((struct o_101b5bc0_0 *)(uintptr_t)(a0), (struct o_101b5bc0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
