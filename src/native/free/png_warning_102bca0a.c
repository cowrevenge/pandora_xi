/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bca0a */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "png_warning_102bca0a.h"

/* not converted yet: png_default_warning */
#ifdef XI_JUDGE32
#include "png_default_warning_102bcb9d.h"
#ifdef XI_STACK
#define png_default_warning(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (png_default_warning)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define png_default_warning(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (png_default_warning)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void png_default_warning(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define png_default_warning(sp, ...) (png_default_warning)(__VA_ARGS__)
#endif
uintptr_t png_warning(uint32_t pnx_entry, uintptr_t arg1, struct o_102bc97e_v108 *arg2, uintptr_t in_eax, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_102bca0a_v35 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_102bca0a_v35 *l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            in_esi = machine_esi;
            goto E_102bca1a;
        case 2:
            in_esi = machine_esi;
            goto E_102bca1f;
        case 3:
            eax = in_eax;
            in_esi = machine_esi;
            goto E_102bca20;
        case 4:
            eax = in_eax;
            in_esi = machine_esi;
            goto E_102bca26;
        case 5:
            eax = in_eax;
            in_esi = machine_esi;
            goto E_102bca2c;
        case 6:
            eax = in_eax;
            esi = machine_esi;
            loc_8 = (uintptr_t)l_8;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102bca38;
        case 7:
            eax = in_eax;
            edx = (*out_edx);
            esi = machine_esi;
            loc_8 = (uintptr_t)l_8;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102bca3a;
        case 8:
            eax = in_eax;
            esi = machine_esi;
            loc_8 = (uintptr_t)l_8;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102bca3c;
        case 9:
            eax = in_eax;
            edx = (*out_edx);
            esi = machine_esi;
            loc_8 = (uintptr_t)l_8;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102bca41;
        default:
            break;
    }
    t1 = ((struct o_102bca0a_1 *)arg1)->f_6e_1;
    if ((t1 & 0xcu) == 0u)
    {
        eax = 0u;
    }
    else
    {
    E_102bca1a:;
        t2 = arg2->f_0_1;
        if (((uint8_t)t2) != 0x23u)
        {
            eax = 0u;
        }
        else
        {
        E_102bca1f:;
            eax = 1u;
        L_102bca20:;
        E_102bca20:;
            t3 = *(uint8_t *)((unsigned char *)arg2 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5));
            if (((uint8_t)t3) == 0x20u)
            {
                goto L_102bca2c;
            }
        E_102bca26:;
            if (((int32_t)((uint32_t)eax + 1u)) < 15)
            {
                eax = (uint32_t)eax + 1u;
                goto L_102bca20;
            }
            eax = (uint32_t)eax + 1u;
        }
    }
L_102bca2c:;
E_102bca2c:;
    if (((struct o_102bca0a_1 *)arg1)->f_44 == 0u)
    {
        loc_8 = (uintptr_t)(((unsigned char *)arg2 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
        eax = (uintptr_t)(((unsigned char *)arg2 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
    E_102bca3c:;
        {
            l_c.f_0 = arg1;
            (png_default_warning(-16, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)((struct o_102bca0a_v35 *)loc_8), reg_ebp, reg_edi, arg1, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx), (uint32_t)pnx_callee_eax);
        }
        t5 = (*out_edx);
        edx = t5;
    }
    else
    {
        esi = ((struct o_102bca0a_1 *)arg1)->f_44;
        loc_8 = (uintptr_t)(((unsigned char *)arg2 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
        eax = (uintptr_t)(((unsigned char *)arg2 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
    E_102bca38:;
        *out_edx = arg1;
        XI_CALL_AT(-12, (uintptr_t)esi, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 0u);
        t4 = (*out_edx);
        edx = t4;
    E_102bca3a:;
    }
E_102bca41:;
    *out_esi = in_esi;
    *out_edx = edx;
    return reg_eax;
}

#undef png_default_warning
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_warning(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) png_warning(((a0) == 0x102bca1au ? 1u : (a0) == 0x102bca1fu ? 2u : (a0) == 0x102bca20u ? 3u : (a0) == 0x102bca26u ? 4u : (a0) == 0x102bca2cu ? 5u : (a0) == 0x102bca38u ? 6u : (a0) == 0x102bca3au ? 7u : (a0) == 0x102bca3cu ? 8u : (a0) == 0x102bca41u ? 9u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_102bc97e_v108 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
