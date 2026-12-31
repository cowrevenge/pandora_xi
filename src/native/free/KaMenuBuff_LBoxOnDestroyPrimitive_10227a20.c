/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227a20 */
#define XI_TYPED
#include "KaMenuBuff_LBoxOnDestroyPrimitive_10227a20.h"
#include "KaMenuBuff_KaMenuBuff_clear_member_for_LBoxOnDestroyPrimitive_10227910.h"

/* not converted yet: KaListBox_dtor */
#ifdef XI_JUDGE32
#include "KaListBox_dtor_102270b0.h"
#define KaListBox_dtor(a0, a1, a2, a3, a4) (KaListBox_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void KaListBox_dtor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper */
#ifdef XI_JUDGE32
#include "KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper_102270e0.h"
#define KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper(a0, a1) (KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper(uintptr_t, uintptr_t *);
#endif
void KaMenuBuff_LBoxOnDestroyPrimitive(struct o_10227a20_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    struct o_10227a20_4 *ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    struct o_10227970_v2 *t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    struct o_10227a20_4 *t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_eax = (uintptr_t)g_106671bc->f_0;
    *out_edx = in_edx;
    t1 = g_106671bc->f_0;
    t2 = XI_CALL_AT(0, (uintptr_t)t1->a_0[0].f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)g_106671bc);
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
    esi = (uintptr_t)(&self->a_68[0]);
    edi = 0x20u;
L_10227a38:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = (KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper((uintptr_t)((struct o_102278b0_v9 *)esi), out_eax), (uint32_t)(*out_eax));
    t5 = ((struct o_10227a20_4 *)(*out_ecx));
    t6 = (uint32_t)(*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        edx = t6;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        *out_eax = eax;
        t7 = (KaListBox_dtor((uintptr_t)ecx, eax, out_ecx, out_edx, &pnx_callee_esi), 0u);
        t8 = (uint32_t)(*out_edx);
        eax = t7;
        edx = t8;
    }
    if (edi != 1u)
    {
        esi = (uintptr_t)((((struct o_102278b0_v9 *)esi) + (1)));
        edi = edi - 1u;
        goto L_10227a38;
    }
    *out_edx = edx;
    KaMenuBuff_KaMenuBuff_clear_member_for_LBoxOnDestroyPrimitive((struct o_10227910_0 *)self);
    return;
}

#undef KaListBox_dtor
#undef KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuBuff_LBoxOnDestroyPrimitive(a0, a1, a2, a3, a4, a5) (XI_SP(a2) KaMenuBuff_LBoxOnDestroyPrimitive((struct o_10227a20_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
