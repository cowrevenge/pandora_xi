/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4030 */
#define XI_TYPED
#include "TextInputFiles_CloseInlineMenusKeepIme_101b4030.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsTextInput_closeTextInput_101b5a80.h"

uintptr_t TextInputFiles_CloseInlineMenusKeepIme(uint32_t pnx_entry, struct o_101b4030_1 *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, struct o_101b4030_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint32_t l_8;
    struct o_10001520_v178 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_101b4046;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b404e;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b4060;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b4064;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b406c;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b4073;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b407c;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b4086;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b408d;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b409c;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b40ab;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b40b2;
        default:
            break;
    }
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    t1 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_18.f_0 = t1;
    *out_eax = g_103d3c64;
    *out_ecx = t1;
    *out_edx = in_edx;
    t2 = g_103d3c64;
    t3 = XI_CALL_AT(-20, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_101b4046:;
    l_18.f_0 = eax;
    *out_eax = eax;
    *out_ecx = ecx;
    t6 = XI_CALL_AT(-20, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
    t7 = (*out_ecx);
    ecx = t7;
    edi = eax;
    eax = t6;
E_101b404e:;
    l_18.f_0 = (uintptr_t)(&l_8);
    l_1c.f_0 = (uintptr_t)(&l_4);
    l_20.f_0 = edi;
    *out_eax = (uintptr_t)(&l_4);
    *out_edx = (uintptr_t)(&l_8);
    t8 = XI_CALL_AT(-20, (uintptr_t)c_102bc882, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)edi, (uintptr_t)(&l_4), (uintptr_t)(&l_8));
    t9 = (*out_edx);
    edx = t9;
    ebp = eax;
    eax = t8;
E_101b4060:;
    if (ebp == 0)
    {
        goto L_101b407c;
    }
E_101b4064:;
    if (l_8 == 0u)
    {
        eax = l_8;
        goto L_101b407c;
    }
    eax = l_8;
E_101b406c:;
    *out_edx = self->a_0[0].f_0_4;
    t10 = self->a_0[0].f_0_4;
    XI_CALL_AT(-20, (uintptr_t)((struct o_1002c990_v205 *)t10)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t11 = (*out_edx);
    edx = t11;
E_101b4073:;
    self->f_f121 = (uint8_t)1u;
L_101b408d:;
E_101b408d:;
    l_18.f_0 = edi;
    t12 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_1c.f_0 = t12;
    *out_eax = g_103d3c64;
    *out_edx = edx;
    t13 = g_103d3c64;
    t14 = XI_CALL_AT(-20, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t12, (uintptr_t)edi);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_101b409c:;
    l_18.f_0 = (uintptr_t)(&g_103798e0);
    *out_eax = eax;
    *out_edx = edx;
    t16 = (XI_AT(-28) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103798e0), (*out_esi), out_edx));
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_101b40ab:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t18 = ((XI_AT(-24) FsTextInput_closeTextInput(0u, (struct o_101b5a80_1 *)self, edx, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_101b40b2:;
    self->f_f124 = (uint8_t)0u;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    *out_edx = edx;
    return eax;
L_101b407c:;
E_101b407c:;
    if (self->f_f2f4 == 0u)
    {
    E_101b4086:;
        self->f_f121 = (uint8_t)0u;
    }
    goto L_101b408d;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_CloseInlineMenusKeepIme(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) TextInputFiles_CloseInlineMenusKeepIme(((a0) == 0x101b4046u ? 1u : (a0) == 0x101b404eu ? 2u : (a0) == 0x101b4060u ? 3u : (a0) == 0x101b4064u ? 4u : (a0) == 0x101b406cu ? 5u : (a0) == 0x101b4073u ? 6u : (a0) == 0x101b407cu ? 7u : (a0) == 0x101b4086u ? 8u : (a0) == 0x101b408du ? 9u : (a0) == 0x101b409cu ? 10u : (a0) == 0x101b40abu ? 11u : (a0) == 0x101b40b2u ? 12u : 0u), (struct o_101b4030_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (struct o_101b4030_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
