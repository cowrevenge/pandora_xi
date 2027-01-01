/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10223c90 */
#define XI_TYPED
#include "KaMenuAbilitySel_make_ability_index_10223c90.h"
#include "KaMenuAbilitySel_make_ability_index_inner_step_10223c30.h"
#include "known_abilities_bits_get_100e6020.h"
#include "player_can_use_item_gate_10097d50.h"

/* not converted yet: KaComMakeIndex */
#ifdef XI_JUDGE32
#include "KaComMakeIndex_1021e550.h"
#ifdef XI_STACK
#define KaComMakeIndex(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(KaComMakeIndex)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define KaComMakeIndex(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(KaComMakeIndex)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t KaComMakeIndex(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define KaComMakeIndex(sp, ...) (KaComMakeIndex)(__VA_ARGS__)
#endif
uintptr_t KaMenuAbilitySel_make_ability_index(uint32_t pnx_entry, uintptr_t self, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_n18596 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    uintptr_t l_18;
    struct o_10010020_4 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_n18596 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    void *t4;
    uintptr_t t5;
    uintptr_t t6;
    void *t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            self = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10223c9d;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_10223ca2;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10223cd2;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10223cdb;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10223ce4;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10223ce8;
        default:
            break;
    }
    l_4.f_0 = self;
    l_8.f_0 = in_esi;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (known_abilities_bits_get(&pnx_callee_eax), pnx_callee_eax);
    }
    if (t1 != 0)
    {
        eax = t1;
        goto L_10223ca2;
    }
    eax = t1;
E_10223c9d:;
    *out_esi = in_esi;
    return (uint32_t)eax & 0xffffff00u;
L_10223ca2:;
E_10223ca2:;
    l_c.f_0 = (uintptr_t)(((uint8_t *)((unsigned char *)&l_4.f_0 + 3)));
    l_10.f_0 = 0xb00u;
    t2 = ((struct o_10223c90_1 *)self)->f_1760;
    l_14.f_0 = t2;
    l_18 = self + 0x160u;
    l_1c.f_0 = self;
    l_20.f_0 = eax;
    *out_eax = eax;
    *out_edx = t2;
    t3 = KaComMakeIndex(-36, 0x0u, 0xb00u, (uintptr_t)(((uint8_t *)((unsigned char *)&l_4.f_0 + 3))), eax, self, self + 0x160u, 0u, (*out_eax), reg_ebp, self + 0x160u, reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, t2, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t4 = ((void *)(*out_ecx));
    t5 = (*out_edx);
    ((struct o_10223c90_1 *)self)->f_1760 = t3;
    if (((uint32_t)self >> 0x18u) != 0u)
    {
        eax = ((uint32_t)t3 & 0xffffff00u) | ((uint32_t)self >> 0x18u);
        goto L_10223ce8;
    }
    eax = ((uint32_t)t3 & 0xffffff00u) | ((uint32_t)self >> 0x18u);
    ecx = (uintptr_t)t4;
    edx = t5;
E_10223cd2:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t6 = player_can_use_item_gate();
    t7 = ((void *)(*out_ecx));
    t8 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        eax = t6;
        goto L_10223ce4;
    }
    eax = t6;
    ecx = (uintptr_t)t7;
    edx = t8;
E_10223cdb:;
    *out_esi = l_8.f_0;
    *out_edx = edx;
    return KaMenuAbilitySel_make_ability_index_inner_step((uintptr_t)((void *)ecx), eax);
L_10223ce4:;
E_10223ce4:;
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&l_4.f_0 + 3)));
L_10223ce8:;
E_10223ce8:;
    *out_esi = l_8.f_0;
    return eax;
}

#undef KaComMakeIndex
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySel_make_ability_index(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) KaMenuAbilitySel_make_ability_index(((a0) == 0x10223c9du ? 1u : (a0) == 0x10223ca2u ? 2u : (a0) == 0x10223cd2u ? 3u : (a0) == 0x10223cdbu ? 4u : (a0) == 0x10223ce4u ? 5u : (a0) == 0x10223ce8u ? 6u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
