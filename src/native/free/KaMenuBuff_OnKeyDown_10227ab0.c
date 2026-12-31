/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227ab0 */
#define XI_TYPED
#include "KaMenuBuff_OnKeyDown_10227ab0.h"
#include "KaMenuBuff_CancelMagic_10227eb0.h"

/* not converted yet: KaListBox_OnKeyDown */
#ifdef XI_JUDGE32
#include "KaListBox_OnKeyDown_10222150.h"
#ifdef XI_STACK
#define KaListBox_OnKeyDown(sp, a0, a1, a2, a3, a5, a6, a7) (KaListBox_OnKeyDown)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define KaListBox_OnKeyDown(sp, a0, a1, a2, a3, a5, a6, a7) (KaListBox_OnKeyDown)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void KaListBox_OnKeyDown(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define KaListBox_OnKeyDown(sp, ...) (KaListBox_OnKeyDown)(__VA_ARGS__)
#endif
uint32_t KaMenuBuff_OnKeyDown(struct o_10227ab0_0 *self, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (((uint32_t)((int16_t)arg_0x4)) == 5u)
    {
        edx = arg_0x4;
        goto L_10227ad0;
    }
    eax = ((uint32_t)((int16_t)arg_0x4)) - 5u;
    edx = arg_0x4;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_10227ae1;
    }
    t1 = (uint32_t)arg_0x8;
    arg_0x4 = edx;
    arg_0x8 = t1;
    *out_edx = edx;
    KaListBox_OnKeyDown(0, (uintptr_t)self, arg_0x4, arg_0x8, edx, out_eax, &pnx_callee_ecx, out_edx);
    return (uint32_t)(*out_eax);
L_10227ad0:;
    if (self->f_40 == 0u)
    {
        eax = self->f_40;
    }
    else
    {
        eax = self->f_40;
        if (((int32_t)self->f_30) < ((int32_t)eax))
        {
            *out_eax = eax;
            t2 = (uint32_t)((uint32_t)((XI_AT(-4) KaMenuBuff_CancelMagic((struct o_10227eb0_0 *)self, eax, out_edx)), 0u));
            t3 = (uint32_t)(*out_edx);
            eax = t2;
            edx = t3;
        }
    }
L_10227ae1:;
    *out_edx = edx;
    return eax;
}

#undef KaListBox_OnKeyDown

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuBuff_OnKeyDown(a0, a1, a2, a3, a4, a5) (XI_SP(a1) KaMenuBuff_OnKeyDown((struct o_10227ab0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
