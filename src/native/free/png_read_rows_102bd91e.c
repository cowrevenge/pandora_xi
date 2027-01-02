/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bd91e */
#define XI_TYPED
#include "png_read_rows_102bd91e.h"
#include "png_read_row_102bd511.h"

uintptr_t png_read_rows(uint32_t pnx_entry, void *self, uintptr_t arg4, struct o_102bd91e_3 *arg1, uintptr_t *arg2, struct x_menu_conf1 **arg3, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    void *t5;
    uintptr_t t6;
    uintptr_t t7;
    void *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102bd92e;
        case 2:
            in_eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102bd932;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102bd939;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102bd94d;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102bd953;
        case 6:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102bd955;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102bd95c;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102bd968;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102bd971;
        case 10:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102bd973;
        case 11:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102bd977;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102bd97e;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102bd98a;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102bd993;
        default:
            break;
    }
    if (arg2 == 0)
    {
    E_102bd973:;
        if (arg3 == 0)
        {
            eax = in_eax;
            edx = in_edx;
        }
        else
        {
        E_102bd977:;
            if (arg4 == 0)
            {
                eax = in_eax;
                edx = in_edx;
                goto L_102bd993;
            }
            eax = in_eax;
            ecx = (uintptr_t)self;
            edx = in_edx;
            esi = arg4;
            edi = (uintptr_t)arg3;
        L_102bd97e:;
        E_102bd97e:;
            *out_ebx = in_ebx;
            *out_eax = eax;
            t7 = ((XI_AT(-32) png_read_row(0u, (uintptr_t)((void *)ecx), (*out_eax), (uint32_t)(*out_ebp), (*out_ebx), (uint32_t)(*out_edi), edx, (*out_esi), (*out_ebx), (uint32_t)(*out_edi), (*out_esi), (struct o_102bd511_12 *)arg1, 0u, ((struct o_102bd91e_v101 *)edi)->f_0, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t8 = ((void *)(*out_ecx));
            t9 = (*out_edx);
            eax = t7;
            ecx = (uintptr_t)t8;
            edx = t9;
        E_102bd98a:;
            if (esi != 1u)
            {
                esi = (uint32_t)esi - 1u;
                edi = (uint32_t)edi + 4u;
                goto L_102bd97e;
            }
        }
    }
    else
    {
    E_102bd92e:;
        if (arg3 == 0)
        {
        E_102bd955:;
            if (arg4 == 0)
            {
                eax = in_eax;
                edx = in_edx;
                goto L_102bd993;
            }
            eax = in_eax;
            ecx = (uintptr_t)self;
            edx = in_edx;
            esi = (uintptr_t)arg2;
            edi = arg4;
        L_102bd95c:;
        E_102bd95c:;
            *out_ebx = in_ebx;
            *out_eax = eax;
            t4 = ((XI_AT(-32) png_read_row(0u, (uintptr_t)((void *)ecx), (*out_eax), (uint32_t)(*out_ebp), (*out_ebx), (uint32_t)(*out_edi), edx, (*out_esi), (*out_ebx), (uint32_t)(*out_edi), (*out_esi), (struct o_102bd511_12 *)arg1, ((uintptr_t *)esi)[0], 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t5 = ((void *)(*out_ecx));
            t6 = (*out_edx);
            eax = t4;
            ecx = (uintptr_t)t5;
            edx = t6;
        E_102bd968:;
            if (edi != 1u)
            {
                esi = (uint32_t)esi + 4u;
                edi = (uint32_t)edi - 1u;
                goto L_102bd95c;
            }
        E_102bd971:;
        }
        else
        {
        E_102bd932:;
            if (arg4 == 0)
            {
                eax = in_eax;
                edx = in_edx;
                goto L_102bd993;
            }
            edx = in_edx;
            ebx = arg4;
            esi = (uintptr_t)arg2;
            edi = (uintptr_t)arg3;
        L_102bd939:;
        E_102bd939:;
            *out_ebx = ebx;
            *out_eax = *((uintptr_t *)esi);
            t1 = *((uintptr_t *)esi);
            t2 = ((XI_AT(-32) png_read_row(0u, (uintptr_t)(*((struct x_menu_conf1 **)edi)), (*out_eax), (uint32_t)(*out_ebp), (*out_ebx), (uint32_t)(*out_edi), edx, (*out_esi), (*out_ebx), (uint32_t)(*out_edi), (*out_esi), (struct o_102bd511_12 *)arg1, t1, (uintptr_t)(*((struct x_menu_conf1 **)edi)), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t3 = (*out_edx);
            eax = t2;
            edx = t3;
            esi = (uintptr_t)(((uintptr_t *)esi) + (1));
            edi = (uintptr_t)(((struct x_menu_conf1 **)edi) + (1));
        E_102bd94d:;
            if (ebx != 1u)
            {
                ebx = (uint32_t)ebx - 1u;
                goto L_102bd939;
            }
        E_102bd953:;
        }
    }
L_102bd993:;
E_102bd993:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_read_rows(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a15) png_read_rows(((a0) == 0x102bd92eu ? 1u : (a0) == 0x102bd932u ? 2u : (a0) == 0x102bd939u ? 3u : (a0) == 0x102bd94du ? 4u : (a0) == 0x102bd953u ? 5u : (a0) == 0x102bd955u ? 6u : (a0) == 0x102bd95cu ? 7u : (a0) == 0x102bd968u ? 8u : (a0) == 0x102bd971u ? 9u : (a0) == 0x102bd973u ? 10u : (a0) == 0x102bd977u ? 11u : (a0) == 0x102bd97eu ? 12u : (a0) == 0x102bd98au ? 13u : (a0) == 0x102bd993u ? 14u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_102bd91e_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (struct x_menu_conf1 **)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
