/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a5da0 */
#define XI_TYPED
#include "FsMacroEditMenu__updateCurrent_101a5da0.h"
#include "FsMacroContainer_FsMacroContainer_setLine_101a1b90.h"
#include "FsMacroContainer_FsMacroContainer_setName_101a1c00.h"
#include "FsMacroEditOne_get_active_modifier_key_101a44b0.h"

/* not converted yet: XiTextInputContext_getString */
#ifdef XI_JUDGE32
#include "XiTextInputContext_getString_101c5e50.h"
#ifdef XI_STACK
#define XiTextInputContext_getString(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(XiTextInputContext_getString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define XiTextInputContext_getString(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(XiTextInputContext_getString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t XiTextInputContext_getString(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiTextInputContext_getString(sp, ...) (XiTextInputContext_getString)(__VA_ARGS__)
#endif
void FsMacroEditMenu__updateCurrent(uint32_t pnx_entry, struct o_101a5da0_1 *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, struct o_101a6350_18 **machine_ebx, uintptr_t machine_edi, struct o_101a5da0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1012d7f0_v6 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_1012d7f0_v6 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5dba;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5dc9;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5dd3;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5dd8;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5de1;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5dec;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101a5df5;
        default:
            break;
    }
E_101a5da0:;
    *out_edx = (-(((uint8_t)(self->f_18->f_c - 1u)) != 0u)) & 0xau;
    t1 = self->f_18->f_c;
    t2 = (FsMacroEditOne_get_active_modifier_key((struct o_101a4480_0 *)self->f_18, out_eax), 0u);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_101a5dba:;
    *out_edx = edx;
    t4 = ((struct o_1012d7f0_v6 *)XiTextInputContext_getString(-24, self->f_44, 0u, 0u, eax, (*out_edx), out_eax, out_edx));
    t5 = (*out_edx);
    ebp = (uint32_t)edx + ((uint32_t)((int8_t)eax));
    eax = (uintptr_t)t4;
    edx = t5;
E_101a5dc9:;
    *out_eax = (uintptr_t)((struct o_1012d7f0_v6 *)eax);
    *out_edx = edx;
    t6 = FsMacroContainer_FsMacroContainer_setName((struct o_101a1b90_0 *)self->f_14, ebp, ((struct o_1012d7f0_v6 *)eax), out_edx);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_101a5dd3:;
    ebx = (uintptr_t)(&self->a_2c[0]);
    edi = 0u;
L_101a5dd8:;
E_101a5dd8:;
    *out_edx = edx;
    t8 = ((struct o_1012d7f0_v6 *)XiTextInputContext_getString(-24, ((struct o_101a5da0_v63 *)ebx)->f_0, 0u, 0u, eax, (*out_edx), out_eax, out_edx));
    t9 = (*out_edx);
    eax = (uintptr_t)t8;
    edx = t9;
E_101a5de1:;
    *out_eax = eax;
    *out_edx = edx;
    t10 = FsMacroContainer_FsMacroContainer_setLine((struct o_101a1b90_0 *)self->f_14, ebp, edi, eax, out_edx);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_101a5dec:;
    if (((int32_t)((uint32_t)edi + 1u)) < 6)
    {
        ebx = (uint32_t)ebx + 4u;
        edi = (uint32_t)edi + 1u;
        goto L_101a5dd8;
    }
E_101a5df5:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef XiTextInputContext_getString
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditMenu__updateCurrent(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) FsMacroEditMenu__updateCurrent(((a0) == 0x101a5dbau ? 1u : (a0) == 0x101a5dc9u ? 2u : (a0) == 0x101a5dd3u ? 3u : (a0) == 0x101a5dd8u ? 4u : (a0) == 0x101a5de1u ? 5u : (a0) == 0x101a5decu ? 6u : (a0) == 0x101a5df5u ? 7u : 0u), (struct o_101a5da0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_101a6350_18 **)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_101a5da0_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
