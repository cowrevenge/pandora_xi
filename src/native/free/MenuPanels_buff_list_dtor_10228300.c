/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10228300 */
#define XI_TYPED
#include "MenuPanels_buff_list_dtor_10228300.h"

/* not converted yet: KaListBox_dtor */
#ifdef XI_JUDGE32
#include "KaListBox_dtor_102270b0.h"
#define KaListBox_dtor(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(KaListBox_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t KaListBox_dtor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper */
#ifdef XI_JUDGE32
#include "KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper_102270e0.h"
#define KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper(a0, a1) (KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper(uintptr_t, uintptr_t *);
#endif
uint32_t MenuPanels_buff_list_dtor(struct o_10228300_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    struct o_10227a20_4 *ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    struct o_10227a20_4 *t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    edx = in_edx;
    esi = (uintptr_t)(&self->a_8[0]);
    edi = 0x20u;
L_1022830d:;
    *out_edx = edx;
    t1 = (KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper((uintptr_t)((struct o_102278b0_v18 *)esi), out_eax), (uint32_t)(*out_eax));
    t2 = ((struct o_10227a20_4 *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = (uint32_t)t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = (uint32_t)t3;
        *out_eax = eax;
        t4 = (KaListBox_dtor((uintptr_t)ecx, eax, out_ecx, out_edx, &pnx_callee_esi), 0u);
        t5 = (uint32_t)(*out_edx);
        eax = t4;
        edx = t5;
    }
    if (edi != 1u)
    {
        esi = (uintptr_t)((((struct o_102278b0_v18 *)esi) + (1)));
        edi = edi - 1u;
        goto L_1022830d;
    }
    self->f_4 = (uint8_t)0u;
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef KaListBox_dtor
#undef KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_buff_list_dtor(a0, a1, a2, a3, a4, a5) MenuPanels_buff_list_dtor((struct o_10228300_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
