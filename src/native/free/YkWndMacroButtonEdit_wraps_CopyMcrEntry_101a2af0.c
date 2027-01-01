/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2af0 */
#define XI_TYPED
#include "YkWndMacroButtonEdit_wraps_CopyMcrEntry_101a2af0.h"

/* not converted yet: TextInputFiles_CopyMcrEntry */
#ifdef XI_JUDGE32
#include "TextInputFiles_CopyMcrEntry_101a1740.h"
#define TextInputFiles_CopyMcrEntry(a0, a1, a2, a3) (TextInputFiles_CopyMcrEntry)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void TextInputFiles_CopyMcrEntry(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: YkWndMacroButtonEdit_wraps_CopyMcrEntry_inner_step */
#ifdef XI_JUDGE32
#include "YkWndMacroButtonEdit_wraps_CopyMcrEntry_inner_step_101a1810.h"
#define YkWndMacroButtonEdit_wraps_CopyMcrEntry_inner_step(a0, a1) ((uintptr_t)(uint32_t)(YkWndMacroButtonEdit_wraps_CopyMcrEntry_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t YkWndMacroButtonEdit_wraps_CopyMcrEntry_inner_step(uintptr_t, uintptr_t);
#endif
uint32_t YkWndMacroButtonEdit_wraps_CopyMcrEntry(struct o_101a2af0_0 *self, uintptr_t arg1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (((int32_t)arg1) < 0)
    {
        eax = arg1;
        goto L_101a2b2f;
    }
    if (((int32_t)arg1) >= 20)
    {
        eax = arg1;
        goto L_101a2b2f;
    }
    t1 = (uintptr_t)(&self->a_4[(int32_t)((uint32_t)arg1)]);
    *out_edx = t1;
    t2 = YkWndMacroButtonEdit_wraps_CopyMcrEntry_inner_step(t1, arg1);
    t3 = (*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        eax = t2;
        goto L_101a2b2f;
    }
    eax = t2;
    edx = t3;
    *out_eax = eax;
    t4 = (TextInputFiles_CopyMcrEntry((uintptr_t)(&self->a_4[22].p_124), edx, (uintptr_t)(&self->a_4[22].p_124), out_eax), (*out_eax));
    self->f_235c = (uint8_t)1u;
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
L_101a2b2f:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef TextInputFiles_CopyMcrEntry
#undef YkWndMacroButtonEdit_wraps_CopyMcrEntry_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMacroButtonEdit_wraps_CopyMcrEntry(a0, a1, a2, a3, a4) YkWndMacroButtonEdit_wraps_CopyMcrEntry((struct o_101a2af0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
