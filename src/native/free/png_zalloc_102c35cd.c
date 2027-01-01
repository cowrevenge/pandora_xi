/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c35cd */
#define XI_TYPED
#include "png_zalloc_102c35cd.h"
#include "png_malloc_102c43fc.h"

/* not converted yet: fn_10316dd0 */
#ifdef XI_JUDGE32
#include "fn_10316dd0_10316dd0.h"
#define fn_10316dd0(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(fn_10316dd0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t fn_10316dd0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t png_zalloc(uint32_t pnx_entry, void *self, struct o_102c35cd_2 *arg1, uint32_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c35ff;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c3603;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c360c;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c362f;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c363a;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102c363d;
        default:
            break;
    }
    t1 = arg_0x8 * arg3;
    t2 = arg1->f_6c;
    arg1->f_6c = (uint32_t)((uint32_t)t2 | 0x100000u);
    *out_eax = (uint32_t)t2 | 0x100000u;
    {
        l_10.f_0 = in_edi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = (uint32_t)(XI_AT(-28) png_malloc(0u, self, (struct o_102c43fc_2 *)arg1, t1, (*out_ebx), (*out_edi), in_edx, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    arg1->f_6c = t2;
    arg_0x8 = t3;
    if (t3 != 0u)
    {
        eax = t3;
        edx = t4;
        esi = t1;
    E_102c3603:;
        if ((uint32_t)esi <= 0x8000u)
        {
        E_102c362f:;
            fn_10316dd0(eax, 0u, esi, 0u, out_edx);
        }
        else
        {
        E_102c360c:;
            *out_ecx = 0x8000u;
            *out_edx = edx;
            fn_10316dd0(eax, 0u, 0x8000u, 0u, out_edx);
            t5 = (uint32_t)(*out_ecx);
            t6 = (uint32_t)(*out_edx);
            t7 = arg_0x8 + 0x8000u;
            fn_10316dd0(t7, 0u, (uint32_t)esi - 0x8000u, 0u, out_edx);
        }
    E_102c363a:;
        eax = arg_0x8;
    }
    else
    {
    E_102c35ff:;
        eax = 0u;
    }
E_102c363d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
}

#undef fn_10316dd0
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_zalloc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a10) png_zalloc(((a0) == 0x102c35ffu ? 1u : (a0) == 0x102c3603u ? 2u : (a0) == 0x102c360cu ? 3u : (a0) == 0x102c362fu ? 4u : (a0) == 0x102c363au ? 5u : (a0) == 0x102c363du ? 6u : 0u), (void *)(uintptr_t)(a1), (struct o_102c35cd_2 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
