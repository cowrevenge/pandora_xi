/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227af0 */
#define XI_TYPED
#include "KaMenuBuff_do_dtor_10227af0.h"
#include "KaMenuBuff_LBoxOnDrawCalc_get_member_helper_10227110.h"
#include "MenuPanels_do_dtor_102272b0.h"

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
uintptr_t KaMenuBuff_do_dtor(struct o_10227af0_0 *self, uintptr_t arg1, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t t1;
    struct o_102277e0_v23 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_10227af0_6 *t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->f_64 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_64;
        goto L_10227b11;
    }
    eax = (in_eax & 0xffffff00u) | self->f_64;
    return 0xffffffffu;
L_10227b11:;
    ecx = (uintptr_t)(&self->a_68[0]);
    edx = in_edx;
    ebx = 0xffffffffu;
    esi = 0u;
L_10227b1d:;
    *out_eax = eax;
    *out_edx = edx;
    t1 = (KaMenuBuff_LBoxOnDrawCalc_get_member_helper((struct o_10227110_0 *)((struct o_10227af0_v5 *)ecx), out_eax), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((int32_t)t1) >= 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_10227b2f;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if (ebx == 0xffffffffu)
    {
        ebx = esi;
    }
L_10227b38:;
    if (((int32_t)((uint32_t)esi + 1u)) < 32)
    {
        ecx = (uint32_t)ecx + 0x10u;
        esi = (uint32_t)esi + 1u;
        goto L_10227b1d;
    }
    ecx = (uint32_t)ecx + 0x10u;
    loc_4 = 0xffffffffu;
L_10227b72:;
    if (ebx != 0xffffffffu)
    {
        goto L_10227bae;
    }
    eax = 0u;
L_10227b79:;
    if (self->a_268[(int32_t)((uint32_t)eax)] == 0u)
    {
        goto L_10227b96;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | self->a_268[(int32_t)((uint32_t)eax)];
    if (((int32_t)((uint32_t)eax + 1u)) < 32)
    {
        eax = (uint32_t)eax + 1u;
        goto L_10227b79;
    }
    return loc_4;
L_10227b2f:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = (KaMenuBuff_LBoxOnDrawCalc_get_member_helper((struct o_10227110_0 *)ecx, out_eax), (*out_eax));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == arg1)
    {
        edx = t6;
        goto L_10227b43;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    goto L_10227b38;
L_10227b43:;
    *out_eax = (uint32_t)esi << 4u;
    *out_edx = edx;
    t7 = (KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper((uintptr_t)(&self->a_68[(int32_t)((uint32_t)esi)]), out_eax), (uint32_t)(*out_eax));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 != 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_10227b6a;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t10 = *((struct o_102277e0_v23 **)&g_106671a4.a_c[0].f_4);
    t11 = (XI_AT(-32) MenuPanels_do_dtor((struct o_102272b0_0 *)t10, (struct o_102272b0_1 *)ecx, arg1, 0u, ebx, 0u, edx, esi, out_eax, out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (((int32_t)t11) > 0)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        goto L_10227b6a;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    ebx = esi;
    loc_4 = 0xffffffffu;
    goto L_10227b72;
L_10227b6a:;
    if (((int32_t)esi) >= 0)
    {
        loc_4 = esi;
        goto L_10227bda;
    }
    loc_4 = esi;
    goto L_10227b72;
L_10227b96:;
    (KaListBox_dtor((uintptr_t)(&self->a_68[(int32_t)((uint32_t)eax)]), eax, out_ecx, out_edx, &pnx_callee_esi), 0u);
    return loc_4;
L_10227bae:;
    t14 = &self->a_68[(int32_t)((uint32_t)ebx)];
    *out_eax = eax;
    t15 = (XI_AT(-32) MenuPanels_do_dtor((struct o_102272b0_0 *)(*((struct o_102277e0_v23 **)&g_106671a4.a_c[0].f_4)), (struct o_102272b0_1 *)t14, arg1, 0u, ebx, 0u, edx, esi, out_eax, out_edx));
    if (((int32_t)t15) <= 0)
    {
        goto L_10227be2;
    }
    self->a_268[(int32_t)((uint32_t)ebx)] = (uint8_t)1u;
    return ebx;
L_10227bda:;
    self->a_268[(int32_t)((uint32_t)esi)] = (uint8_t)1u;
L_10227be2:;
    return loc_4;
    return eax;
}

#undef KaListBox_dtor
#undef KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuBuff_do_dtor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) KaMenuBuff_do_dtor((struct o_10227af0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
