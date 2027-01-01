/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ecba0 */
#define XI_TYPED
#include "YkWndGuildBuyCtrl_OnOK_101ecba0.h"
#include "CTkItemCtrl_Open_1013a870.h"

/* not converted yet: CTkItemData_GetItemDataMenber */
#ifdef XI_JUDGE32
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#ifdef XI_STACK
#define CTkItemData_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkItemData_GetItemDataMenber)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define CTkItemData_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkItemData_GetItemDataMenber)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t CTkItemData_GetItemDataMenber(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkItemData_GetItemDataMenber(sp, ...) (CTkItemData_GetItemDataMenber)(__VA_ARGS__)
#endif
uint32_t YkWndGuildBuyCtrl_OnOK(uint32_t pnx_entry, struct o_101ecba0_1 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, struct o_100c2d00_1 *machine_ebp, struct o_101ecba0_1 *machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    uintptr_t l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101ecba0_19 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = (uint32_t)l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101ecbb1;
        case 2:
            eax = (*out_eax);
            edx = (uintptr_t)((struct o_101ecba0_19 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = (uint32_t)l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101ecbc9;
        case 3:
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101ecba0_19 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = (uint32_t)l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101ecbea;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101ecba0_19 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = (uint32_t)l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101ecbf1;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101ecba0_19 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_10.f_0;
            in_esi = (uint32_t)l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101ecc07;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101ecba0_19 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = (uint32_t)l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101ecc1d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101ecba0_19 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = (uint32_t)l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101ecc28;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101ecba0_19 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = (uint32_t)l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101ecc2a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101ecba0_19 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = (uint32_t)l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101ecc33;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101ecba0_19 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = (uint32_t)l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101ecc35;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101ecba0_19 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = (uint32_t)l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101ecc39;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_101ecba0_19 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = (uint32_t)l_c;
            in_ebp = l_8.f_0;
            in_ebx = l_4;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c;
            goto E_101ecc58;
        default:
            break;
    }
    if (self->f_8 == 0)
    {
        eax = in_eax;
        edx = (uintptr_t)self->f_8;
        goto L_101ecc58;
    }
    edx = (uintptr_t)self->f_8;
E_101ecbb1:;
    if (((int32_t)((uint8_t)arg1)) >= ((int16_t)self->f_4))
    {
        eax = (uint32_t)((int16_t)self->f_4);
        goto L_101ecc58;
    }
E_101ecbc9:;
    if (((int32_t)(((struct o_101ecba0_19 *)edx)->a_48[(uint8_t)arg1].f_0->f_4 & 0x7fffffffu)) > ((int32_t)arg2))
    {
        eax = arg2;
        goto L_101ecc58;
    }
    ebp = (uintptr_t)((struct o_101ecba0_19 *)edx)->a_48[(uint8_t)arg1].f_0;
    esi = ((struct o_101ecba0_19 *)edx)->a_48[(uint8_t)arg1].f_0->f_4 & 0x7fffffffu;
E_101ecbea:;
    if (((struct o_1005e2a0_0 *)ebp)->f_2 == 0u)
    {
        eax = ((uint32_t)arg2 & 0xffffff00u) | ((struct o_1005e2a0_0 *)ebp)->f_2;
        goto L_101ecc58;
    }
    eax = ((uint32_t)arg2 & 0xffffff00u) | ((struct o_1005e2a0_0 *)ebp)->f_2;
E_101ecbf1:;
    *out_eax = eax;
    *out_edx = *((uint16_t *)ebp);
    t1 = *((uint16_t *)ebp);
    t2 = CTkItemData_GetItemDataMenber(-24, 0x0u, (uintptr_t)g_10621808, t1, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t3 = (*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        edx = t3;
        goto L_101ecc58;
    }
    eax = t2;
    edx = t3;
E_101ecc07:;
    self->f_10 = (uint8_t)1u;
    self->f_11 = (uint8_t)((uint8_t)arg1);
    if (esi == 0u)
    {
        ecx = *((struct o_101ecba0_14 *)eax)->f_14c0;
    }
    else
    {
        ecx = *((struct o_101ecba0_14 *)eax)->f_14c0;
    E_101ecc1d:;
        t4 = xi_divs((uint32_t)arg2, esi);
        t5 = xi_mods((uint32_t)arg2, esi);
        if (((int32_t)ecx) <= ((int32_t)t4))
        {
            edx = t5;
        }
        else
        {
            eax = t4;
            edx = t5;
        E_101ecc28:;
            ecx = eax;
        }
    }
E_101ecc2a:;
    if (((int32_t)ecx) <= ((int32_t)((struct o_1005e2a0_0 *)ebp)->f_2))
    {
        eax = ((struct o_1005e2a0_0 *)ebp)->f_2;
    }
    else
    {
        eax = ((struct o_1005e2a0_0 *)ebp)->f_2;
    E_101ecc33:;
        ecx = eax;
    }
E_101ecc35:;
    if (ecx == 0)
    {
        goto L_101ecc58;
    }
E_101ecc39:;
    *out_ebx = arg1;
    *out_eax = eax;
    *out_edx = edx;
    t6 = (XI_AT(-40) CTkItemCtrl_Open(0u, (struct o_1013a870_1 *)g_10578200, ebp, 0u, 1u, ecx, (uintptr_t)c_101ecc70, (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), &pnx_callee_ebx, out_ecx, &pnx_callee_esi));
    t7 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t7;
    return ((uint32_t)t6 & 0xffffff00u) | 1u;
L_101ecc58:;
E_101ecc58:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef CTkItemData_GetItemDataMenber
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndGuildBuyCtrl_OnOK(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) YkWndGuildBuyCtrl_OnOK(((a0) == 0x101ecbb1u ? 1u : (a0) == 0x101ecbc9u ? 2u : (a0) == 0x101ecbeau ? 3u : (a0) == 0x101ecbf1u ? 4u : (a0) == 0x101ecc07u ? 5u : (a0) == 0x101ecc1du ? 6u : (a0) == 0x101ecc28u ? 7u : (a0) == 0x101ecc2au ? 8u : (a0) == 0x101ecc33u ? 9u : (a0) == 0x101ecc35u ? 10u : (a0) == 0x101ecc39u ? 11u : (a0) == 0x101ecc58u ? 12u : 0u), (struct o_101ecba0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (struct o_100c2d00_1 *)(uintptr_t)(a10), (struct o_101ecba0_1 *)(uintptr_t)(a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
